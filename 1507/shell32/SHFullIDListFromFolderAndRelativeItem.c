/*
 * XREFs of SHFullIDListFromFolderAndRelativeItem @ 0x180045778
 * Callers:
 *     ?AddToBackIconTable@CIconCache@@QEAAJPEBUADDICONSINFO@@PEAH@Z @ 0x1800406AC (-AddToBackIconTable@CIconCache@@QEAAJPEBUADDICONSINFO@@PEAH@Z.c)
 *     ?CGetIconTask_CreateInstance@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@_NP6AXPEAX3HH@Z33IPEAPEAUIRunnableTask@@@Z @ 0x1800AF714 (-CGetIconTask_CreateInstance@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@_NP6AXPEAX3HH@Z33IPEAPEAU.c)
 *     ?AppendItem@CControlPanelItemListBase@@IEAAJPEAUIShellFolder2@@PEAU_ITEMID_CHILD@@PEAH@Z @ 0x18010A344 (-AppendItem@CControlPanelItemListBase@@IEAAJPEAUIShellFolder2@@PEAU_ITEMID_CHILD@@PEAH@Z.c)
 *     ?_ReparsePidl@CCDBurn@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801FD548 (-_ReparsePidl@CCDBurn@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetIcon@CShellDriveProps@@UEAAJPEAPEAUHICON__@@@Z @ 0x180295BF0 (-GetIcon@CShellDriveProps@@UEAAJPEAPEAUHICON__@@@Z.c)
 *     ?GetUIObjectOf@CAppSuggestedLocationsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1802B23E0 (-GetUIObjectOf@CAppSuggestedLocationsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@.c)
 *     ?GetScopeAndSubQueries@CNetFolder@@UEAAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@PEAPEAUIShellItemArray@@@Z @ 0x180303230 (-GetScopeAndSubQueries@CNetFolder@@UEAAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@P.c)
 *     ?GetIDListAndUserFromPayload@@YAJPEAUIShellFolder@@PEBG11W4TRIBIT@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z @ 0x180360A58 (-GetIDListAndUserFromPayload@@YAJPEAUIShellFolder@@PEBG11W4TRIBIT@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@.c)
 *     ?FoundItem@CExplorerBrowser@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x180397CD0 (-FoundItem@CExplorerBrowser@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?FoundItem@CFillIDLTreeWalkCB@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x180397ED0 (-FoundItem@CFillIDLTreeWalkCB@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     SimpleToRealIDListWithContext @ 0x1804E8A38 (SimpleToRealIDListWithContext.c)
 *     SHCreateFilteredIDList @ 0x1804F8E50 (SHCreateFilteredIDList.c)
 *     SHGetNavigateTarget @ 0x180507574 (SHGetNavigateTarget.c)
 *     ?GetCurFolder@CFolderItem@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18052A2A0 (-GetCurFolder@CFolderItem@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x180047430 (SHGetIDListFromObject.c)
 *     ILCombine @ 0x1800C3710 (ILCombine.c)
 */

__int64 __fastcall SHFullIDListFromFolderAndRelativeItem(IUnknown *a1, const ITEMIDLIST *a2, LPITEMIDLIST *a3)
{
  HRESULT v5; // ebx
  LPITEMIDLIST v6; // rax
  LPITEMIDLIST v7; // rcx
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  v5 = SHGetIDListFromObject(a1, &ppidl);
  if ( v5 >= 0 )
  {
    v6 = ILCombine(ppidl, a2);
    v7 = ppidl;
    *a3 = v6;
    v5 = v6 == 0LL ? 0x8007000E : 0;
    CoTaskMemFree(v7);
  }
  return (unsigned int)v5;
}
