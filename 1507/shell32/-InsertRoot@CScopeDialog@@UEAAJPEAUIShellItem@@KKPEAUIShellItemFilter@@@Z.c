/*
 * XREFs of ?InsertRoot@CScopeDialog@@UEAAJPEAUIShellItem@@KKPEAUIShellItemFilter@@@Z @ 0x180380A30
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CScopeDialog::InsertRoot(
        CScopeDialog *this,
        struct IShellItem *a2,
        unsigned int a3,
        unsigned int a4,
        struct IShellItemFilter *a5)
{
  __int64 v5; // rdi

  v5 = *((_QWORD *)this + 8);
  if ( v5 )
    return (*(__int64 (__fastcall **)(__int64, struct IShellItem *, _QWORD, _QWORD, struct IShellItemFilter *))(*(_QWORD *)v5 + 48LL))(
             v5,
             a2,
             a3,
             a4,
             a5);
  else
    return 2147549183LL;
}
