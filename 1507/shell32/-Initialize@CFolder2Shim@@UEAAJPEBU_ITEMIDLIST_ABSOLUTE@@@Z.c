/*
 * XREFs of ?Initialize@CFolder2Shim@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180409960
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CFolder2Shim::Initialize(CFolder2Shim *this, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  __int64 v2; // rdi

  v2 = *((_QWORD *)this + 3);
  if ( v2 )
    return (*(__int64 (__fastcall **)(_QWORD, const struct _ITEMIDLIST_ABSOLUTE *))(*(_QWORD *)v2 + 32LL))(
             *((_QWORD *)this + 3),
             a2);
  else
    return 2147500033LL;
}
