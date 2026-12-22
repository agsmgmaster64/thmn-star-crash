// Partner trainers must be added as TRAINER_PARTNER(PARTNER_XXXX)
const u8* const sTrainerSlides[DIFFICULTY_COUNT][TRAINER_PARTNER(PARTNER_COUNT)][TRAINER_SLIDE_COUNT] =
{
    [DIFFICULTY_NORMAL] =
    {
        [TRAINER_ROXANNE_1] =
        {
            [TRAINER_SLIDE_OPPONENT_LAST_SWITCHIN] = COMPOUND_STRING("Uh oh."),
            [TRAINER_SLIDE_OPPONENT_LAST_LOW_HP] = COMPOUND_STRING("I'm in danger."),
        },
        [TRAINER_MAY_RUSTBORO_TREECKO] =
        {
            [TRAINER_SLIDE_OPPONENT_LAST_SWITCHIN] = COMPOUND_STRING("You certainly are stronger than I thought!"),
            [TRAINER_SLIDE_OPPONENT_LAST_LOW_HP] = COMPOUND_STRING("Getting close, huh?"),
        },
    },
};

const u8* const sFrontierTrainerSlides[DIFFICULTY_COUNT][FRONTIER_TRAINERS_COUNT][TRAINER_SLIDE_COUNT] =
{
    [DIFFICULTY_NORMAL] =
    {
    },
};
