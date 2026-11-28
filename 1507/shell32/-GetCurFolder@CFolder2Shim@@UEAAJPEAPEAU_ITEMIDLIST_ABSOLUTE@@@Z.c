/*
 * XREFs of ?GetCurFolder@CFolder2Shim@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180409620
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CFolder2Shim::GetCurFolder(CFolder2Shim *this, struct _ITEMIDLIST_ABSOLUTE **a2)
{
  __int64 v2; // rdi

  *a2 = 0LL;
  v2 = *((_QWORD *)this + 3);
  if ( v2 )
    return (*(__int64 (__fastcall **)(_QWORD, struct _ITEMIDLIST_ABSOLUTE **))(*(_QWORD *)v2 + 40LL))(
             *((_QWORD *)this + 3),
             a2);
  else
    return 2147500033LL;
}
