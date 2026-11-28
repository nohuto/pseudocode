/*
 * XREFs of ?GetItem@CItemCommand@@UEAAJPEAPEAUIShellItem@@@Z @ 0x180471300
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CItemCommand::GetItem(CItemCommand *this, struct IShellItem **a2)
{
  return (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IShellItem **))this + 21))(
           *((_QWORD *)this + 21),
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           a2);
}
