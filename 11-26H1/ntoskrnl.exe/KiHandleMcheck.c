/*
 * XREFs of KiHandleMcheck
 * Callers:
 *     <none>
 * Callees:
 *     HalHandleMcheck
 *     KiFlushCurrentRsb
 */

__int64 __fastcall KiHandleMcheck(__int64 a1, __int64 a2, int *a3)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 result; // rax

  HalHandleMcheck(a1, a2, a3);
  result = KiSpeculationFeatures;
  if ( (KiSpeculationFeatures & 0x20000000000LL) != 0 )
  {
    result = KiFlushCurrentRsb(v4, v3);
  }
  _mm_lfence();
  return result;
}
