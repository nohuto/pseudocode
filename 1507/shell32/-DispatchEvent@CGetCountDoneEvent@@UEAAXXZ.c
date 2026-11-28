/*
 * XREFs of ?DispatchEvent@CGetCountDoneEvent@@UEAAXXZ @ 0x180429080
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CGetCountDoneEvent::DispatchEvent(CGetCountDoneEvent *this)
{
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 1) + 32LL))(
    *((_QWORD *)this + 1),
    *((unsigned int *)this + 4),
    0LL,
    *((unsigned int *)this + 5));
}
