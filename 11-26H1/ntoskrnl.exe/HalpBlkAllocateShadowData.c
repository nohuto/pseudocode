/*
 * XREFs of HalpBlkAllocateShadowData
 * Callers:
 *     HalpBlkInitializeVirtualAddressSpace
 * Callees:
 *     HalpBlkAllocateAndShadowMemory
 *     HalpMmAllocateMemoryInternal
 *     memset_0
 */

__int64 HalpBlkAllocateShadowData()
{
  unsigned int v0; // edi
  void *MemoryInternal; // rax
  unsigned int v2; // ebx
  __int64 v3; // r8
  __int64 i; // rdi
  char *v5; // rax

  v0 = 8 * HalpInterruptBlockedProcessors;
  MemoryInternal = (void *)HalpMmAllocateMemoryInternal(8 * HalpInterruptBlockedProcessors, 1u);
  HalpBlkPcr = (__int64)MemoryInternal;
  if ( MemoryInternal )
  {
    v2 = 0;
    memset_0(MemoryInternal, 0, v0);
    for ( i = 0LL; (unsigned int)i < HalpInterruptBlockedProcessors; i = (unsigned int)(i + 1) )
    {
      v5 = HalpBlkAllocateAndShadowMemory(0LL, 0xEu, v3, 4, 0LL);
      if ( !v5 )
      {
        return (unsigned int)-1073741801;
      }
      *(_QWORD *)(HalpBlkPcr + 8 * i) = v5;
    }
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v2;
}
