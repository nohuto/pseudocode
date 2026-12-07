/*
 * XREFs of FsRtlNotifyCleanupAll
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireFastMutexUnsafe
 *     ExFreePoolWithTag
 *     ExReleaseFastMutexUnsafe
 *     FsRtlNotifyCleanupOneEntry
 *     SeReleaseSubjectContext
 */

void __stdcall FsRtlNotifyCleanupAll(PNOTIFY_SYNC NotifySync, PLIST_ENTRY NotifyList)
{
  struct _KTHREAD *CurrentThread; // rdi
  _LIST_ENTRY *i; // rcx
  _LIST_ENTRY *Flink; // r14
  PSECURITY_SUBJECT_CONTEXT v7; // rdi
  PSECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+50h] [rbp+18h] BYREF

  SubjectContext = 0LL;
  CurrentThread = KeGetCurrentThread();
  if ( CurrentThread != *((struct _KTHREAD **)NotifySync + 7) )
  {
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)NotifySync);
    *((_QWORD *)NotifySync + 7) = CurrentThread;
  }
  ++*((_DWORD *)NotifySync + 16);
  for ( i = NotifyList->Flink; i != NotifyList; i = Flink )
  {
    Flink = i->Flink;
    FsRtlNotifyCleanupOneEntry((char *)&i[-2], &SubjectContext);
    v7 = SubjectContext;
    if ( SubjectContext )
    {
      SeReleaseSubjectContext(SubjectContext);
      ExFreePoolWithTag(v7, 0);
    }
  }
  if ( (*((_DWORD *)NotifySync + 16))-- == 1 )
  {
    *((_QWORD *)NotifySync + 7) = 0LL;
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)NotifySync);
  }
}
