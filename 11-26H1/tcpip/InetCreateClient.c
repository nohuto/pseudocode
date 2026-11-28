/*
 * XREFs of InetCreateClient @ 0x1401C44D0
 * Callers:
 *     InetTlNotifyAttachClient @ 0x1401C4340 (InetTlNotifyAttachClient.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x140093AD0 (RtlAcquireWriteLock.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall InetCreateClient(__int64 a1, __int64 a2, __int128 *a3, __int64 a4, char *a5)
{
  size_t v6; // r8
  __int128 v9; // xmm0
  __int64 (__fastcall *v10)(__int64, char *); // rax
  __int64 result; // rax
  _QWORD *v12; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  v6 = *(unsigned int *)(a1 + 112);
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(a5, 0, v6);
  v9 = *a3;
  *((_QWORD *)a5 + 8) = a4;
  *((_WORD *)a5 + 12) = 0;
  *(_OWORD *)(a5 + 40) = v9;
  *((_QWORD *)a5 + 2) = 1LL;
  v10 = *(__int64 (__fastcall **)(__int64, char *))(a1 + 632);
  if ( !v10 || (result = v10(a1, a5), (int)result >= 0) )
  {
    if ( _InterlockedIncrement64((volatile signed __int64 *)a1) <= 1 )
      __fastfail(0xEu);
    *((_QWORD *)a5 + 4) = a1;
    if ( _InterlockedIncrement64((volatile signed __int64 *)a5 + 2) <= 1 )
      __fastfail(0xEu);
    RtlAcquireWriteLock(a1 + 648, &LockHandle);
    v12 = *(_QWORD **)(a1 + 672);
    if ( *v12 != a1 + 664 )
      __fastfail(3u);
    *(_QWORD *)a5 = a1 + 664;
    *((_QWORD *)a5 + 1) = v12;
    *v12 = a5;
    *(_QWORD *)(a1 + 672) = a5;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return 0LL;
  }
  return result;
}
