/*
 * XREFs of ?GetCommittedItemAtCell@CCellArrayManager@@UEAA?BU_GUID@@HH@Z @ 0x1805D11B0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

struct _GUID *__fastcall CCellArrayManager::GetCommittedItemAtCell(
        CCellArrayManager *this,
        struct _GUID *__return_ptr retstr,
        unsigned int a3,
        unsigned int a4)
{
  __int64 v4; // rdi

  v4 = *((_QWORD *)this + 10);
  if ( !v4 )
    v4 = *((_QWORD *)this + 5);
  (*(void (__fastcall **)(__int64, struct _GUID *, _QWORD, _QWORD))(*(_QWORD *)v4 + 32LL))(v4, retstr, a3, a4);
  return retstr;
}
