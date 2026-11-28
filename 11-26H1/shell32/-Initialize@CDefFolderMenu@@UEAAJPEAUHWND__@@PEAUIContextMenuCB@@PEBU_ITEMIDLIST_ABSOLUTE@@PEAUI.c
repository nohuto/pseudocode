/*
 * XREFs of ?Initialize@CDefFolderMenu@@UEAAJPEAUHWND__@@PEAUIContextMenuCB@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@IPEBQEFBU_ITEMID_CHILD@@PEAUIUnknown@@IPEBQEAUHKEY__@@@Z @ 0x1802E02B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@CDefFolderMenu@@QEAAJPEBUDEFCONTEXTMENU@@@Z @ 0x180081C14 (-Initialize@CDefFolderMenu@@QEAAJPEBUDEFCONTEXTMENU@@@Z.c)
 */

__int64 __fastcall CDefFolderMenu::Initialize(
        CDefFolderMenu *this,
        HWND a2,
        struct IContextMenuCB *a3,
        const ITEMIDLIST *a4,
        struct IShellFolder *a5,
        UINT a6,
        LPCITEMIDLIST *a7,
        struct IUnknown *a8,
        UINT a9,
        HKEY *a10)
{
  struct DEFCONTEXTMENU v11; // [rsp+20h] [rbp-50h] BYREF

  v11.psf = a5;
  v11.cidl = a6;
  *(&v11.cidl + 1) = 0;
  v11.apidl = a7;
  v11.punkAssociationInfo = a8;
  v11.cKeys = a9;
  *(&v11.cKeys + 1) = 0;
  v11.hwnd = a2;
  v11.aKeys = a10;
  v11.pcmcb = a3;
  v11.pidlFolder = a4;
  return CDefFolderMenu::Initialize((CDefFolderMenu *)((char *)this - 64), &v11);
}
