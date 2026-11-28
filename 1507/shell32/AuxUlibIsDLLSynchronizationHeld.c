/*
 * XREFs of AuxUlibIsDLLSynchronizationHeld @ 0x1800BBAB0
 * Callers:
 *     ?_ShouldCreateBackgroundThread@CShellExecute@@AEAA_NXZ @ 0x18006D5F8 (-_ShouldCreateBackgroundThread@CShellExecute@@AEAA_NXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

BOOL __stdcall AuxUlibIsDLLSynchronizationHeld(PBOOL SynchronizationHeld)
{
  DWORD v3; // ecx

  if ( dword_1807173B4 == 1 )
    goto LABEL_7;
  if ( dword_1807173E0 != 1 )
  {
    v3 = 1;
LABEL_13:
    SetLastError(v3);
    return 0;
  }
  if ( qword_1807173D8 )
    return ((__int64 (__fastcall *)(PBOOL))qword_1807173D8)(SynchronizationHeld);
  if ( dword_1807173B4 )
  {
LABEL_12:
    v3 = 50;
    goto LABEL_13;
  }
  if ( (unsigned int)dword_1807173BC < 5 )
  {
    dword_1807173B4 = 2;
    goto LABEL_12;
  }
  qword_1807172D8 = (__int64)&NtCurrentPeb()->LoaderLock->OwningThread;
  _InterlockedExchange(&dword_1807173B4, (_DWORD)qword_1807173D8 + 1);
LABEL_7:
  *SynchronizationHeld = *(_QWORD *)qword_1807172D8 && *(_QWORD *)qword_1807172D8 == GetCurrentThreadId();
  return 1;
}
