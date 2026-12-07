/*
 * XREFs of KiCopyGroupMasksToAffinityEx
 * Callers:
 *     KiComputeCpuSetAffinity
 * Callees:
 *     <none>
 */

unsigned __int16 __fastcall KiCopyGroupMasksToAffinityEx(unsigned __int16 *a1, __int64 a2, unsigned __int16 a3)
{
  unsigned __int16 result; // ax
  __int64 v6; // rdx
  __int64 v7; // rcx

  if ( a3 > a1[1] )
  {
    a3 = a1[1];
  }
  *a1 = a3;
  for ( result = 0; result < a3; *(_QWORD *)&a1[4 * v6 + 4] = *(_QWORD *)(a2 + 8 * v6) )
  {
    v6 = result++;
  }
  for ( ; result < a1[1]; *(_QWORD *)&a1[4 * v7 + 4] = 0LL )
  {
    v7 = result++;
  }
  return result;
}
