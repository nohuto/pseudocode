/*
 * XREFs of SHGetTargetItem @ 0x18004B7CC
 * Callers:
 *     ?_GetLinkTargetFromFirstItem@COpenCommand@@IEAAJPEAUIShellItemArray@@PEAPEAUIShellItem@@@Z @ 0x180013FFC (-_GetLinkTargetFromFirstItem@COpenCommand@@IEAAJPEAUIShellItemArray@@PEAPEAUIShellItem@@@Z.c)
 *     ?GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDecorator@@@Z @ 0x18004B210 (-GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDeco.c)
 *     ?_AreItemsEquivalent@CProperTreeHost@@AEAA_NPEAUIShellItem@@0H@Z @ 0x18012BB1C (-_AreItemsEquivalent@CProperTreeHost@@AEAA_NPEAUIShellItem@@0H@Z.c)
 *     ?_DoesMatchFilter@CBrowseForFolder@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@H@Z @ 0x18025BCC0 (-_DoesMatchFilter@CBrowseForFolder@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMI.c)
 *     ?_AllowDropItem@@YA_NPEAUIShellItem@@@Z @ 0x18036E218 (-_AllowDropItem@@YA_NPEAUIShellItem@@@Z.c)
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z @ 0x1803E6728 (-_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?GetTargetFileSystemPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x180413084 (-GetTargetFileSystemPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?_IsWebfolders@@YAHPEAUIShellItem@@@Z @ 0x18043F3C4 (-_IsWebfolders@@YAHPEAUIShellItem@@@Z.c)
 *     ?DragEnter@CLibraryDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1804D3830 (-DragEnter@CLibraryDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     IsLinkToFolder @ 0x1804F543C (IsLinkToFolder.c)
 *     ?ConvertItemToUNCPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1804F9910 (-ConvertItemToUNCPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180048EB0 (SHCreateItemFromIDList.c)
 *     ?GetTargetIdList@?A0xc4e40608@@YAJPEAUIShellItem@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18004B814 (-GetTargetIdList@-A0xc4e40608@@YAJPEAUIShellItem@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall SHGetTargetItem(_anonymous_namespace_ *a1, const IID *a2, struct _ITEMIDLIST_ABSOLUTE **a3)
{
  HRESULT TargetIdList; // ebx
  LPCITEMIDLIST pidl; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  TargetIdList = `anonymous namespace'::GetTargetIdList(a1, (struct IShellItem *)&pidl, a3);
  if ( TargetIdList >= 0 )
  {
    TargetIdList = SHCreateItemFromIDList(pidl, a2, (void **)a3);
    CoTaskMemFree((LPVOID)pidl);
  }
  return (unsigned int)TargetIdList;
}
