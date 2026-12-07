/*
 * XREFs of AlpcpDispatchReplyToPort
 * Callers:
 *     AlpcpAcceptConnectPort
 *     AlpcpSendMessage
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     AlpcpCancelMessage
 *     AlpcpClearOwnerPortMessage
 *     AlpcpCompleteDispatchMessage
 *     AlpcpLockCommunicationInfoForReply
 *     AlpcpReferenceReplyTargetPorts
 *     AlpcpRemoveMessageFromPendingQueue
 *     AlpcpSetOwnerPortMessage
 *     AlpcpUnlockMessage
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     ObfDereferenceObject
 */

__int64 __fastcall AlpcpDispatchReplyToPort(__int64 a1)
{
  ULONG_PTR v1; // rbx
  __int64 v2; // r15
  int v4; // r12d
  __int64 v5; // rbp
  _QWORD *v6; // rax
  _QWORD *v7; // r14
  int v8; // esi
  struct _KTHREAD *CurrentThread; // rsi
  int v10; // r8d
  __int16 v11; // dx
  __int16 v12; // ax
  __int16 v13; // dx
  int v14; // eax
  unsigned int v15; // r8d
  _QWORD *v16; // rcx
  PVOID v17; // r13
  volatile signed __int64 *v18; // rbp
  void *v19; // rdx
  AutoBoost *v20; // r15
  ULONG_PTR v22; // rdi
  AutoBoost *v23; // rax
  void *v24; // rdx
  AutoBoost *v25; // r13
  signed __int32 v26[22]; // [rsp+0h] [rbp-58h] BYREF
  PVOID Object; // [rsp+60h] [rbp+8h] BYREF
  PVOID v28; // [rsp+68h] [rbp+10h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v2 = *(_QWORD *)a1;
  v4 = *(_DWORD *)(a1 + 48);
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  v28 = 0LL;
  Object = 0LL;
  if ( !*(_QWORD *)(v1 + 24) )
  {
    __int2c();
  }
  if ( *(_QWORD *)(v1 + 184) != *(_QWORD *)(v2 + 16) && *(_QWORD *)(v1 + 192) != v2 )
  {
    __int2c();
  }
  v5 = *(_QWORD *)(v1 + 24);
  v6 = AlpcpLockCommunicationInfoForReply(v5, v2, &v28, &Object);
  v7 = v6;
  if ( !v6 )
  {
    __int2c();
  }
  if ( *(_QWORD **)(v1 + 184) != v6 )
  {
    __int2c();
  }
  if ( *(_QWORD *)(v1 + 192) != *v6 )
  {
    __int2c();
  }
  if ( (*(_DWORD *)(v2 + 416) & 0x20) != 0 && !_bittest((const signed __int32 *)(v2 + 256), 0xCu)
    || (*(_DWORD *)(v5 + 416) & 0x20) != 0 && !_bittest((const signed __int32 *)(v5 + 256), 0xCu) )
  {
    v22 = (ULONG_PTR)(v6 - 2);
    if ( _InterlockedCompareExchange64(v6 - 2, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(v6 - 2);
    }
    v8 = -1073741769;
    goto LABEL_42;
  }
  if ( (unsigned __int64)*(unsigned __int16 *)(a1 + 52) <= *((_QWORD *)v28 + 34) )
  {
    v8 = AlpcpReferenceReplyTargetPorts((unsigned __int64)v28, (unsigned __int64)Object);
    if ( v8 >= 0 )
    {
      *(_QWORD *)(v1 + 200) = 0LL;
      if ( *(_WORD *)(a1 + 54) == 11 )
      {
        if ( (*(_DWORD *)(v5 + 416) & 6) != 4 )
        {
          __int2c();
        }
        v23 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(v5 + 352), 0LL);
        v25 = v23;
        if ( _interlockedbittestandset64((volatile signed __int32 *)(v5 + 352), 0LL) )
        {
          ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v5 + 352), v23, (struct _KTHREAD *)(v5 + 352));
        }
        if ( v25 )
        {
          if ( (KiAbpGlobalState & 1) != 0 )
          {
            AutoBoost::KiAbpPostAcquire(v25, v24);
          }
          else
          {
            *((_BYTE *)v25 + 10) = 1;
          }
        }
        if ( (*(_DWORD *)(v5 + 416) & 8) == 0 )
        {
          __int2c();
        }
        *(_DWORD *)(v5 + 416) &= ~8u;
        if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v5 + 352), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((volatile signed __int64 *)(v5 + 352));
        }
        KeAbPostRelease(v5 + 352);
      }
      CurrentThread = KeGetCurrentThread();
      v10 = *(_DWORD *)(v1 + 40);
      *(_WORD *)(v1 + 242) = *(_WORD *)(a1 + 52);
      *(_WORD *)(v1 + 240) = *(_WORD *)(a1 + 52) - 40;
      v11 = *(_WORD *)(a1 + 54);
      *(_WORD *)(v1 + 244) = v11;
      v12 = v11 | 0x2000;
      *(_WORD *)(v1 + 246) = 0;
      v13 = v11 & 0xDFFF;
      *(_OWORD *)(v1 + 248) = *(_OWORD *)&CurrentThread[1].CycleTime;
      if ( (v4 & 0x10000) == 0 )
      {
        v13 = v12;
      }
      v14 = v10 | 0x200;
      *(_WORD *)(v1 + 244) = v13;
      v15 = v10 & 0xFFFFFDFF;
      if ( (v4 & 0x10000) == 0 )
      {
        v14 = v15;
      }
      *(_DWORD *)(v1 + 40) = v14 | 0x10000;
      _InterlockedOr(v26, 0);
      AlpcpClearOwnerPortMessage(v1);
      AlpcpSetOwnerPortMessage(v1, (void *)v2);
      v16 = Object;
      *(_DWORD *)(v1 + 44) = _InterlockedIncrement((volatile signed __int32 *)Object + 100);
      *(_QWORD *)(v1 + 120) = v16[7];
      ObfDereferenceObject(v16);
      if ( *(_QWORD *)(v1 + 16) )
      {
        AlpcpRemoveMessageFromPendingQueue(v1);
      }
      v17 = v28;
      v18 = (volatile signed __int64 *)((char *)v28 + 352);
      v20 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)((char *)v28 + 352), 0LL);
      if ( _InterlockedCompareExchange64(v18, 17LL, 0LL) )
      {
        ExfAcquirePushLockSharedEx(v18, 0LL, v20, v18);
      }
      if ( v20 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v20, v19);
        }
        else
        {
          *((_BYTE *)v20 + 10) = 1;
        }
      }
      if ( (v4 & 0x20000) != 0 )
      {
        if ( *(_QWORD *)(v1 + 32) )
        {
          __int2c();
        }
        *(_DWORD *)(v1 + 40) &= ~0x100u;
        *(_QWORD *)(v1 + 32) = CurrentThread;
        if ( (*((_DWORD *)&CurrentThread[1].SwapListEntry + 3) & 0x20) != 0 )
        {
          __int2c();
        }
        if ( HIDWORD(CurrentThread[1].KernelStack) )
        {
          __int2c();
        }
        *(_WORD *)(v1 - 30) += 2;
        _InterlockedExchange64((volatile __int64 *)&CurrentThread[1].RelativeTimerBias, v1);
      }
      *(_QWORD *)(a1 + 32) = v17;
      *(_QWORD *)(a1 + 16) = v7;
      if ( (*(_BYTE *)(v1 + 160) & 1) != 0 )
      {
        *(_DWORD *)(a1 + 48) |= 8u;
      }
      AlpcpCompleteDispatchMessage(a1);
      return 0LL;
    }
    v22 = (ULONG_PTR)(v7 - 2);
    if ( _InterlockedCompareExchange64(v7 - 2, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(v7 - 2);
    }
LABEL_42:
    KeAbPostRelease(v22);
    AlpcpCancelMessage(v2, v1, 0x10000);
    return (unsigned int)v8;
  }
  if ( _InterlockedCompareExchange64(v6 - 2, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v6 - 2);
  }
  KeAbPostRelease((ULONG_PTR)(v7 - 2));
  AlpcpUnlockMessage(v1);
  return 3221225507LL;
}
