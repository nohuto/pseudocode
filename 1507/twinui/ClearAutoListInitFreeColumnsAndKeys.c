/*
 * XREFs of ClearAutoListInitFreeColumnsAndKeys @ 0x1805173E0
 * Callers:
 *     ?_CreateViewItemsArray@CAssociationLaunchExecuteCommand@@AEAAJPEAPEAUIShellItemArray@@@Z @ 0x1800052D4 (-_CreateViewItemsArray@CAssociationLaunchExecuteCommand@@AEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?_GetAutoListInitOnNonSearchFolderAndView@CAssociationLaunchExecuteCommand@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIFolderView2@@PEAUAUTOLISTINIT@@@Z @ 0x1801E03D4 (-_GetAutoListInitOnNonSearchFolderAndView@CAssociationLaunchExecuteCommand@@AEAAJPEBU_ITEMIDLIST.c)
 * Callees:
 *     CoTaskMemFree_0 @ 0x18013BAE2 (CoTaskMemFree_0.c)
 *     ClearAutoListInit @ 0x1805172E0 (ClearAutoListInit.c)
 */

void __fastcall ClearAutoListInitFreeColumnsAndKeys(__int64 a1)
{
  void *v2; // rcx

  ClearAutoListInit(a1);
  CoTaskMemFree_0(*(LPVOID *)(a1 + 88));
  v2 = *(void **)(a1 + 104);
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_DWORD *)(a1 + 84) = 0;
  CoTaskMemFree_0(v2);
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_DWORD *)(a1 + 96) = 0;
}
