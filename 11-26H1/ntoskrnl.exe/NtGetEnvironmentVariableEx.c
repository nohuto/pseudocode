/*
 * XREFs of NtGetEnvironmentVariableEx
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireFastMutexUnsafe
 *     ExReleaseFastMutexUnsafe
 *     IoGetEnvironmentVariableEx
 *     KeLeaveCriticalRegion
 */

__int64 __fastcall NtGetEnvironmentVariableEx(const WCHAR *a1, __int64 a2, __int64 a3, int *a4, int *a5)
{
  struct _KTHREAD *CurrentThread; // rax
  unsigned int EnvironmentVariable; // ebx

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
  EnvironmentVariable = IoGetEnvironmentVariableEx(a1, a2, a3, a4, a5);
  ExReleaseFastMutexUnsafe(&ExpEnvironmentLock);
  KeLeaveCriticalRegion();
  return EnvironmentVariable;
}
