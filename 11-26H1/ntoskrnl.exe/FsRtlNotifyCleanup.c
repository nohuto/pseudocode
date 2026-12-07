/*
 * XREFs of FsRtlNotifyCleanup
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireFastMutexUnsafe
 *     ExFreePoolWithTag
 *     ExReleaseFastMutexUnsafe
 *     FsRtlIsNotifyOnList
 *     FsRtlNotifyCleanupOneEntry
 *     SeReleaseSubjectContext
 */

void __stdcall FsRtlNotifyCleanup(PNOTIFY_SYNC NotifySync, PLIST_ENTRY NotifyList, PVOID FsContext)
{
  struct _SECURITY_SUBJECT_CONTEXT *v6; // rdi
  struct _KTHREAD *CurrentThread; // rsi
  char *v8; // rax
  struct _SECURITY_SUBJECT_CONTEXT *v10; // [rsp+58h] [rbp+20h] BYREF

  v6 = 0LL;
  v10 = 0LL;
  CurrentThread = KeGetCurrentThread();
  if ( CurrentThread != *((struct _KTHREAD **)NotifySync + 7) )
  {
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)NotifySync);
    *((_QWORD *)NotifySync + 7) = CurrentThread;
  }
  ++*((_DWORD *)NotifySync + 16);
  v8 = (char *)FsRtlIsNotifyOnList(NotifyList, (__int64)FsContext);
  if ( v8 )
  {
    FsRtlNotifyCleanupOneEntry(v8, &v10);
    v6 = v10;
  }
  if ( (*((_DWORD *)NotifySync + 16))-- == 1 )
  {
    *((_QWORD *)NotifySync + 7) = 0LL;
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)NotifySync);
  }
  if ( v6 )
  {
    SeReleaseSubjectContext(v6);
    ExFreePoolWithTag(v6, 0);
  }
}
