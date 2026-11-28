/*
 * XREFs of ?BindToStorage@CCommandFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1803DE420
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CCommandFolder::BindToStorage(
        CCommandFolder *this,
        LPCITEMIDLIST pidl,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **a5)
{
  return CCommandFolder::BindToObject(this, pidl, a3, a4, a5);
}
