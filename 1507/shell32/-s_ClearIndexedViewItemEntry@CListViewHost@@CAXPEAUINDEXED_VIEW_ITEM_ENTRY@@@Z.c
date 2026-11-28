/*
 * XREFs of ?s_ClearIndexedViewItemEntry@CListViewHost@@CAXPEAUINDEXED_VIEW_ITEM_ENTRY@@@Z @ 0x1800AB580
 * Callers:
 *     ?_ClearVisibleItemCache@CListViewHost@@AEAAXXZ @ 0x18003DC18 (-_ClearVisibleItemCache@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     ?s_ClearViewItemEntry@CListViewHost@@CAHPEAUVIEW_ITEM_ENTRY@@PEAX@Z @ 0x1800AB700 (-s_ClearViewItemEntry@CListViewHost@@CAHPEAUVIEW_ITEM_ENTRY@@PEAX@Z.c)
 */

void __fastcall CListViewHost::s_ClearIndexedViewItemEntry(struct INDEXED_VIEW_ITEM_ENTRY *a1)
{
  if ( a1 )
  {
    *((_DWORD *)a1 + 4) = -1;
    CListViewHost::s_ClearViewItemEntry(a1, 0LL);
  }
}
