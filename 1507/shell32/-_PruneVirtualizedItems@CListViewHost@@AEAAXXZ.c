/*
 * XREFs of ?_PruneVirtualizedItems@CListViewHost@@AEAAXXZ @ 0x180421CF8
 * Callers:
 *     ?OnItemsAdded@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x180150D60 (-OnItemsAdded@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x18041DF60 (-OnItemsDeleted@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     ?s_ClearViewItemEntry@CListViewHost@@CAHPEAUVIEW_ITEM_ENTRY@@PEAX@Z @ 0x1800AB700 (-s_ClearViewItemEntry@CListViewHost@@CAHPEAUVIEW_ITEM_ENTRY@@PEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CListViewHost::_PruneVirtualizedItems(CListViewHost *this)
{
  unsigned int *v1; // rax
  unsigned int v3; // esi
  unsigned int i; // edi
  _QWORD *ItemPtr; // rax
  _QWORD *v6; // r14

  v1 = (unsigned int *)*((_QWORD *)this + 20);
  if ( v1 )
    v3 = *v1;
  else
    v3 = 0;
  for ( i = 0; i < v3; ++i )
  {
    ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 20), i);
    v6 = ItemPtr;
    if ( *ItemPtr )
    {
      if ( (*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)*ItemPtr + 56LL))(*ItemPtr) )
        CListViewHost::s_ClearViewItemEntry(v6, 0LL);
    }
  }
}
