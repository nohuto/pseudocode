/*
 * XREFs of ?GetClassID@CFolder2Shim@@UEAAJPEAU_GUID@@@Z @ 0x1804095C0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CFolder2Shim::GetClassID(CFolder2Shim *this, struct _GUID *a2)
{
  __int64 v2; // rdi

  *a2 = GUID_NULL;
  v2 = *((_QWORD *)this + 3);
  if ( v2 )
    return (*(__int64 (__fastcall **)(_QWORD, struct _GUID *))(*(_QWORD *)v2 + 24LL))(*((_QWORD *)this + 3), a2);
  else
    return 2147500033LL;
}
