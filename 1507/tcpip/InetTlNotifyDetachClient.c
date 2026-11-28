/*
 * XREFs of InetTlNotifyDetachClient @ 0x1C018E400
 * Callers:
 *     <none>
 * Callees:
 *     InetDereferenceClient @ 0x1C005D864 (InetDereferenceClient.c)
 *     RtlAcquireWriteLock @ 0x1C005DB6C (RtlAcquireWriteLock.c)
 */

__int64 __fastcall InetTlNotifyDetachClient(_QWORD *a1)
{
  __int64 v1; // rdi
  __int64 v3; // rcx
  _QWORD *v4; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = a1[7];
  RtlAcquireWriteLock(a1[3] + 768LL, &LockHandle);
  v3 = *a1;
  v4 = (_QWORD *)a1[1];
  if ( *(_QWORD **)(*a1 + 8LL) != a1 || (_QWORD *)*v4 != a1 )
    __fastfail(3u);
  *v4 = v3;
  *(_QWORD *)(v3 + 8) = v4;
  a1[1] = a1;
  *a1 = a1;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  a1[6] = v1;
  InetDereferenceClient((__int64)a1);
  return 259LL;
}
