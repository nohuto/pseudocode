/*
 * XREFs of ?_GetHDPA@CFolderItemsMultiLevel@@IEAAPEAU_DPA@@XZ @ 0x18052C280
 * Callers:
 *     ?InsertItem@CFolderItemsMultiLevel@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18052BB30 (-InsertItem@CFolderItemsMultiLevel@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_EnsureItem@CFolderItemsMultiLevel@@MEAAJIPEAPEAU_ITEMIDLIST_RELATIVE@@@Z @ 0x18052C210 (-_EnsureItem@CFolderItemsMultiLevel@@MEAAJIPEAPEAU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_GetHDPACount@CFolderItemsMultiLevel@@IEAAIXZ @ 0x18052C2AC (-_GetHDPACount@CFolderItemsMultiLevel@@IEAAIXZ.c)
 * Callees:
 *     DPA_Create @ 0x1800AC390 (DPA_Create.c)
 */

struct _DPA *__fastcall CFolderItemsMultiLevel::_GetHDPA(CFolderItemsMultiLevel *this)
{
  if ( !*((_QWORD *)this + 12) )
    *((_QWORD *)this + 12) = g_pfn_DPA_Create(0);
  return (struct _DPA *)*((_QWORD *)this + 12);
}
