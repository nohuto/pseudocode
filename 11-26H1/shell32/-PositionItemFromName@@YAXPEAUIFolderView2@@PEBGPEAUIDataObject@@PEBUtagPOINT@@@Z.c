/*
 * XREFs of ?PositionItemFromName@@YAXPEAUIFolderView2@@PEBGPEAUIDataObject@@PEBUtagPOINT@@@Z @ 0x180486074
 * Callers:
 *     ?_CreatePackage@CFSDropTarget@@AEAAJPEAUIDataObject@@@Z @ 0x180228450 (-_CreatePackage@CFSDropTarget@@AEAAJPEAUIDataObject@@@Z.c)
 * Callees:
 *     ?MoveAndPositionItems@@YAXPEAUIFolderView2@@PEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAUIDataObject@@PEBUtagPOINT@@H@Z @ 0x1801C5324 (-MoveAndPositionItems@@YAXPEAUIFolderView2@@PEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAUIDataO.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall PositionItemFromName(
        struct IFolderView2 *a1,
        PCWSTR pszPath,
        struct IDataObject *a3,
        const struct tagPOINT *a4)
{
  const ITEMIDLIST *v8; // rax
  ITEMIDLIST *v9; // rbx
  void *ppv; // [rsp+40h] [rbp-48h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+48h] [rbp-40h] BYREF

  SHChangeNotify(0, 0x1000u, 0LL, 0LL);
  v8 = SHSimpleIDListFromPath(pszPath);
  v9 = (ITEMIDLIST *)v8;
  if ( v8 )
  {
    ppv = 0LL;
    ppidlLast = 0LL;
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
    ILFree(v9);
  }
}
