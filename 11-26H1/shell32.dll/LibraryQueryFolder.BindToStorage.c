/*
 * XREFs of ?BindToStorage@LibraryQueryFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?BindToObject@LibraryQueryFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 */

// attributes: thunk
__int64 __fastcall LibraryQueryFolder::BindToStorage(
        LibraryQueryFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **a5)
{
  return LibraryQueryFolder::BindToObject(this, a2, a3, a4, a5);
}
