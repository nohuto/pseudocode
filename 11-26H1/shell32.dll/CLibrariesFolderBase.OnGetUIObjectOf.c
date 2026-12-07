/*
 * XREFs of ?OnGetUIObjectOf@CLibrariesFolderBase@@UEAAJPEAUIShellFolder@@PEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnGetUIObjectOf@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z
 */

__int64 __fastcall CLibrariesFolderBase::OnGetUIObjectOf(
        CLibrariesFolderBase *this,
        struct IShellFolder *a2,
        HWND a3,
        UINT a4,
        LPCITEMIDLIST *a5,
        struct _GUID *a6,
        void **a7)
{
  return CLibrariesFolderBase::_OnGetUIObjectOf(this, a2, a3, a4, a5, a6, 0LL, a7);
}
