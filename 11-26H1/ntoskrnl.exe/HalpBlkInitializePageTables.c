/*
 * XREFs of HalpBlkInitializePageTables
 * Callers:
 *     HalpBlkInitializeVirtualAddressSpace
 * Callees:
 *     HalpBlkAllocatePageTablePage
 *     HalpMap
 */

__int64 HalpBlkInitializePageTables()
{
  unsigned __int64 PageTablePage; // rbx
  __int64 result; // rax
  unsigned __int64 v2; // rdi
  unsigned __int64 v3; // rcx

  PageTablePage = HalpBlkAllocatePageTablePage(1);
  if ( !PageTablePage )
  {
    return 3221225495LL;
  }
  v2 = HalpBlkAllocatePageTablePage(1);
  if ( !v2 )
  {
    return 3221225495LL;
  }
  v3 = HalpMap(PageTablePage, 1u, 1u, 1, 4u, 0LL);
  if ( !v3 )
  {
    return 3221225495LL;
  }
  result = 0LL;
  HalpBlkRootPageTablePa = PageTablePage;
  HalpBlkTiledMemoryMapPa = v2;
  HalpBlkPageTableVaWindow = v3;
  return result;
}
