/*
 * XREFs of StorpUpdateUncachedExtensionAllocationRegion
 * Callers:
 *     StorPortGetUncachedExtension
 * Callees:
 *     RaidDmaAllocateUncachedExtension
 *     StorFreeContiguousMemory
 */

__int64 __fastcall StorpUpdateUncachedExtensionAllocationRegion(PHYSICAL_ADDRESS *a1, NODE_REQUIREMENT *a2)
{
  PHYSICAL_ADDRESS *v2; // rbp
  unsigned int v3; // edi
  PHYSICAL_ADDRESS *v4; // r14
  int UncachedExtension; // esi
  unsigned int v8; // edi
  PHYSICAL_ADDRESS v9; // r8
  PHYSICAL_ADDRESS v10; // rcx

  v2 = a1 + 116;
  v3 = 0x80000000;
  v4 = a1 + 112;
  do
  {
    UncachedExtension = RaidDmaAllocateUncachedExtension(
                          (__int64)v4,
                          v3,
                          a1[545],
                          a1[544],
                          a1[546],
                          a1[543].LowPart,
                          *a2,
                          v2);
    if ( UncachedExtension >= 0 )
    {
      v10 = a1[117];
      a1[545].QuadPart = v10.QuadPart & 0xFFFFFFFF00000000uLL;
      a1[544].QuadPart = v10.QuadPart | 0xFFFFFFFFLL;
      goto LABEL_11;
    }
    v3 >>= 1;
  }
  while ( v3 >= 0x8000000 );
  if ( *a2 == 0x80000000 )
  {
    return (unsigned int)UncachedExtension;
  }
  v8 = 0x80000000;
  while ( 1 )
  {
    UncachedExtension = RaidDmaAllocateUncachedExtension(
                          (__int64)v4,
                          v8,
                          a1[545],
                          a1[544],
                          a1[546],
                          a1[543].LowPart,
                          0x80000000,
                          v2);
    if ( UncachedExtension >= 0 )
    {
      break;
    }
    v8 >>= 1;
    if ( v8 < 0x8000000 )
    {
      return (unsigned int)UncachedExtension;
    }
  }
  v9 = a1[117];
  *a2 = 0x80000000;
  a1[545].QuadPart = v9.QuadPart & 0xFFFFFFFF00000000uLL;
  a1[544].QuadPart = v9.QuadPart | 0xFFFFFFFFLL;
LABEL_11:
  StorFreeContiguousMemory(v4, (__int64)v2);
  return (unsigned int)UncachedExtension;
}
