/*
 * XREFs of IpNlpConfirmForwardReachability @ 0x14004FBE0
 * Callers:
 *     TcpNotifyTcbDelay @ 0x14004F870 (TcpNotifyTcbDelay.c)
 * Callees:
 *     IppInvalidateDestinationCache @ 0x140022A1C (IppInvalidateDestinationCache.c)
 *     IppConfirmNeighborReachability @ 0x14004FDF4 (IppConfirmNeighborReachability.c)
 *     IppUpdateRouteDgdState @ 0x14004FFA0 (IppUpdateRouteDgdState.c)
 */

void __fastcall IpNlpConfirmForwardReachability(__int64 *a1, __int64 a2)
{
  __int64 v3; // rax
  unsigned int LockArray_high; // r14d
  __int64 v6; // rbx
  int i; // edx
  __int64 v8; // rdi
  unsigned __int64 v9; // kr00_8
  __int64 v10; // rdx
  char v11; // al
  unsigned __int64 v12; // rcx
  int v13; // r15d
  __int64 v14; // rdx
  KSPIN_LOCK *v15; // rbp
  volatile signed __int32 *v16; // rsi
  int v17; // r9d
  int v18; // r8d
  __int64 v19; // rdx
  struct _KLOCK_QUEUE_HANDLE v20; // [rsp+30h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-30h] BYREF

  v3 = *a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v6 = **(_QWORD **)(v3 + 8);
  IppConfirmNeighborReachability(a2);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v6 + 832), &LockHandle);
  for ( i = 0; i <= *(_DWORD *)(v6 + 840); ++i )
  {
    while ( *(_DWORD *)(((__int64)i << 6) + v6 + 896) )
      ;
  }
  if ( a2 == a1[24] )
  {
    v8 = a1[23];
    if ( !*((_DWORD *)a1 + 30) && v8 )
      ++*(_DWORD *)(v8 + 140);
    v9 = MEMORY[0xFFFFF78000000008];
    *((_WORD *)a1 + 48) = 1;
    v10 = (v9 / 0x2710 * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v11 = *((_BYTE *)a1 + 40);
    v12 = (v10 + ((v9 / 0x2710 - v10) >> 1)) >> 8;
    *((_DWORD *)a1 + 30) = v12;
    *((_DWORD *)a1 + 8) = v12;
    if ( (v11 & 0x40) != 0 )
      *((_BYTE *)a1 + 40) = v11 & 0xBF;
    if ( v8 )
    {
      v13 = *(_DWORD *)(v8 + 132);
      v14 = **(_QWORD **)(v8 + 56);
      memset(&v20, 0, sizeof(v20));
      v15 = (KSPIN_LOCK *)(v14 + 256);
      v16 = (volatile signed __int32 *)(v14 + 320 + ((unsigned __int64)(LockArray_high & *(_DWORD *)(v14 + 264)) << 6));
      _InterlockedIncrement(v16);
      if ( !KeTestSpinLock((PKSPIN_LOCK)(v14 + 256)) )
      {
        _InterlockedDecrement(v16);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v15, &v20);
        _InterlockedIncrement(v16);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v20);
      }
      LOBYTE(v17) = 1;
      IppUpdateRouteDgdState(v8, 0, 1, v17, 3);
      v19 = **(_QWORD **)(v8 + 56);
      _InterlockedDecrement((volatile signed __int32 *)(v19
                                                      + ((unsigned __int64)(LockArray_high & *(_DWORD *)(v19 + 264)) << 6)
                                                      + 320));
      if ( v13 )
        IppInvalidateDestinationCache(v6, v19, v18);
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
