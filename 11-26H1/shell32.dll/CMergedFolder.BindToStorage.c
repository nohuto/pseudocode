/*
 * XREFs of ?BindToStorage@CMergedFolder@@WBA@EAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?BindToStorage@CDelegateFolderBaseNoUI@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall CMergedFolder::BindToStorage(
        __int64 a1,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **a5)
{
  return CDelegateFolderBaseNoUI::BindToStorage((CDelegateFolderBaseNoUI *)(a1 - 16), a2, a3, a4, a5);
}
