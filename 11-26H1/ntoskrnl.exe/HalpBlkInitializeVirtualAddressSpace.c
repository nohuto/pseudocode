/*
 * XREFs of HalpBlkInitializeVirtualAddressSpace
 * Callers:
 *     HalpBlkInitSystem
 * Callees:
 *     HalpBlkAddVirtualMapping
 *     HalpBlkAllocateShadowCode
 *     HalpBlkAllocateShadowData
 *     HalpBlkInitializePageTables
 *     HalpUnmapVirtualAddress
 */

__int64 HalpBlkInitializeVirtualAddressSpace()
{
  int ShadowCode; // ebx

  ShadowCode = HalpBlkInitializePageTables();
  if ( ShadowCode >= 0 )
  {
    ShadowCode = HalpBlkAllocateShadowCode();
    if ( ShadowCode >= 0 )
    {
      ShadowCode = HalpBlkAllocateShadowData();
      if ( ShadowCode >= 0 )
      {
        if ( HalpApicX2Mode || HalpApicUsingMsrs )
        {
          goto LABEL_9;
        }
        if ( !HalpLocalApic )
        {
          ShadowCode = -1073741810;
          goto LABEL_11;
        }
        ShadowCode = HalpBlkAddVirtualMapping(
                       HalpBlkRootPageTablePa,
                       HalpLocalApicPhysical.QuadPart,
                       HalpLocalApic,
                       0,
                       4);
        if ( ShadowCode >= 0 )
        {
LABEL_9:
          ShadowCode = HalpBlkAddVirtualMapping(
                         HalpBlkRootPageTablePa,
                         (__int64)HalpLowStubPhysicalAddress,
                         HalpLowStub,
                         1,
                         4);
          if ( ShadowCode >= 0 )
          {
            ShadowCode = HalpBlkAddVirtualMapping(
                           HalpBlkTiledMemoryMapPa,
                           (__int64)HalpLowStubPhysicalAddress,
                           (unsigned __int64)HalpLowStubPhysicalAddress,
                           1,
                           64);
          }
        }
      }
    }
  }
LABEL_11:
  if ( HalpBlkPageTableVaWindow )
  {
    HalpUnmapVirtualAddress(HalpBlkPageTableVaWindow, 1u, 1);
    HalpBlkPageTableVaWindow = 0LL;
  }
  return (unsigned int)ShadowCode;
}
