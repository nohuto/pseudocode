/*
 * XREFs of KiIntSteerComputeCpuSet
 * Callers:
 *     KiIntSteerAssignCpuSet
 *     KiIntSteerCalculateDistribution
 * Callees:
 *     KiComputeCpuSetAffinityMask
 */

__int64 __fastcall KiIntSteerComputeCpuSet(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // r8
  __int64 result; // rax

  v2 = KiComputeCpuSetAffinityMask(0LL, (_QWORD *)(a1 + 152), *(unsigned __int16 *)(a1 + 144), *(_QWORD *)(a1 + 136));
  v3 = v2;
  if ( !*(_WORD *)(a1 + 72) && v2 && (v2 | *(_QWORD *)(a1 + 64)) == *(_QWORD *)(a1 + 64) )
  {
    *(_WORD *)(a1 + 184) = 0;
    result = 0LL;
    *(_QWORD *)(a1 + 176) = v3;
  }
  else
  {
    *(_QWORD *)(a1 + 176) = 0LL;
    return 3221225473LL;
  }
  return result;
}
