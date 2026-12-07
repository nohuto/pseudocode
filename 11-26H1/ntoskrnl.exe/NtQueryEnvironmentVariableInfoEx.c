/*
 * XREFs of NtQueryEnvironmentVariableInfoEx
 * Callers:
 *     PopEnableSystemSleepCheckpoint
 * Callees:
 *     ExAcquireFastMutexUnsafe
 *     ExReleaseFastMutexUnsafe
 *     IoQueryEnvironmentVariableInfoEx
 *     KeLeaveCriticalRegion
 */

__int64 __fastcall NtQueryEnvironmentVariableInfoEx(unsigned int a1, PDEVICE_OBJECT *a2, __int64 *a3, __int64 *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  unsigned int EnvironmentVariableInfo; // ebx

  if ( (_DWORD)qword_140F03C30 != 2 )
  {
    return 3221225474LL;
  }
  if ( KeGetCurrentThread()->PreviousMode )
  {
    return 3221225569LL;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireFastMutexUnsafe(&ExpEnvironmentLock);
  EnvironmentVariableInfo = IoQueryEnvironmentVariableInfoEx(a1, a2, a3, a4);
  ExReleaseFastMutexUnsafe(&ExpEnvironmentLock);
  KeLeaveCriticalRegion();
  return EnvironmentVariableInfo;
}
