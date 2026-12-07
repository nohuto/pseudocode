/*
 * XREFs of SepNotifyFileSystems
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAcquireFastMutexUnsafe
 *     ExFreePoolWithTag
 *     ExReleaseFastMutexUnsafe
 *     KeLeaveCriticalRegion
 *     ObfDereferenceObjectWithTag
 */

void __fastcall SepNotifyFileSystems(_QWORD *P)
{
  struct _KTHREAD *CurrentThread; // rax
  _QWORD *i; // rdi
  _QWORD *j; // rdi
  void *v5; // rcx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireFastMutexUnsafe(&SepRmNotifyMutex);
  for ( i = SeFileSystemNotifyRoutinesHead; i; i = (_QWORD *)*i )
  {
    guard_dispatch_icall_no_overrides((__int64)(P + 4));
  }
  for ( j = SeFileSystemNotifyRoutinesExHead; j; j = (_QWORD *)*j )
  {
    guard_dispatch_icall_no_overrides((__int64)(P + 4), P[5], j[2]);
  }
  ExReleaseFastMutexUnsafe(&SepRmNotifyMutex);
  KeLeaveCriticalRegion();
  v5 = (void *)P[5];
  if ( v5 )
  {
    ObfDereferenceObjectWithTag(v5, 'SFeS');
  }
  ExFreePoolWithTag(P, 0);
}
