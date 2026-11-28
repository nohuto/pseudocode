/*
 * XREFs of ?GetRootItems@CScopeDialog@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x1803805C0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CScopeDialog::GetRootItems(CScopeDialog *this, struct IShellItemArray **a2)
{
  __int64 v2; // rdi

  *a2 = 0LL;
  v2 = *((_QWORD *)this + 8);
  if ( v2 )
    return (*(__int64 (__fastcall **)(_QWORD, struct IShellItemArray **))(*(_QWORD *)v2 + 80LL))(
             *((_QWORD *)this + 8),
             a2);
  else
    return 2147549183LL;
}
