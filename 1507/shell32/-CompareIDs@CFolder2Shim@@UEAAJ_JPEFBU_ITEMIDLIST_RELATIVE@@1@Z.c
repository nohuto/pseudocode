/*
 * XREFs of ?CompareIDs@CFolder2Shim@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x180409470
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CFolder2Shim::CompareIDs(
        CFolder2Shim *this,
        __int64 a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        const struct _ITEMIDLIST_RELATIVE *a4)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, const struct _ITEMIDLIST_RELATIVE *, const struct _ITEMIDLIST_RELATIVE *))(**((_QWORD **)this + 3) + 56LL))(
           *((_QWORD *)this + 3),
           a2,
           a3,
           a4);
}
