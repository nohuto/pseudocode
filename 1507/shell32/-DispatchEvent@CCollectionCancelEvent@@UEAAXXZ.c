/*
 * XREFs of ?DispatchEvent@CCollectionCancelEvent@@UEAAXXZ @ 0x180428F90
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CCollectionCancelEvent::DispatchEvent(CCollectionCancelEvent *this)
{
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 88LL))(*((_QWORD *)this + 1));
}
