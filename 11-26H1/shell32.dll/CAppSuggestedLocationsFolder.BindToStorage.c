/*
 * XREFs of ?BindToStorage@CAppSuggestedLocationsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?BindToObject@CAppSuggestedLocationsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 */

// attributes: thunk
__int64 __fastcall CAppSuggestedLocationsFolder::BindToStorage(
        CAppSuggestedLocationsFolder *this,
        const ITEMIDLIST *a2,
        struct IBindCtx *a3,
        struct _GUID *a4,
        void **a5)
{
  return CAppSuggestedLocationsFolder::BindToObject(this, a2, a3, a4, a5);
}
