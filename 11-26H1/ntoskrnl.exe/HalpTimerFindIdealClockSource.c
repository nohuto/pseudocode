/*
 * XREFs of HalpTimerFindIdealClockSource
 * Callers:
 *     HalpTimerSelectRoles
 * Callees:
 *     HalpFindTimer
 */

__int64 HalpTimerFindIdealClockSource()
{
  char v0; // bl
  ULONG_PTR *Timer; // rax
  int v2; // ecx

  v0 = HalpTimerPlatformClockSourceForced;
  if ( HalpTimerPlatformClockSourceForced || (Timer = HalpFindTimer(8, 96, 24576, 3840, 0)) == 0LL )
  {
    Timer = HalpFindTimer(11, 544, 0, 80, 0);
    if ( !Timer
      && (v0
       || HalpHvPresent
       || HalpProfileInterface == &DefaultProfileInterface
       || (Timer = HalpFindTimer(0, 33, 24576, 3840, 0)) == 0LL) )
    {
      Timer = HalpFindTimer(3, 352, 0, 0, 0);
      if ( !Timer )
      {
        Timer = HalpFindTimer(3, 48, 0, 256, 0);
        if ( !Timer )
        {
          Timer = HalpFindTimer(3, 96, 0, 3840, 0);
          if ( !Timer )
          {
            Timer = HalpFindTimer(3, 48, 0, 3840, 0);
            if ( !Timer )
            {
              Timer = HalpFindTimer(0, 32864, 24576, 3840, 0);
              if ( !Timer || Timer[24] < 0x7D0 )
              {
                Timer = HalpFindTimer(0, 32816, 24576, 3840, 0);
                if ( !Timer || Timer[24] < 0x7D0 )
                {
                  Timer = HalpFindTimer(0, 608, 57344, 0, 0);
                  if ( !Timer || Timer[24] < 0x7D0 )
                  {
                    Timer = HalpFindTimer(0, 96, 57344, 3840, 0);
                    if ( !Timer || Timer[24] < 0x7D0 )
                    {
                      Timer = HalpFindTimer(0, 48, 57344, 3840, 0);
                      if ( !Timer || Timer[24] < 0x7D0 )
                      {
                        return 0LL;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  v2 = *((_DWORD *)Timer + 56);
  if ( (v2 & 0x50) != 0 )
  {
    return (unsigned __int64)Timer & -(__int64)((v2 & 0x20) != 0);
  }
  else
  {
    return 0LL;
  }
}
