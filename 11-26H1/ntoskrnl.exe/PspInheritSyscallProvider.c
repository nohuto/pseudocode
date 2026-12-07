/*
 * XREFs of PspInheritSyscallProvider
 * Callers:
 *     PspInsertProcess
 * Callees:
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     PspAttachProcessToSyscallProvider
 *     PspLockProcessShared
 *     PspUnlockProcessShared
 */

__int64 __fastcall PspInheritSyscallProvider(_QWORD *a1, __int64 a2)
{
  _EX_RUNDOWN_REF *v2; // rdi
  struct _KTHREAD *CurrentThread; // rbx
  unsigned int v7; // r14d
  struct _KLOCK_ENTRIES *v8; // r9

  v2 = *(_EX_RUNDOWN_REF **)(a2 + 1976);
  if ( !v2 )
  {
    return 0LL;
  }
  CurrentThread = KeGetCurrentThread();
  PspLockProcessShared(a2, (__int64)CurrentThread);
  v7 = *(_DWORD *)(a2 + 2000);
  PspUnlockProcessShared(a2, (__int64)CurrentThread);
  if ( ExAcquireRundownProtection_0(v2 + 7) )
  {
    PspAttachProcessToSyscallProvider(a1, (__int64)v2, v7, v8);
    ExReleaseRundownProtection_0(v2 + 7);
    return 0LL;
  }
  return 3221225558LL;
}
