/*
 * XREFs of SepDeleteUnreferencedLogonSessionsInSilo
 * Callers:
 *     SeShutdownServerSilo
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     PsAttachSiloToCurrentThread
 *     PsDetachSiloFromCurrentThread
 *     SepDeleteLogonSessionTrack
 */

void __fastcall SepDeleteUnreferencedLogonSessionsInSilo(_EJOB *a1)
{
  _EJOB *v2; // r14
  __int64 i; // rdi
  struct _KTHREAD *CurrentThread; // rcx
  __int64 v5; // rbx
  _ERESOURCE *v6; // rsi
  __int64 j; // rcx
  __int64 v8; // rdx
  struct _KTHREAD *v9; // rax
  __int64 v10; // [rsp+48h] [rbp+10h] BYREF

  v2 = PsAttachSiloToCurrentThread(a1);
  for ( i = 0LL; i != 16; ++i )
  {
    CurrentThread = KeGetCurrentThread();
    v5 = SepLogonSessions;
    --CurrentThread->KernelApcDisable;
    v6 = (_ERESOURCE *)((char *)&SepRmDbLock + 104 * (i & 3));
    ExAcquireResourceExclusiveLite(v6, 1u);
    for ( j = *(_QWORD *)(v5 + 8 * i); j; j = *(_QWORD *)j )
    {
      if ( *(_EJOB **)(j + 192) == a1 )
      {
        v8 = *(_QWORD *)(j + 32);
        if ( !v8 || (*(_DWORD *)(j + 40) & 8) == 0 && v8 == 1 )
        {
          v10 = *(_QWORD *)(j + 8);
          ExReleaseResourceLite(v6);
          KeLeaveCriticalRegion();
          SepDeleteLogonSessionTrack(&v10, 0);
          v9 = KeGetCurrentThread();
          --v9->KernelApcDisable;
          ExAcquireResourceExclusiveLite(v6, 1u);
          j = SepLogonSessions + 8 * i;
        }
      }
    }
    ExReleaseResourceLite(v6);
    KeLeaveCriticalRegion();
  }
  PsDetachSiloFromCurrentThread(v2);
}
