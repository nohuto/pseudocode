/*
 * XREFs of IpNlpConfirmForwardReachability
 * Callers:
 *     TcpNotifyTcbDelay
 * Callees:
 *     IppConfirmNeighborReachability
 *     IppInvalidateDestinationCache
 *     IppUpdateRouteDgdState
 */

void __fastcall IpNlpConfirmForwardReachability(__int64 *a1, __int64 a2)
{
  __int64 v3; // rax
  unsigned int LockArray_high; // r14d
  __int64 v6; // rbx
  int i; // edx
  __int64 v8; // rdi
  __int64 v9; // rdx
  char v10; // al
  unsigned __int64 v11; // rcx
  int v12; // r15d
  __int64 v13; // rdx
  KSPIN_LOCK *v14; // rbp
  volatile signed __int32 *v15; // rsi
  __int64 v16; // r8
  __int64 v17; // rdx
  _KLOCK_QUEUE_HANDLE v18; // [rsp+30h] [rbp-48h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-30h] BYREF

  v3 = *a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v6 = **(_QWORD **)(v3 + 8);
  IppConfirmNeighborReachability(a2);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v6 + 832), &LockHandle);
  for ( i = 0; i <= *(_DWORD *)(v6 + 840); ++i )
  {
    while ( *(_DWORD *)(((__int64)i << 6) + v6 + 896) )
    {
      ;
    }
  }
  if ( a2 == a1[24] )
  {
    v8 = a1[23];
    if ( !*((_DWORD *)a1 + 30) && v8 )
    {
      ++*(_DWORD *)(v8 + 140);
    }
    *((_WORD *)a1 + 48) = 1;
    v9 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v10 = *((_BYTE *)a1 + 40);
    v11 = (v9 + ((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL - v9) >> 1)) >> 8;
    *((_DWORD *)a1 + 30) = v11;
    *((_DWORD *)a1 + 8) = v11;
    if ( (v10 & 0x40) != 0 )
    {
      *((_BYTE *)a1 + 40) = v10 & 0xBF;
    }
    if ( v8 )
    {
      v12 = *(_DWORD *)(v8 + 132);
      v13 = **(_QWORD **)(v8 + 56);
      memset(&v18, 0, sizeof(v18));
      v14 = (KSPIN_LOCK *)(v13 + 256);
      v15 = (volatile signed __int32 *)(v13 + 320 + ((unsigned __int64)(LockArray_high & *(_DWORD *)(v13 + 264)) << 6));
      _InterlockedIncrement(v15);
      if ( !KeTestSpinLock((PKSPIN_LOCK)(v13 + 256)) )
      {
        _InterlockedDecrement(v15);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v14, &v18);
        _InterlockedIncrement(v15);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v18);
      }
      IppUpdateRouteDgdState(v8, 0, 1, 1, 3u);
      v17 = **(_QWORD **)(v8 + 56);
      _InterlockedDecrement((volatile signed __int32 *)(v17
                                                      + ((unsigned __int64)(LockArray_high & *(_DWORD *)(v17 + 264)) << 6)
                                                      + 320));
      if ( v12 )
      {
        IppInvalidateDestinationCache(v6, v17, v16);
      }
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
