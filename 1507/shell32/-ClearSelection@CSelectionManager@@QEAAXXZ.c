/*
 * XREFs of ?ClearSelection@CSelectionManager@@QEAAXXZ @ 0x1801512D8
 * Callers:
 *     ?Destroy@CListViewHost@@UEAAJXZ @ 0x180150E60 (-Destroy@CListViewHost@@UEAAJXZ.c)
 *     ?_OnClearSelection@CListViewHost@@AEAAXXZ @ 0x1804212E0 (-_OnClearSelection@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     DSA_DeleteAllItems @ 0x180039130 (DSA_DeleteAllItems.c)
 *     DSA_EnumCallback @ 0x1800AB8B0 (DSA_EnumCallback.c)
 */

void __fastcall CSelectionManager::ClearSelection(HDSA *this)
{
  struct _DSA *v2; // rcx

  DSA_EnumCallback(this[2], (PFNDAENUMCALLBACK)CListViewHost::s_ClearViewItemEntry, 0LL);
  v2 = this[2];
  if ( v2 )
    g_pfn_DSA_DeleteAllItems(v2);
}
