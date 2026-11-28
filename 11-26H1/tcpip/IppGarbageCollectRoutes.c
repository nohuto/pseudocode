/*
 * XREFs of IppGarbageCollectRoutes @ 0x1400CF13C
 * Callers:
 *     IpFlcDeleteInterface @ 0x1400CE920 (IpFlcDeleteInterface.c)
 *     IppDeleteSubInterface @ 0x14011D6B4 (IppDeleteSubInterface.c)
 * Callees:
 *     IppInvalidateDestinationCache @ 0x140022A1C (IppInvalidateDestinationCache.c)
 *     IppDeleteUnicastRoute @ 0x1400CBB48 (IppDeleteUnicastRoute.c)
 *     RtlAcquireScalableWriteLock @ 0x1400D0A90 (RtlAcquireScalableWriteLock.c)
 */

void __fastcall IppGarbageCollectRoutes(__int64 a1)
{
  __int64 v2; // rdx
  int v3; // r8d
  int v4; // r15d
  __int64 v5; // rdi
  __int64 v6; // rbx
  __int64 Data; // rax
  __int64 v8; // r14
  __int64 v9; // rax
  int v10; // [rsp+28h] [rbp-48h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-30h] BYREF
  __int128 v12; // [rsp+58h] [rbp-18h] BYREF
  __int64 v13; // [rsp+68h] [rbp-8h]
  int v14; // [rsp+A0h] [rbp+30h] BYREF
  __int64 v15; // [rsp+A8h] [rbp+38h] BYREF

  v15 = 0LL;
  v13 = 0LL;
  v14 = 1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v12 = 0LL;
  RtlAcquireScalableWriteLock(a1 + 256, &LockHandle);
  do
  {
    LOWORD(v10) = 0;
    v4 = PtEnumOverTable(*(_QWORD *)(a1 + 576), 0LL, 0LL, &v12, 0LL, v10, &v14, &v15);
    if ( !v14 )
      break;
    v5 = v15;
    if ( v15 )
    {
      do
      {
        v6 = *(_QWORD *)(v5 + 8) - 8LL;
        Data = PtGetData(v5, v2);
        LOBYTE(v2) = *(_BYTE *)(v5 + 28);
        v8 = 0LL;
        if ( Data != v6 )
          v8 = v6;
        if ( (v2 & 0x20) != 0
          || (*(_BYTE *)(*(_QWORD *)(v5 + 56) + 392LL) & 1) != 0
          || (v2 & 1) == 0 && (v9 = *(_QWORD *)(v5 + 160)) != 0 && *(_QWORD *)(*(_QWORD *)(v9 + 16) + 48LL) )
        {
          IppDeleteUnicastRoute(a1, v5);
        }
        v5 = v8;
      }
      while ( v8 );
    }
  }
  while ( v4 != -1073741197 );
  IppInvalidateDestinationCache(a1, v2, v3);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
