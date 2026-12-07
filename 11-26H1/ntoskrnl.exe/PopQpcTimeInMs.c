/*
 * XREFs of PopQpcTimeInMs
 * Callers:
 *     PopDiagTraceHiberStats
 *     PopDiagTracePerfTrackData
 *     PopPowerTransitionTimesInMs
 *     PopTransitionSystemPowerStateEx
 *     PopWriteBsdPoInfo
 * Callees:
 *     <none>
 */

ULONGLONG __fastcall PopQpcTimeInMs(_QWORD *a1, _QWORD *a2)
{
  ULONGLONG result; // rax
  unsigned __int64 v3; // r8

  result = 0LL;
  if ( *a2 )
  {
    v3 = *a2 - *a1;
    if ( is_mul_ok(v3, 0x3E8uLL) )
    {
      return v3 * (unsigned __int128)0x3E8uLL / PopQpcFrequency;
    }
    else
    {
      return v3 / (PopQpcFrequency / 0x3E8);
    }
  }
  return result;
}
