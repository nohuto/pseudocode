/*
 * XREFs of PopRecordPoIrpBlackboxInformation
 * Callers:
 *     PopRecordPoBlackboxInformation
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeAcquireInStackQueuedSpinLock
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseInStackQueuedSpinLock
 *     KeReleaseSpinLock
 *     KiQueryUnbiasedInterruptTime
 *     memmove
 *     NtPowerInformation
 *     PopDiagGetDriverName
 */

void PopRecordPoIrpBlackboxInformation()
{
  __int64 v0; // rbx
  int v1; // r14d
  void *v2; // rsi
  SIZE_T v3; // rdi
  KIRQL v4; // al
  int v5; // r12d
  __int64 v6; // rcx
  unsigned __int64 v7; // r11
  __int64 v8; // rax
  _DWORD *Pool2; // rax
  __int64 v10; // rcx
  _DWORD *v11; // r15
  __int64 i; // r14
  __int64 v13; // r12
  __int64 v14; // rbx
  size_t v15; // rbx
  __int128 InputBuffer; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v17; // [rsp+40h] [rbp-C0h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-B0h] BYREF
  _WORD Src[64]; // [rsp+70h] [rbp-90h] BYREF

  InputBuffer = 0LL;
  v17 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(&PopIrpLock, &LockHandle);
  v0 = PopIrpList;
  v1 = 0;
  PopIrpLockThread = (__int64)KeGetCurrentThread();
  v2 = 0LL;
  v3 = 64LL;
  while ( (__int64 *)v0 != &PopIrpList )
  {
    v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v0 + 288));
    v5 = *(_DWORD *)(v0 + 296);
    if ( v5 == 1 )
    {
      v6 = *(_QWORD *)(v0 + 48);
    }
    else
    {
      v6 = 0LL;
    }
    *(_QWORD *)(v0 + 304) = v6;
    KeReleaseSpinLock((PKSPIN_LOCK)(v0 + 288), v4);
    if ( v5 == 1 )
    {
      if ( (int)PopDiagGetDriverName(*(_QWORD *)(v0 + 32), Src) >= 0 )
      {
        v8 = -1LL;
        do
        {
          ++v8;
        }
        while ( Src[v8] );
        v7 = 2 * v8 + 26;
        if ( v7 < 0x18 )
        {
          goto LABEL_14;
        }
      }
      if ( v3 + v7 < v3 )
      {
        goto LABEL_14;
      }
      ++v1;
      v3 += v7;
    }
    v0 = *(_QWORD *)v0;
  }
  if ( !v1 )
  {
LABEL_14:
    v3 = 0LL;
    goto LABEL_26;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v3, 'BBOP');
  v2 = Pool2;
  if ( Pool2 )
  {
    Pool2[1] = 1;
    v11 = Pool2 + 10;
    *Pool2 = v3;
    Pool2[2] = v1;
    *((_QWORD *)Pool2 + 2) = &PopIrpList;
    *((_QWORD *)Pool2 + 3) = &PopIrpThreadList;
    *((_QWORD *)Pool2 + 4) = ExWorkerQueue;
    for ( i = PopIrpList; (__int64 *)i != &PopIrpList; i = *(_QWORD *)i )
    {
      if ( *(_QWORD *)(i + 304) )
      {
        LOBYTE(v10) = 1;
        v11[2] = *(unsigned __int8 *)(i + 184);
        v11[3] = *(_DWORD *)(i + 188);
        v11[4] = *(_DWORD *)(i + 192);
        v13 = 24LL;
        v11[1] = (KiQueryUnbiasedInterruptTime(v10) - *(_QWORD *)(i + 304)) / 0x2710;
        if ( (int)PopDiagGetDriverName(*(_QWORD *)(i + 32), Src) >= 0 )
        {
          v14 = -1LL;
          do
          {
            ++v14;
          }
          while ( Src[v14] );
          v15 = 2 * v14;
          v13 = v15 + 26;
          memmove(v11 + 5, Src, v15);
          *(_WORD *)((char *)v11 + v15 + 20) = 0;
        }
        *v11 = v13;
        v11 = (_DWORD *)((char *)v11 + v13);
      }
    }
  }
LABEL_26:
  PopIrpLockThread = 0LL;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v3 )
  {
    *(_QWORD *)&v17 = 0LL;
    *((_QWORD *)&v17 + 1) = 4LL;
    *(_QWORD *)&InputBuffer = v2;
    *((_QWORD *)&InputBuffer + 1) = (unsigned int)v3;
    NtPowerInformation(UpdateBlackBoxRecorder, &InputBuffer, 0x20u, 0LL, 0);
  }
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 'BBOP');
  }
}
