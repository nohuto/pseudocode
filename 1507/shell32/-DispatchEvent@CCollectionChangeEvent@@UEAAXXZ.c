/*
 * XREFs of ?DispatchEvent@CCollectionChangeEvent@@UEAAXXZ @ 0x180428FD0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CCollectionChangeEvent::DispatchEvent(CCollectionChangeEvent *this)
{
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 1) + 24LL))(
    *((_QWORD *)this + 1),
    *((unsigned int *)this + 5),
    *((unsigned int *)this + 4));
}
