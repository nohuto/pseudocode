/*
 * XREFs of ?DispatchEvent@CItemsAddedEvent@@UEAAXXZ @ 0x180429260
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CItemsAddedEvent::DispatchEvent(CItemsAddedEvent *this)
{
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD))(**((_QWORD **)this + 1) + 48LL))(
    *((_QWORD *)this + 1),
    *((unsigned int *)this + 4),
    *((unsigned int *)this + 5),
    *((unsigned int *)this + 6),
    *((_DWORD *)this + 7));
}
