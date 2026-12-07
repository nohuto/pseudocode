/*
 * XREFs of ?BindToStorage@CDelegateFolderBaseNoUI@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?BindToStorage@CMergedFolder@@WBA@EAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDelegateFolderBaseNoUI::BindToStorage(
        CDelegateFolderBaseNoUI *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **a5)
{
  return (*(__int64 (__fastcall **)(CDelegateFolderBaseNoUI *, const struct _ITEMIDLIST_RELATIVE *, struct IBindCtx *, const struct _GUID *, void **))(*(_QWORD *)this + 40LL))(
           this,
           a2,
           a3,
           a4,
           a5);
}
