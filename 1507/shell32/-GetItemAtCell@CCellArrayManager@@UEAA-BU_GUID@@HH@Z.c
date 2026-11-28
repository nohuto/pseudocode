/*
 * XREFs of ?GetItemAtCell@CCellArrayManager@@UEAA?BU_GUID@@HH@Z @ 0x1805D12F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

struct _GUID *__fastcall CCellArrayManager::GetItemAtCell(
        CCellArrayManager *this,
        struct _GUID *__return_ptr retstr,
        unsigned int a3,
        unsigned int a4)
{
  (*(void (__fastcall **)(_QWORD, struct _GUID *, _QWORD, _QWORD))(**((_QWORD **)this + 6) + 32LL))(
    *((_QWORD *)this + 6),
    retstr,
    a3,
    a4);
  return retstr;
}
