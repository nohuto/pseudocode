/*
 * XREFs of MiReleaseSubsectionCharges
 * Callers:
 *     MiInsertUnusedSubsectionInternal
 * Callees:
 *     MiUpdateSubsectionCrossPartitionRefs
 */

__int64 __fastcall MiReleaseSubsectionCharges(__int64 a1)
{
  __int64 v2; // rcx

  if ( (*(_DWORD *)(*(_QWORD *)a1 + 56LL) & 0x30000000) == 0x10000000 )
  {
    return 0LL;
  }
  v2 = 0LL;
  if ( (*(_DWORD *)(a1 + 48) & 0x3FFFFFFF) != 0 )
  {
    MiUpdateSubsectionCrossPartitionRefs((__int64 *)a1, 0, 512);
    return (unsigned int)(*(_DWORD *)(a1 + 44) - *(_DWORD *)(a1 + 52));
  }
  return v2;
}
