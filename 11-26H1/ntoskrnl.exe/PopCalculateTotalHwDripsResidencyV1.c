/*
 * XREFs of PopCalculateTotalHwDripsResidencyV1
 * Callers:
 *     PopSleepstudyCaptureResiliencyStatistics
 *     PopSleepstudyCaptureSessionStatistics
 * Callees:
 *     <none>
 */

__int64 __fastcall PopCalculateTotalHwDripsResidencyV1(
        unsigned __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        int *a4)
{
  __int64 v4; // r10
  int v5; // r11d
  unsigned __int64 v6; // rdx

  v4 = -1LL;
  if ( a1 == -1LL || a2 == -1LL )
  {
    *a4 |= 0x80u;
  }
  else
  {
    v5 = *a4;
    if ( a2 < a1 )
    {
      *a4 = v5 | 0x40;
      return 0LL;
    }
    else
    {
      v6 = a2 - a1;
      v4 = v6;
      if ( v6 > a3 )
      {
        v4 = a3;
      }
      *a4 = (a3 < v6 ? 32 : 16) | v5;
    }
  }
  return v4;
}
