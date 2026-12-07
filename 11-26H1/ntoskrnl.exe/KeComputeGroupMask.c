/*
 * XREFs of KeComputeGroupMask
 * Callers:
 *     KeQueryCpuPartitionAffinity
 *     KeStartThread
 *     KiExtendProcessAffinity
 * Callees:
 *     <none>
 */

__int64 __fastcall KeComputeGroupMask(unsigned __int16 *a1, _OWORD *a2)
{
  unsigned __int16 v2; // r8
  __int64 result; // rax

  v2 = 0;
  result = 0LL;
  for ( *a2 = 0LL; v2 < *a1; ++v2 )
  {
    if ( *(_QWORD *)&a1[4 * v2 + 4] )
    {
      result = v2 & 7;
      *((_BYTE *)a2 + ((unsigned __int64)v2 >> 3)) |= 1 << result;
    }
  }
  return result;
}
