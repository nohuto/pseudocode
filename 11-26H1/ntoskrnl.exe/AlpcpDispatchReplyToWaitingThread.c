/*
 * XREFs of AlpcpDispatchReplyToWaitingThread
 * Callers:
 *     AlpcpAcceptConnectPort
 *     AlpcpSendMessage
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     AlpcpCaptureMessageDataSafe
 *     AlpcpExposeViewAttributeInSenderContext
 *     AlpcpLogSendMessage
 *     AlpcpLogWaitForReply
 *     AlpcpRemoveMessageFromPendingQueue
 *     AlpcpUnlockMessage
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeReleaseSemaphoreEx
 *     ObfDereferenceObject
 *     PsReferenceSiloContext
 */

__int64 __fastcall AlpcpDispatchReplyToWaitingThread(__int64 a1)
{
  ULONG_PTR v1; // rbx
  unsigned __int64 v3; // rax
  __int64 v4; // rsi
  unsigned int v5; // ebp
  unsigned int v6; // r12d
  void *v7; // r13
  int v8; // eax
  AutoBoost *v9; // rax
  void *v10; // rdx
  AutoBoost *v11; // r15
  struct _KTHREAD *CurrentThread; // rdx
  __int16 v13; // cx
  int v14; // eax
  __int16 v15; // cx
  unsigned int v16; // eax
  int v17; // r15d
  signed __int32 v18; // eax
  int v19; // ecx
  int v20; // r14d
  void *v21; // rdx
  AutoBoost *v22; // r14
  __int64 v23; // r9
  bool v25; // zf
  __int64 v26; // r13
  volatile signed __int64 *v27; // r14
  void *v28; // rdx
  AutoBoost *v29; // rbp
  __int64 v30; // rax
  __int64 v31; // rax
  unsigned int v32; // [rsp+80h] [rbp+8h]
  __int16 v33; // [rsp+88h] [rbp+10h]
  __int64 v34; // [rsp+90h] [rbp+18h]
  struct _KTHREAD *v35; // [rsp+98h] [rbp+20h]

  v1 = *(_QWORD *)(a1 + 8);
  v3 = *(unsigned __int16 *)(a1 + 52);
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  v4 = *(_QWORD *)(v1 + 24);
  if ( v3 > *(_QWORD *)(v4 + 272) )
  {
    AlpcpUnlockMessage(v1);
    return 3221225507LL;
  }
  else
  {
    v5 = *(_DWORD *)(a1 + 48);
    v6 = *(_DWORD *)(v4 + 416);
    v7 = *(void **)a1;
    v34 = *(_QWORD *)(v1 + 32);
    v8 = *(_DWORD *)(v1 + 40);
    *(_QWORD *)(v1 + 24) = 0LL;
    *(_QWORD *)(v1 + 200) = 0LL;
    v32 = v5;
    v33 = v8;
    if ( *(_WORD *)(a1 + 54) == 11 )
    {
      v9 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(v4 + 352), 0LL);
      v11 = v9;
      if ( _interlockedbittestandset64((volatile signed __int32 *)(v4 + 352), 0LL) )
      {
        ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v4 + 352), v9, (struct _KTHREAD *)(v4 + 352));
      }
      if ( v11 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v11, v10);
        }
        else
        {
          *((_BYTE *)v11 + 10) = 1;
        }
      }
      *(_DWORD *)(v4 + 416) &= ~8u;
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v4 + 352), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)(v4 + 352));
      }
      KeAbPostRelease(v4 + 352);
    }
    CurrentThread = KeGetCurrentThread();
    *(_WORD *)(v1 + 242) = *(_WORD *)(a1 + 52);
    v35 = CurrentThread;
    *(_WORD *)(v1 + 240) = *(_WORD *)(a1 + 52) - 40;
    v13 = *(_WORD *)(a1 + 54);
    *(_WORD *)(v1 + 246) = 0;
    v14 = *(_DWORD *)(v1 + 40);
    *(_WORD *)(v1 + 244) = v13;
    *(_OWORD *)(v1 + 248) = *(_OWORD *)&CurrentThread[1].CycleTime;
    if ( (v5 & 0x10000) != 0 )
    {
      v15 = v13 & 0xDFFF;
      v16 = v14 | 0x200;
    }
    else
    {
      v15 = v13 | 0x2000;
      v16 = v14 & 0xFFFFFDFF;
    }
    *(_DWORD *)(v1 + 40) = v16;
    *(_WORD *)(v1 + 244) = v15;
    PsReferenceSiloContext(v7);
    *(_DWORD *)(v1 + 40) |= 0x1000u;
    *(_QWORD *)(v1 + 24) = v7;
    v17 = v5 & 0x20000;
    if ( (v5 & 0x20000) != 0 )
    {
      _InterlockedExchange64((volatile __int64 *)&v35[1].RelativeTimerBias, v1);
      *(_DWORD *)(v1 + 40) |= 0x800u;
      ++*(_WORD *)(v1 - 30);
    }
    *(_DWORD *)(v1 + 40) |= 0x100u;
    if ( *(_QWORD *)(v1 + 16) )
    {
      AlpcpRemoveMessageFromPendingQueue(v1);
    }
    *(_DWORD *)(v1 + 40) = *(_DWORD *)(v1 + 40) & 0xFFFFFFF8 | 5;
    v18 = _InterlockedExchangeAdd((volatile signed __int32 *)(v4 + 400), 1u);
    v19 = *(_DWORD *)(v1 + 40);
    v20 = (v6 >> 1) & 3;
    *(_DWORD *)(v1 + 44) = v18 + 1;
    *(_DWORD *)(v1 + 40) = (8 * v20) | v19 & 0xFFFFFF87;
    if ( (v6 & 6) == 4 || v20 != 1 )
    {
      *(_QWORD *)(v1 + 120) = *(_QWORD *)(v4 + 56);
    }
    else
    {
      v26 = *(_QWORD *)(v4 + 16);
      v27 = (volatile signed __int64 *)(v26 - 16);
      v29 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(v26 - 16), 0LL);
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v26 - 16), 17LL, 0LL) )
      {
        ExfAcquirePushLockSharedEx(v26 - 16, 0LL, v29, v26 - 16);
      }
      if ( v29 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v29, v28);
        }
        else
        {
          *((_BYTE *)v29 + 10) = 1;
        }
      }
      v30 = *(_QWORD *)(v26 + 8);
      if ( v30 )
      {
        v31 = *(_QWORD *)(v30 + 56);
      }
      else
      {
        v31 = 0LL;
      }
      *(_QWORD *)(v1 + 120) = v31;
      if ( _InterlockedCompareExchange64(v27, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared(v27);
      }
      KeAbPostRelease((ULONG_PTR)v27);
    }
    if ( *(_QWORD *)(v1 + 176) )
    {
      AlpcpCaptureMessageDataSafe(v1);
      *(_QWORD *)(v1 + 176) = 0LL;
    }
    v22 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(v4 + 352), 0LL);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v4 + 352), 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx(v4 + 352, 0LL, v22, v4 + 352);
    }
    if ( v22 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v22, v21);
      }
      else
      {
        *((_BYTE *)v22 + 10) = 1;
      }
    }
    if ( *(_QWORD *)(v1 + 144) )
    {
      AlpcpExposeViewAttributeInSenderContext((char *)v4, v1);
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v4 + 352), 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(v4 + 352);
    }
    KeAbPostRelease(v4 + 352);
    if ( AlpcpLogEnabled )
    {
      AlpcpLogSendMessage(v1);
    }
    if ( v17 )
    {
      v25 = AlpcpLogEnabled == 0;
      *(_QWORD *)(v1 + 32) = v35;
      *(_QWORD *)(a1 + 24) = v34;
      if ( !v25 )
      {
        AlpcpLogWaitForReply(v1);
      }
      AlpcpUnlockMessage(v1);
    }
    else
    {
      *(_QWORD *)(v1 + 32) = 0LL;
      --*(_WORD *)(v1 - 30);
      AlpcpUnlockMessage(v1);
      if ( (v32 & 4) != 0 )
      {
        *(_QWORD *)(a1 + 24) = v34;
      }
      else
      {
        KeReleaseSemaphoreEx(v34 + 1304, 1, 1, v23, (v32 >> 21) & 2, 0LL);
      }
    }
    if ( (v33 & 0x1000) != 0 )
    {
      ObfDereferenceObject((PVOID)v4);
    }
    return 0LL;
  }
}
