/*
 * XREFs of PopNotifyTelemetryOsState
 * Callers:
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     PopTransitionTelemetryOsState
 */

__int64 __fastcall PopNotifyTelemetryOsState(int a1, int a2, int a3, char a4, char a5)
{
  int v7; // edx
  unsigned int v8; // ecx
  int v9; // edx
  int v10; // ecx

  v7 = 0;
  v8 = 0;
  if ( dword_140E075F8
    && (qword_140E07608 & 0x800000000000LL) != 0
    && (qword_140E07610 & 0x800000000000LL) == qword_140E07610 )
  {
    if ( (unsigned int)(a1 - 4) <= 2 )
    {
      v10 = 2;
      LOBYTE(v7) = a1 == 5;
      v9 = v7 + 1;
      return (unsigned int)PopTransitionTelemetryOsState(v10, v9);
    }
    if ( (unsigned int)(a1 - 2) <= 1 )
    {
      v9 = 4;
      v10 = 4 - (a5 != 0);
      if ( a1 == 3 || a3 == 5 )
      {
        v9 = 8;
        if ( (a4 & 8) != 0 )
        {
          v9 = 3;
        }
        else if ( (unsigned int)(a2 - 2) > 2 )
        {
          v9 = 5;
        }
      }
      return (unsigned int)PopTransitionTelemetryOsState(v10, v9);
    }
  }
  return v8;
}
