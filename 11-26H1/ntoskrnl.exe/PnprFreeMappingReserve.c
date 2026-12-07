/*
 * XREFs of PnprFreeMappingReserve
 * Callers:
 *     PnprAllocateMappingReserves
 *     PnpReplacePartitionUnit
 * Callees:
 *     IoFreeMdl
 *     MmFreeMappingAddress
 */

__int64 __fastcall PnprFreeMappingReserve(__int64 a1)
{
  struct _MDL *v2; // rcx
  void *v3; // rcx
  __int64 result; // rax

  v2 = *(struct _MDL **)a1;
  if ( v2 )
  {
    IoFreeMdl(v2);
    *(_QWORD *)a1 = 0LL;
  }
  v3 = *(void **)(a1 + 8);
  if ( v3 )
  {
    MmFreeMappingAddress(v3, 'QpnP');
    *(_QWORD *)(a1 + 8) = 0LL;
  }
  result = 0LL;
  *(_WORD *)(a1 + 16) = 0;
  return result;
}
