/*
 * XREFs of CmpUpdateSystemHiveHysteresis
 * Callers:
 *     HvFreeHivePartial
 *     HvpAddBin
 * Callees:
 *     CmpDoQueueSystemHiveHysteresis
 */

void __fastcall CmpUpdateSystemHiveHysteresis(__int64 a1, unsigned int a2, unsigned int a3)
{
  unsigned int v3; // eax

  if ( a1 == qword_140E09B30 && CmpSystemHiveHysteresisCallback )
  {
    v3 = (100 * a2 + 409600) / CmSystemHiveLimitSize;
    if ( a2 <= a3 )
    {
      if ( !CmpSystemHiveHysteresisLowSeen && v3 < CmpSystemHiveHysteresisLow )
      {
        CmpSystemHiveHysteresisLowSeen = 1;
        if ( CmpSystemHiveHysteresisHighSeen == 1 )
        {
          if ( CmpDoQueueSystemHiveHysteresis(v3) != 1 )
          {
LABEL_15:
            CmpSystemHiveHysteresisLowSeen = 0;
            return;
          }
LABEL_14:
          CmpSystemHiveHysteresisHighSeen = 0;
        }
      }
    }
    else if ( v3 > CmpSystemHiveHysteresisHigh && !CmpSystemHiveHysteresisHighSeen )
    {
      CmpSystemHiveHysteresisHighSeen = 1;
      if ( CmpSystemHiveHysteresisLowSeen == 1 )
      {
        if ( CmpDoQueueSystemHiveHysteresis(v3) == 1 )
        {
          goto LABEL_15;
        }
        goto LABEL_14;
      }
    }
  }
}
