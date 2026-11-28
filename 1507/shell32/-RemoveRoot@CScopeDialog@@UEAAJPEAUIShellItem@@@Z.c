/*
 * XREFs of ?RemoveRoot@CScopeDialog@@UEAAJPEAUIShellItem@@@Z @ 0x180381A10
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CScopeDialog::RemoveRoot(CScopeDialog *this, struct IShellItem *a2)
{
  __int64 v2; // rdi

  v2 = *((_QWORD *)this + 8);
  if ( v2 )
    return (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *))(*(_QWORD *)v2 + 64LL))(*((_QWORD *)this + 8), a2);
  else
    return 2147549183LL;
}
