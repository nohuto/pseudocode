/*
 * XREFs of SHFullIDListFromFolderAndRelativeItem @ 0x180034A24
 * Callers:
 *     ?AddToBackIconTable@CIconCache@@QEAAJPEBUADDICONSINFO@@PEAH@Z @ 0x1800341D8 (-AddToBackIconTable@CIconCache@@QEAAJPEBUADDICONSINFO@@PEAH@Z.c)
 *     ?AppendItem@CControlPanelItemListBase@@IEAAJPEAUIShellFolder2@@PEAU_ITEMID_CHILD@@PEAH@Z @ 0x1800E7310 (-AppendItem@CControlPanelItemListBase@@IEAAJPEAUIShellFolder2@@PEAU_ITEMID_CHILD@@PEAH@Z.c)
 *     ?_ReparsePidl@CCDBurn@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802CED3C (-_ReparsePidl@CCDBurn@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?FoundItem@CExplorerBrowser@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x180323A10 (-FoundItem@CExplorerBrowser@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?FoundItem@CFillIDLTreeWalkCB@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x180323C00 (-FoundItem@CFillIDLTreeWalkCB@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?GetIDListAndUserFromPayload@@YAJPEAUIShellFolder@@PEBG11W4TRIBIT@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z @ 0x1803E2FA0 (-GetIDListAndUserFromPayload@@YAJPEAUIShellFolder@@PEBG11W4TRIBIT@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@.c)
 *     ?GetUIObjectOf@CAppSuggestedLocationsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x180459EE0 (-GetUIObjectOf@CAppSuggestedLocationsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@.c)
 *     SHCreateFilteredIDList @ 0x180534320 (SHCreateFilteredIDList.c)
 *     SHGetNavigateTarget @ 0x1805438EC (SHGetNavigateTarget.c)
 *     SimpleToRealIDListWithContext @ 0x180545E7C (SimpleToRealIDListWithContext.c)
 *     ?GetCurFolder@CFolderItem@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18054F8E0 (-GetCurFolder@CFolderItem@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SHFullIDListFromFolderAndRelativeItem(IUnknown *a1, const ITEMIDLIST *a2, LPITEMIDLIST *a3)
{
  HRESULT v5; // ebx
  LPITEMIDLIST v6; // rax
  ITEMIDLIST *v7; // rcx
  LPCITEMIDLIST pidl1; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  pidl1 = 0LL;
  v5 = SHGetIDListFromObject(a1, (LPITEMIDLIST *)&pidl1);
  if ( v5 >= 0 )
  {
    v6 = ILCombine(pidl1, a2);
    v7 = (ITEMIDLIST *)pidl1;
    *a3 = v6;
    v5 = v6 == 0LL ? 0x8007000E : 0;
    ILFree(v7);
  }
  return (unsigned int)v5;
}
