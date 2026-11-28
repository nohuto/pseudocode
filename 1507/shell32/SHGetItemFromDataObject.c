/*
 * XREFs of SHGetItemFromDataObject @ 0x180089D60
 * Callers:
 *     ?Initialize@COpenWithMenu@@EEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x180089970 (-Initialize@COpenWithMenu@@EEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z.c)
 *     ?_InitDropTarget@CDefFolderMenu@@AEAAJXZ @ 0x18021A1E8 (-_InitDropTarget@CDefFolderMenu@@AEAAJXZ.c)
 *     ?DragEnter@CUsersLibrariesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802A10D0 (-DragEnter@CUsersLibrariesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?_ShouldAddFilesystemPages@@YA_NPEAUIDataObject@@@Z @ 0x1803281A0 (-_ShouldAddFilesystemPages@@YA_NPEAUIDataObject@@@Z.c)
 *     ?_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z @ 0x180425D44 (-_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z.c)
 *     ?_AllowSendTo@CSendToMenu@@AEAAHPEAUIDataObject@@@Z @ 0x180499C2C (-_AllowSendTo@CSendToMenu@@AEAAHPEAUIDataObject@@@Z.c)
 *     ?Initialize@CIncludeInLibraryContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1804CB790 (-Initialize@CIncludeInLibraryContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHK.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180048EB0 (SHCreateItemFromIDList.c)
 *     DataObj_GetIDList @ 0x180089E20 (DataObj_GetIDList.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

HRESULT __stdcall SHGetItemFromDataObject(
        IDataObject *pdtobj,
        DATAOBJ_GET_ITEM_FLAGS dwFlags,
        const IID *const riid,
        void **ppv)
{
  int IDList; // ebx
  LPCITEMIDLIST pidl; // [rsp+20h] [rbp-28h] BYREF

  *ppv = 0LL;
  IDList = DataObj_GetIDList(pdtobj, dwFlags, &pidl);
  if ( IDList >= 0 )
  {
    IDList = SHCreateItemFromIDList(pidl, riid, ppv);
    CoTaskMemFree((LPVOID)pidl);
  }
  return IDList;
}
