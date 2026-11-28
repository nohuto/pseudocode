/*
 * XREFs of ?BindToStorage@CDelegateFolderBaseNoUI@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180246370
 * Callers:
 *     ?BindToStorage@CMergedFolder@@WBA@EAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1801699F0 (-BindToStorage@CMergedFolder@@WBA@EAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEA.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDelegateFolderBaseNoUI::BindToStorage(
        CDelegateFolderBaseNoUI *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **a5)
{
  return (*(__int64 (__fastcall **)(CDelegateFolderBaseNoUI *, const struct _ITEMIDLIST_RELATIVE *, struct IBindCtx *, const struct _GUID *))(*(_QWORD *)this + 40LL))(
           this,
           a2,
           a3,
           a4);
}
