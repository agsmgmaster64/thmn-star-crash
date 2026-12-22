#include "global.h"
#include "main.h"
#include "data.h"
#include "global.fieldmap.h"
#include "constants/global.h"
#include "constants/event_objects.h"
#include "constants/field_mugshots.h"
#include "constants/outfits.h"

static const u16 sRegionMapPlayerIcon_BrendanGfx[] = INCGFX_U16("graphics/pokenav/region_map/brendan_icon.png", ".4bpp");

static const u16 sRegionMapPlayerIcon_RSBrendanGfx[] = INCGFX_U16("graphics/pokenav/region_map/rs_brendan_icon.png", ".4bpp");

static const u16 sRegionMapPlayerIcon_MayGfx[] = INCGFX_U16("graphics/pokenav/region_map/may_icon.png", ".4bpp");

static const u16 sRegionMapPlayerIcon_RSMayGfx[] = INCGFX_U16("graphics/pokenav/region_map/rs_may_icon.png", ".4bpp");

static const u16 sRegionMapPlayerIcon_RenkoGfx[] = INCGFX_U16("graphics/pokenav/region_map/renko_icon.png", ".4bpp");
static const u16 sRegionMapPlayerIcon_MaribelGfx[] = INCGFX_U16("graphics/pokenav/region_map/maribel_icon.png", ".4bpp");
static const u16 sRegionMapPlayerIcon_GigiGfx[] = INCGFX_U16("graphics/pokenav/region_map/gigi_icon.png", ".4bpp");

//! TODO: Should the gfx here be seperated?

static const u8 sFrontierPassPlayerIcons_BrendanMay_Gfx[] = INCGFX_U8("graphics/frontier_pass/map_heads.png", ".4bpp");

static const u8 sFrontierPassPlayerIcons_RSBrendanMay_Gfx[] = INCGFX_U8("graphics/frontier_pass/rs_map_heads.png", ".4bpp");

#define REGION_MAP_GFX(m, f) { sRegionMapPlayerIcon_ ## m ## Gfx, sRegionMapPlayerIcon_ ## f ## Gfx }

const struct Outfit gOutfits[OUTFIT_COUNT] =
{
    [OUTFIT_NONE] = {
        .isHidden = TRUE
    },
    [OUTFIT_HIFUU_USUAL] = {
        //! DESC: if sets to TRUE, it will not be shown in the OUTFIT menu if it's locked.
        .isHidden = FALSE,

        //! DESC: prices for purchasing them.
        .prices = { 0, 0 },

        //! DESC: outfit's name
        .name = COMPOUND_STRING("Hifuu Usual"),
        //! DESC: outfit's description
        .desc = COMPOUND_STRING("It's you!\nNormally,\nat least."),

        //! DESC: trainer front & back pic index
        //! (see include/constants/trainers.h)
        .trainerPics = {
            [TRAINER_GENDER_MALE] =   TRAINER_PIC_RENKO,
            [TRAINER_GENDER_FEMALE] = TRAINER_PIC_MARIBEL,
        },

        .hasBackPic = {
            [TRAINER_GENDER_MALE] = TRUE,
            [TRAINER_GENDER_FEMALE] = TRUE,
        },

        //! DESC: mugshot IDs for the mugshot feature
        .mugshotIds = {
            [TRAINER_GENDER_MALE] =   MUGSHOT_RENKO,
            [TRAINER_GENDER_FEMALE] = MUGSHOT_MARIBEL,
        },

        //! DESC: overworld avatars, consisting of: walking, cycling,
        //! surfing, and underwater. (see include/constants/event_object.h)
        .avatarGfxIds = {
           [TRAINER_GENDER_MALE] = {
               [PLAYER_AVATAR_STATE_NORMAL] =     OBJ_EVENT_GFX_RENKO_NORMAL,
               [PLAYER_AVATAR_STATE_BIKE] =       OBJ_EVENT_GFX_RENKO_ACRO_BIKE,
               [PLAYER_AVATAR_STATE_SURFING] =    OBJ_EVENT_GFX_RENKO_SURFING,
               [PLAYER_AVATAR_STATE_UNDERWATER] = OBJ_EVENT_GFX_RENKO_UNDERWATER
           },
           [TRAINER_GENDER_FEMALE] = {
               [PLAYER_AVATAR_STATE_NORMAL] =     OBJ_EVENT_GFX_MARIBEL_NORMAL,
               [PLAYER_AVATAR_STATE_BIKE] =       OBJ_EVENT_GFX_MARIBEL_ACRO_BIKE,
               [PLAYER_AVATAR_STATE_SURFING] =    OBJ_EVENT_GFX_MARIBEL_SURFING,
               [PLAYER_AVATAR_STATE_UNDERWATER] = OBJ_EVENT_GFX_MARIBEL_UNDERWATER
           },
        },

        //! DESC: overworld anims, consisting of: field move, fishing,
        //! water, and decorating. (see include/constants/event_object.h)
        .animGfxIds = {
            [TRAINER_GENDER_MALE] = {
                [PLAYER_AVATAR_GFX_FIELD_MOVE] = OBJ_EVENT_GFX_RENKO_FIELD_MOVE,
                [PLAYER_AVATAR_GFX_FISHING] =    OBJ_EVENT_GFX_RENKO_FISHING,
                [PLAYER_AVATAR_GFX_WATERING] =   OBJ_EVENT_GFX_RENKO_WATERING,
                [PLAYER_AVATAR_GFX_DECORATING] = OBJ_EVENT_GFX_RENKO_DECORATING,
                [PLAYER_AVATAR_GFX_VSSEEKER] =   OBJ_EVENT_GFX_RENKO_VS_SEEKER,
                [PLAYER_AVATAR_GFX_VSSEEKER_BIKE] = OBJ_EVENT_GFX_RENKO_VS_SEEKER_BIKE
            },
            [TRAINER_GENDER_FEMALE] = {
                [PLAYER_AVATAR_GFX_FIELD_MOVE] = OBJ_EVENT_GFX_MARIBEL_FIELD_MOVE,
                [PLAYER_AVATAR_GFX_FISHING] =    OBJ_EVENT_GFX_MARIBEL_FISHING,
                [PLAYER_AVATAR_GFX_WATERING] =   OBJ_EVENT_GFX_MARIBEL_WATERING,
                [PLAYER_AVATAR_GFX_DECORATING] = OBJ_EVENT_GFX_MARIBEL_DECORATING,
                [PLAYER_AVATAR_GFX_VSSEEKER] =   OBJ_EVENT_GFX_MARIBEL_VS_SEEKER,
                [PLAYER_AVATAR_GFX_VSSEEKER_BIKE] = OBJ_EVENT_GFX_MARIBEL_VS_SEEKER_BIKE
            },
        },

        //! DESC: head icons gfx&pal for region map
        .iconsRM = { sRegionMapPlayerIcon_RenkoGfx, sRegionMapPlayerIcon_MaribelGfx },

        //! DESC: head icons gfx&pal for frontier pass
        //! note that frontier pass needs to be in one sprite instead of two,
        //! unlike region map. (probably should split them tbh)
        .iconsFP = sFrontierPassPlayerIcons_BrendanMay_Gfx,
    },
    [OUTFIT_THE_ALTERNATE] = {
        .isHidden = FALSE,
        .prices = { 200, 200 },
        .name = COMPOUND_STRING("The Alternate"),
        .desc = COMPOUND_STRING("The one you\ndidn't end up\nchoosing first."),
        .trainerPics = {
            [TRAINER_GENDER_MALE]   = TRAINER_PIC_MARIBEL,
            [TRAINER_GENDER_FEMALE] = TRAINER_PIC_RENKO
        },
        .hasBackPic = {
            [TRAINER_GENDER_MALE] = TRUE,
            [TRAINER_GENDER_FEMALE] = TRUE,
        },
        .mugshotIds = {
            [TRAINER_GENDER_MALE] =   MUGSHOT_MARIBEL,
            [TRAINER_GENDER_FEMALE] = MUGSHOT_RENKO,
        },
        .avatarGfxIds = {
           [TRAINER_GENDER_MALE] = {
               [PLAYER_AVATAR_STATE_NORMAL] =     OBJ_EVENT_GFX_MARIBEL_NORMAL,
               [PLAYER_AVATAR_STATE_BIKE] =       OBJ_EVENT_GFX_MARIBEL_ACRO_BIKE,
               [PLAYER_AVATAR_STATE_SURFING] =    OBJ_EVENT_GFX_MARIBEL_SURFING,
               [PLAYER_AVATAR_STATE_UNDERWATER] = OBJ_EVENT_GFX_MARIBEL_UNDERWATER
           },
           [TRAINER_GENDER_FEMALE] = {
               [PLAYER_AVATAR_STATE_NORMAL] =     OBJ_EVENT_GFX_RENKO_NORMAL,
               [PLAYER_AVATAR_STATE_BIKE] =       OBJ_EVENT_GFX_RENKO_ACRO_BIKE,
               [PLAYER_AVATAR_STATE_SURFING] =    OBJ_EVENT_GFX_RENKO_SURFING,
               [PLAYER_AVATAR_STATE_UNDERWATER] = OBJ_EVENT_GFX_RENKO_UNDERWATER
           },
        },
        .animGfxIds = {
            [TRAINER_GENDER_MALE] = {
                [PLAYER_AVATAR_GFX_FIELD_MOVE] = OBJ_EVENT_GFX_MARIBEL_FIELD_MOVE,
                [PLAYER_AVATAR_GFX_FISHING] =    OBJ_EVENT_GFX_MARIBEL_FISHING,
                [PLAYER_AVATAR_GFX_WATERING] =   OBJ_EVENT_GFX_MARIBEL_WATERING,
                [PLAYER_AVATAR_GFX_DECORATING] = OBJ_EVENT_GFX_MARIBEL_DECORATING,
                [PLAYER_AVATAR_GFX_VSSEEKER] =   OBJ_EVENT_GFX_MARIBEL_VS_SEEKER,
                [PLAYER_AVATAR_GFX_VSSEEKER_BIKE] = OBJ_EVENT_GFX_MARIBEL_VS_SEEKER_BIKE
            },
            [TRAINER_GENDER_FEMALE] = {
                [PLAYER_AVATAR_GFX_FIELD_MOVE] = OBJ_EVENT_GFX_RENKO_FIELD_MOVE,
                [PLAYER_AVATAR_GFX_FISHING] =    OBJ_EVENT_GFX_RENKO_FISHING,
                [PLAYER_AVATAR_GFX_WATERING] =   OBJ_EVENT_GFX_RENKO_WATERING,
                [PLAYER_AVATAR_GFX_DECORATING] = OBJ_EVENT_GFX_RENKO_DECORATING,
                [PLAYER_AVATAR_GFX_VSSEEKER] =   OBJ_EVENT_GFX_RENKO_VS_SEEKER,
                [PLAYER_AVATAR_GFX_VSSEEKER_BIKE] = OBJ_EVENT_GFX_RENKO_VS_SEEKER_BIKE
            },
        },
        .iconsRM = { sRegionMapPlayerIcon_MaribelGfx, sRegionMapPlayerIcon_RenkoGfx },
        .iconsFP = sFrontierPassPlayerIcons_RSBrendanMay_Gfx,
    },
    [OUTFIT_YOUNG_START] = {
        .isHidden = FALSE,
        .prices = { 100, 100 },
        .name = COMPOUND_STRING("Young Start"),
        .desc = COMPOUND_STRING("Back in the\ngood old days."),
        .trainerPics = {
            [TRAINER_GENDER_MALE] =  TRAINER_PIC_RENKO_YOUNG,
            [TRAINER_GENDER_FEMALE] = TRAINER_PIC_MARIBEL_YOUNG,
        },
        .hasBackPic = {
            [TRAINER_GENDER_MALE] = TRUE,
            [TRAINER_GENDER_FEMALE] = TRUE,
        },
        .mugshotIds = {
            [TRAINER_GENDER_MALE] =   MUGSHOT_RENKO,
            [TRAINER_GENDER_FEMALE] = MUGSHOT_MARIBEL,
        },
        .avatarGfxIds = {
           [TRAINER_GENDER_MALE] = {
               [PLAYER_AVATAR_STATE_NORMAL] =     OBJ_EVENT_GFX_RENKO_NORMAL,
               [PLAYER_AVATAR_STATE_BIKE] =       OBJ_EVENT_GFX_RENKO_ACRO_BIKE,
               [PLAYER_AVATAR_STATE_SURFING] =    OBJ_EVENT_GFX_RENKO_SURFING,
               [PLAYER_AVATAR_STATE_UNDERWATER] = OBJ_EVENT_GFX_RENKO_UNDERWATER
           },
           [TRAINER_GENDER_FEMALE] = {
               [PLAYER_AVATAR_STATE_NORMAL] =     OBJ_EVENT_GFX_MARIBEL_NORMAL,
               [PLAYER_AVATAR_STATE_BIKE] =       OBJ_EVENT_GFX_MARIBEL_ACRO_BIKE,
               [PLAYER_AVATAR_STATE_SURFING] =    OBJ_EVENT_GFX_MARIBEL_SURFING,
               [PLAYER_AVATAR_STATE_UNDERWATER] = OBJ_EVENT_GFX_MARIBEL_UNDERWATER
           },
        },
        .animGfxIds = {
            [TRAINER_GENDER_MALE] = {
                [PLAYER_AVATAR_GFX_FIELD_MOVE] = OBJ_EVENT_GFX_RENKO_FIELD_MOVE,
                [PLAYER_AVATAR_GFX_FISHING] =    OBJ_EVENT_GFX_RENKO_FISHING,
                [PLAYER_AVATAR_GFX_WATERING] =   OBJ_EVENT_GFX_RENKO_WATERING,
                [PLAYER_AVATAR_GFX_DECORATING] = OBJ_EVENT_GFX_RENKO_DECORATING,
                [PLAYER_AVATAR_GFX_VSSEEKER] =   OBJ_EVENT_GFX_RENKO_VS_SEEKER,
                [PLAYER_AVATAR_GFX_VSSEEKER_BIKE] = OBJ_EVENT_GFX_RENKO_VS_SEEKER_BIKE
            },
            [TRAINER_GENDER_FEMALE] = {
                [PLAYER_AVATAR_GFX_FIELD_MOVE] = OBJ_EVENT_GFX_MARIBEL_FIELD_MOVE,
                [PLAYER_AVATAR_GFX_FISHING] =    OBJ_EVENT_GFX_MARIBEL_FISHING,
                [PLAYER_AVATAR_GFX_WATERING] =   OBJ_EVENT_GFX_MARIBEL_WATERING,
                [PLAYER_AVATAR_GFX_DECORATING] = OBJ_EVENT_GFX_MARIBEL_DECORATING,
                [PLAYER_AVATAR_GFX_VSSEEKER] =   OBJ_EVENT_GFX_MARIBEL_VS_SEEKER,
                [PLAYER_AVATAR_GFX_VSSEEKER_BIKE] = OBJ_EVENT_GFX_MARIBEL_VS_SEEKER_BIKE
            },
        },
        .iconsRM = { sRegionMapPlayerIcon_RenkoGfx, sRegionMapPlayerIcon_MaribelGfx },
        .iconsFP = sFrontierPassPlayerIcons_BrendanMay_Gfx,
    },
    [OUTFIT_ALTERED_YOUTH] = {
        .isHidden = FALSE,
        .prices = { 200, 200 },
        .name = COMPOUND_STRING("Altered Youth"),
        .desc = COMPOUND_STRING("Stop lying\nabout your past."),
        .trainerPics = {
            [TRAINER_GENDER_MALE]   = TRAINER_PIC_MARIBEL_YOUNG,
            [TRAINER_GENDER_FEMALE] = TRAINER_PIC_RENKO_YOUNG,
        },
        .hasBackPic = {
            [TRAINER_GENDER_MALE] = TRUE,
            [TRAINER_GENDER_FEMALE] = TRUE,
        },
        .mugshotIds = {
            [TRAINER_GENDER_MALE] =   MUGSHOT_MARIBEL,
            [TRAINER_GENDER_FEMALE] = MUGSHOT_RENKO,
        },
        .avatarGfxIds = {
           [TRAINER_GENDER_MALE] = {
               [PLAYER_AVATAR_STATE_NORMAL] =     OBJ_EVENT_GFX_MARIBEL_NORMAL,
               [PLAYER_AVATAR_STATE_BIKE] =       OBJ_EVENT_GFX_MARIBEL_ACRO_BIKE,
               [PLAYER_AVATAR_STATE_SURFING] =    OBJ_EVENT_GFX_MARIBEL_SURFING,
               [PLAYER_AVATAR_STATE_UNDERWATER] = OBJ_EVENT_GFX_MARIBEL_UNDERWATER
           },
           [TRAINER_GENDER_FEMALE] = {
               [PLAYER_AVATAR_STATE_NORMAL] =     OBJ_EVENT_GFX_RENKO_NORMAL,
               [PLAYER_AVATAR_STATE_BIKE] =       OBJ_EVENT_GFX_RENKO_ACRO_BIKE,
               [PLAYER_AVATAR_STATE_SURFING] =    OBJ_EVENT_GFX_RENKO_SURFING,
               [PLAYER_AVATAR_STATE_UNDERWATER] = OBJ_EVENT_GFX_RENKO_UNDERWATER
           },
        },
        .animGfxIds = {
            [TRAINER_GENDER_MALE] = {
                [PLAYER_AVATAR_GFX_FIELD_MOVE] = OBJ_EVENT_GFX_MARIBEL_FIELD_MOVE,
                [PLAYER_AVATAR_GFX_FISHING] =    OBJ_EVENT_GFX_MARIBEL_FISHING,
                [PLAYER_AVATAR_GFX_WATERING] =   OBJ_EVENT_GFX_MARIBEL_WATERING,
                [PLAYER_AVATAR_GFX_DECORATING] = OBJ_EVENT_GFX_MARIBEL_DECORATING,
                [PLAYER_AVATAR_GFX_VSSEEKER] =   OBJ_EVENT_GFX_MARIBEL_VS_SEEKER,
                [PLAYER_AVATAR_GFX_VSSEEKER_BIKE] = OBJ_EVENT_GFX_MARIBEL_VS_SEEKER_BIKE
            },
            [TRAINER_GENDER_FEMALE] = {
                [PLAYER_AVATAR_GFX_FIELD_MOVE] = OBJ_EVENT_GFX_RENKO_FIELD_MOVE,
                [PLAYER_AVATAR_GFX_FISHING] =    OBJ_EVENT_GFX_RENKO_FISHING,
                [PLAYER_AVATAR_GFX_WATERING] =   OBJ_EVENT_GFX_RENKO_WATERING,
                [PLAYER_AVATAR_GFX_DECORATING] = OBJ_EVENT_GFX_RENKO_DECORATING,
                [PLAYER_AVATAR_GFX_VSSEEKER] =   OBJ_EVENT_GFX_RENKO_VS_SEEKER,
                [PLAYER_AVATAR_GFX_VSSEEKER_BIKE] = OBJ_EVENT_GFX_RENKO_VS_SEEKER_BIKE
            },
        },
        .iconsRM = { sRegionMapPlayerIcon_MaribelGfx, sRegionMapPlayerIcon_RenkoGfx },
        .iconsFP = sFrontierPassPlayerIcons_RSBrendanMay_Gfx,
    },
    [OUTFIT_GIGI_MURIN] = {
        .isHidden = TRUE,
        .prices = { 200, 200 },
        .name = COMPOUND_STRING("Gigi Gremsplay"),
        .desc = COMPOUND_STRING("Cosplay of the\norange gremlin\nherself."),
        .trainerPics = {
            [TRAINER_GENDER_MALE]   = TRAINER_PIC_GIGI_MURIN,
            [TRAINER_GENDER_FEMALE] = TRAINER_PIC_GIGI_MURIN,
        },
        .mugshotIds = {
            [TRAINER_GENDER_MALE] =   MUGSHOT_GIGI,
            [TRAINER_GENDER_FEMALE] = MUGSHOT_GIGI,
        },
        .avatarGfxIds = {
           [TRAINER_GENDER_MALE] = {
               [PLAYER_AVATAR_STATE_NORMAL] =     OBJ_EVENT_GFX_GIGI_MURIN,
               [PLAYER_AVATAR_STATE_BIKE] =       OBJ_EVENT_GFX_RENKO_ACRO_BIKE,
               [PLAYER_AVATAR_STATE_SURFING] =    OBJ_EVENT_GFX_RENKO_SURFING,
               [PLAYER_AVATAR_STATE_UNDERWATER] = OBJ_EVENT_GFX_RENKO_UNDERWATER
           },
           [TRAINER_GENDER_FEMALE] = {
               [PLAYER_AVATAR_STATE_NORMAL] =     OBJ_EVENT_GFX_GIGI_MURIN,
               [PLAYER_AVATAR_STATE_BIKE] =       OBJ_EVENT_GFX_MARIBEL_ACRO_BIKE,
               [PLAYER_AVATAR_STATE_SURFING] =    OBJ_EVENT_GFX_MARIBEL_SURFING,
               [PLAYER_AVATAR_STATE_UNDERWATER] = OBJ_EVENT_GFX_MARIBEL_UNDERWATER
           },
        },
        .animGfxIds = {
            [TRAINER_GENDER_MALE] = {
                [PLAYER_AVATAR_GFX_FIELD_MOVE] = OBJ_EVENT_GFX_RENKO_FIELD_MOVE,
                [PLAYER_AVATAR_GFX_FISHING] =    OBJ_EVENT_GFX_RENKO_FISHING,
                [PLAYER_AVATAR_GFX_WATERING] =   OBJ_EVENT_GFX_RENKO_WATERING,
                [PLAYER_AVATAR_GFX_DECORATING] = OBJ_EVENT_GFX_RENKO_DECORATING,
                [PLAYER_AVATAR_GFX_VSSEEKER] =   OBJ_EVENT_GFX_RENKO_VS_SEEKER,
                [PLAYER_AVATAR_GFX_VSSEEKER_BIKE] = OBJ_EVENT_GFX_RENKO_VS_SEEKER_BIKE
            },
            [TRAINER_GENDER_FEMALE] = {
                [PLAYER_AVATAR_GFX_FIELD_MOVE] = OBJ_EVENT_GFX_MARIBEL_FIELD_MOVE,
                [PLAYER_AVATAR_GFX_FISHING] =    OBJ_EVENT_GFX_MARIBEL_FISHING,
                [PLAYER_AVATAR_GFX_WATERING] =   OBJ_EVENT_GFX_MARIBEL_WATERING,
                [PLAYER_AVATAR_GFX_DECORATING] = OBJ_EVENT_GFX_MARIBEL_DECORATING,
                [PLAYER_AVATAR_GFX_VSSEEKER] =   OBJ_EVENT_GFX_MARIBEL_VS_SEEKER,
                [PLAYER_AVATAR_GFX_VSSEEKER_BIKE] = OBJ_EVENT_GFX_MARIBEL_VS_SEEKER_BIKE
            },
        },
        .iconsRM = { sRegionMapPlayerIcon_GigiGfx, sRegionMapPlayerIcon_GigiGfx },
        .iconsFP = sFrontierPassPlayerIcons_RSBrendanMay_Gfx,
    },
    [OUTFIT_FRLG] = {
        .isHidden = FALSE,
        .prices = { 200, 200 },
        .name = COMPOUND_STRING("Fire Red"),
        .desc = COMPOUND_STRING("fire"),
        .trainerPics = {
            [TRAINER_GENDER_MALE]   = TRAINER_PIC_RED,
            [TRAINER_GENDER_FEMALE] = TRAINER_PIC_LEAF,
        },
        .hasBackPic = {
            [TRAINER_GENDER_MALE] = TRUE,
            [TRAINER_GENDER_FEMALE] = TRUE,
        },
        .mugshotIds = {
            [TRAINER_GENDER_MALE] =   MUGSHOT_MARIBEL,
            [TRAINER_GENDER_FEMALE] = MUGSHOT_RENKO,
        },
        .avatarGfxIds = {
           [TRAINER_GENDER_MALE] = {
               [PLAYER_AVATAR_STATE_NORMAL] =     OBJ_EVENT_GFX_RED_NORMAL,
               [PLAYER_AVATAR_STATE_BIKE] =       OBJ_EVENT_GFX_RED_BIKE,
               [PLAYER_AVATAR_STATE_SURFING] =    OBJ_EVENT_GFX_MARIBEL_SURFING,
               [PLAYER_AVATAR_STATE_UNDERWATER] = OBJ_EVENT_GFX_MARIBEL_UNDERWATER
           },
           [TRAINER_GENDER_FEMALE] = {
               [PLAYER_AVATAR_STATE_NORMAL] =     OBJ_EVENT_GFX_GREEN_NORMAL,
               [PLAYER_AVATAR_STATE_BIKE] =       OBJ_EVENT_GFX_GREEN_BIKE,
               [PLAYER_AVATAR_STATE_SURFING] =    OBJ_EVENT_GFX_GREEN_SURF,
               [PLAYER_AVATAR_STATE_UNDERWATER] = OBJ_EVENT_GFX_RENKO_UNDERWATER
           },
        },
        .animGfxIds = {
            [TRAINER_GENDER_MALE] = {
                [PLAYER_AVATAR_GFX_FIELD_MOVE] = OBJ_EVENT_GFX_RED_FIELD_MOVE,
                [PLAYER_AVATAR_GFX_FISHING] =    OBJ_EVENT_GFX_RED_FISH,
                [PLAYER_AVATAR_GFX_WATERING] =   OBJ_EVENT_GFX_MARIBEL_WATERING,
                [PLAYER_AVATAR_GFX_DECORATING] = OBJ_EVENT_GFX_MARIBEL_DECORATING,
                [PLAYER_AVATAR_GFX_VSSEEKER] =   OBJ_EVENT_GFX_RED_VS_SEEKER,
                [PLAYER_AVATAR_GFX_VSSEEKER_BIKE] = OBJ_EVENT_GFX_RED_VS_SEEKER_BIKE
            },
            [TRAINER_GENDER_FEMALE] = {
                [PLAYER_AVATAR_GFX_FIELD_MOVE] = OBJ_EVENT_GFX_GREEN_FIELD_MOVE,
                [PLAYER_AVATAR_GFX_FISHING] =    OBJ_EVENT_GFX_GREEN_FISH,
                [PLAYER_AVATAR_GFX_WATERING] =   OBJ_EVENT_GFX_RENKO_WATERING,
                [PLAYER_AVATAR_GFX_DECORATING] = OBJ_EVENT_GFX_RENKO_DECORATING,
                [PLAYER_AVATAR_GFX_VSSEEKER] =   OBJ_EVENT_GFX_GREEN_VS_SEEKER,
                [PLAYER_AVATAR_GFX_VSSEEKER_BIKE] = OBJ_EVENT_GFX_GREEN_VS_SEEKER_BIKE
            },
        },
        .iconsRM = { sRegionMapPlayerIcon_MaribelGfx, sRegionMapPlayerIcon_RenkoGfx },
        .iconsFP = sFrontierPassPlayerIcons_RSBrendanMay_Gfx,
    },
    [OUTFIT_TOKAI_TEIO] = {
        .isHidden = TRUE,
        .prices = { 200, 200 },
        .name = COMPOUND_STRING("Tokai Teio"),
        .desc = COMPOUND_STRING("Cosplay of the\norange gremlin\nherself."),
        .trainerPics = {
            [TRAINER_GENDER_MALE]   = TRAINER_PIC_TOKAI_TEIO,
            [TRAINER_GENDER_FEMALE] = TRAINER_PIC_TOKAI_TEIO,
        },
        .mugshotIds = {
            [TRAINER_GENDER_MALE] =   MUGSHOT_GIGI,
            [TRAINER_GENDER_FEMALE] = MUGSHOT_GIGI,
        },
        .avatarGfxIds = {
           [TRAINER_GENDER_MALE] = {
               [PLAYER_AVATAR_STATE_NORMAL] =     OBJ_EVENT_GFX_TOKAI_TEIO,
               [PLAYER_AVATAR_STATE_BIKE] =       OBJ_EVENT_GFX_RENKO_ACRO_BIKE,
               [PLAYER_AVATAR_STATE_SURFING] =    OBJ_EVENT_GFX_RENKO_SURFING,
               [PLAYER_AVATAR_STATE_UNDERWATER] = OBJ_EVENT_GFX_RENKO_UNDERWATER
           },
           [TRAINER_GENDER_FEMALE] = {
               [PLAYER_AVATAR_STATE_NORMAL] =     OBJ_EVENT_GFX_TOKAI_TEIO,
               [PLAYER_AVATAR_STATE_BIKE] =       OBJ_EVENT_GFX_MARIBEL_ACRO_BIKE,
               [PLAYER_AVATAR_STATE_SURFING] =    OBJ_EVENT_GFX_MARIBEL_SURFING,
               [PLAYER_AVATAR_STATE_UNDERWATER] = OBJ_EVENT_GFX_MARIBEL_UNDERWATER
           },
        },
        .animGfxIds = {
            [TRAINER_GENDER_MALE] = {
                [PLAYER_AVATAR_GFX_FIELD_MOVE] = OBJ_EVENT_GFX_RENKO_FIELD_MOVE,
                [PLAYER_AVATAR_GFX_FISHING] =    OBJ_EVENT_GFX_RENKO_FISHING,
                [PLAYER_AVATAR_GFX_WATERING] =   OBJ_EVENT_GFX_RENKO_WATERING,
                [PLAYER_AVATAR_GFX_DECORATING] = OBJ_EVENT_GFX_RENKO_DECORATING,
                [PLAYER_AVATAR_GFX_VSSEEKER] =   OBJ_EVENT_GFX_RENKO_VS_SEEKER,
                [PLAYER_AVATAR_GFX_VSSEEKER_BIKE] = OBJ_EVENT_GFX_RENKO_VS_SEEKER_BIKE
            },
            [TRAINER_GENDER_FEMALE] = {
                [PLAYER_AVATAR_GFX_FIELD_MOVE] = OBJ_EVENT_GFX_MARIBEL_FIELD_MOVE,
                [PLAYER_AVATAR_GFX_FISHING] =    OBJ_EVENT_GFX_MARIBEL_FISHING,
                [PLAYER_AVATAR_GFX_WATERING] =   OBJ_EVENT_GFX_MARIBEL_WATERING,
                [PLAYER_AVATAR_GFX_DECORATING] = OBJ_EVENT_GFX_MARIBEL_DECORATING,
                [PLAYER_AVATAR_GFX_VSSEEKER] =   OBJ_EVENT_GFX_MARIBEL_VS_SEEKER,
                [PLAYER_AVATAR_GFX_VSSEEKER_BIKE] = OBJ_EVENT_GFX_MARIBEL_VS_SEEKER_BIKE
            },
        },
        .iconsRM = { sRegionMapPlayerIcon_GigiGfx, sRegionMapPlayerIcon_GigiGfx },
        .iconsFP = sFrontierPassPlayerIcons_RSBrendanMay_Gfx,
    },
};
