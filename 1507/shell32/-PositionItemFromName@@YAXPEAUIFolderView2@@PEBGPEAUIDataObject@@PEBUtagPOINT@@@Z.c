/*
 * XREFs of ?PositionItemFromName@@YAXPEAUIFolderView2@@PEBGPEAUIDataObject@@PEBUtagPOINT@@@Z @ 0x1804241D8
 * Callers:
 *     ?_CreatePackage@CFSDropTarget@@AEAAJPEAUIDataObject@@@Z @ 0x180424D78 (-_CreatePackage@CFSDropTarget@@AEAAJPEAUIDataObject@@@Z.c)
 * Callees:
 *     SHChangeNotify @ 0x1800C82D0 (SHChangeNotify.c)
 *     SHBindToParent @ 0x1800C8A00 (SHBindToParent.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     SHSimpleIDListFromPath @ 0x18020F010 (SHSimpleIDListFromPath.c)
 *     ?MoveAndPositionItems@@YAXPEAUIFolderView2@@PEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAUIDataObject@@PEBUtagPOINT@@H@Z @ 0x1804240C0 (-MoveAndPositionItems@@YAXPEAUIFolderView2@@PEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAUIDataO.c)
 */

void __fastcall PositionItemFromName(
        struct IFolderView2 *a1,
        PCWSTR pszPath,
        struct IDataObject *a3,
        const struct tagPOINT *a4)
{
  const ITEMIDLIST *v8; // rax
  ITEMIDLIST *v9; // rsi
  void *ppv; // [rsp+40h] [rbp-48h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+48h] [rbp-40h] BYREF

  SHChangeNotify(0, 0x1000u, 0LL, 0LL);
  v8 = SHSimpleIDListFromPath(pszPath);
  v9 = (ITEMIDLIST *)v8;
  if ( v8 )
  {
    if ( SHBindToParent(v8, &GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast) >= 0 )
    {
      MoveAndPositionItems(
        a1,
        (struct IShellFolder *)ppv,
        (const struct _ITEMID_CHILD *const *)&ppidlLast,
        1u,
        a3,
        a4,
        -1);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    CoTaskMemFree(v9);
  }
}
