/*
 * XREFs of ?DispatchEvent@CItemMovedEvent@@UEAAXXZ @ 0x1804291C0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CItemMovedEvent::DispatchEvent(CItemMovedEvent *this)
{
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 1) + 64LL))(
    *((_QWORD *)this + 1),
    *((_QWORD *)this + 2),
    *((_QWORD *)this + 3));
}
