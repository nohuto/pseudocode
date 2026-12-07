/*
 * XREFs of SHELL32_CreateFileFolderContextMenu
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateFileFolderContextMenu@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 */

// attributes: thunk
__int64 __fastcall SHELL32_CreateFileFolderContextMenu(
        struct IUnknown *a1,
        const ITEMIDLIST *a2,
        HWND a3,
        const struct _GUID *a4,
        void **ppv)
{
  return CreateFileFolderContextMenu(a1, a2, a3, a4, ppv);
}
