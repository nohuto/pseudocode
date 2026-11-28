/*
 * XREFs of PciBuildDefaultIoExclusionLists @ 0x1400AFD68
 * Callers:
 *     DriverEntry @ 0x1400AE2FC (DriverEntry.c)
 * Callees:
 *     <none>
 */

__int64 PciBuildDefaultIoExclusionLists()
{
  unsigned int i; // ebx
  NTSTATUS v1; // edi

  RtlInitializeRangeList(&PciIsaBitExclusionList);
  RtlInitializeRangeList(&PciVgaAndIsaBitExclusionList);
  for ( i = 256; i - 256 <= 0xFFFF; i += 1024 )
  {
    v1 = RtlAddRange(&PciIsaBitExclusionList, i, i + 767, 0, 1u, 0LL, 0LL);
    if ( v1 >= 0 )
    {
      v1 = RtlAddRange(&PciVgaAndIsaBitExclusionList, i, i + 687, 0, 1u, 0LL, 0LL);
      if ( v1 >= 0 )
      {
        v1 = RtlAddRange(&PciVgaAndIsaBitExclusionList, i + 700, i + 703, 0, 1u, 0LL, 0LL);
        if ( v1 >= 0 )
        {
          v1 = RtlAddRange(&PciVgaAndIsaBitExclusionList, i + 736, i + 767, 0, 1u, 0LL, 0LL);
          if ( v1 >= 0 )
            continue;
        }
      }
    }
    RtlFreeRangeList(&PciIsaBitExclusionList);
    RtlFreeRangeList(&PciVgaAndIsaBitExclusionList);
    return (unsigned int)v1;
  }
  return 0LL;
}
