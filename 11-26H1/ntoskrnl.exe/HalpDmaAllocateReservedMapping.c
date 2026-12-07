/*
 * XREFs of HalpDmaAllocateReservedMapping
 * Callers:
 *     HalpDmaAllocateMappingResources
 *     HalpDmaAllocateReservedMappingArray
 * Callees:
 *     HalpMmAllocCtxAlloc
 *     HalpMmAllocCtxFree
 *     MmAllocateMappingAddress
 */

_QWORD *__fastcall HalpDmaAllocateReservedMapping(__int64 a1)
{
  _QWORD *v1; // rbx
  _QWORD *result; // rax
  PVOID MappingAddress; // rax
  __int64 v4; // rcx

  v1 = (_QWORD *)HalpMmAllocCtxAlloc(a1, 48LL);
  if ( !v1 )
  {
    return 0LL;
  }
  MappingAddress = MmAllocateMappingAddress(0x200000uLL, 'DlaH');
  v1[2] = MappingAddress;
  if ( !MappingAddress )
  {
    HalpMmAllocCtxFree(v4, (__int64)v1);
    return 0LL;
  }
  v1[3] = 0LL;
  result = v1;
  v1[4] = 0LL;
  return result;
}
