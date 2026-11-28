/*
 * XREFs of SHELL32_CDefFolderMenu_Create2Ex @ 0x18028E030
 * Callers:
 *     <none>
 * Callees:
 *     CDefFolderMenu_Create2Ex @ 0x18021ABDC (CDefFolderMenu_Create2Ex.c)
 */

HRESULT __fastcall SHELL32_CDefFolderMenu_Create2Ex(
        const ITEMIDLIST *a1,
        HWND a2,
        UINT a3,
        LPCITEMIDLIST *a4,
        IShellFolder *a5,
        IContextMenuCB *a6,
        UINT a7,
        const HKEY *a8,
        void **a9)
{
  return CDefFolderMenu_Create2Ex(a1, a2, a3, a4, a5, a6, a7, a8, a9);
}
