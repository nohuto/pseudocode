/*
 * XREFs of SHFullIDListFromFolderAndRelativeItem
 * Callers:
 *     ?_ReparsePidl@CCDBurn@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?AddToBackIconTable@CIconCache@@QEAAJPEBUADDICONSINFO@@PEAH@Z
 *     ?AppendItem@CControlPanelItemListBase@@IEAAJPEAUIShellFolder2@@PEAU_ITEMID_CHILD@@PEAH@Z
 *     ?FoundItem@CExplorerBrowser@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z
 *     ?FoundItem@CFillIDLTreeWalkCB@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z
 *     ?GetCurFolder@CFolderItem@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?GetIDListAndUserFromPayload@@YAJPEAUIShellFolder@@PEBG11W4TRIBIT@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z
 *     ?GetUIObjectOf@CAppSuggestedLocationsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z
 *     SHCreateFilteredIDList
 *     SHGetNavigateTarget
 *     SimpleToRealIDListWithContext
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
