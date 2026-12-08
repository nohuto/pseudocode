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
  struct _KLOCK_ENTRIES *v1; // r9
  ULONG_PTR v2; // rbx
  unsigned __int64 v4; // rax
  __int64 v5; // rsi
  unsigned int v6; // ebp
  unsigned int v7; // r12d
  void *v8; // r13
  int v9; // eax
  AutoBoost *v10; // rax
  void *v11; // rdx
  AutoBoost *v12; // r15
  struct _KTHREAD *CurrentThread; // rdx
  __int16 v14; // cx
  int v15; // eax
  __int16 v16; // cx
  unsigned int v17; // eax
  struct _KLOCK_ENTRIES *v18; // r9
  int v19; // r15d
  signed __int32 v20; // eax
  int v21; // ecx
  int v22; // r14d
  void *v23; // rdx
  AutoBoost *v24; // r14
  __int64 v25; // r9
  bool v27; // zf
  __int64 v28; // r13
  unsigned __int64 *v29; // r14
  void *v30; // rdx
  AutoBoost *v31; // rbp
  __int64 v32; // rax
  __int64 v33; // rax
  unsigned int v34; // [rsp+80h] [rbp+8h]
  __int16 v35; // [rsp+88h] [rbp+10h]
  __int64 v36; // [rsp+90h] [rbp+18h]
  struct _KTHREAD *v37; // [rsp+98h] [rbp+20h]

  v2 = *(_QWORD *)(a1 + 8);
  v4 = *(unsigned __int16 *)(a1 + 52);
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  v5 = *(_QWORD *)(v2 + 24);
  if ( v4 > *(_QWORD *)(v5 + 272) )
  {
    AlpcpUnlockMessage(v2);
    return 3221225507LL;
  }
  else
  {
    v6 = *(_DWORD *)(a1 + 48);
    v7 = *(_DWORD *)(v5 + 416);
    v8 = *(void **)a1;
    v36 = *(_QWORD *)(v2 + 32);
    v9 = *(_DWORD *)(v2 + 40);
    *(_QWORD *)(v2 + 24) = 0LL;
    *(_QWORD *)(v2 + 200) = 0LL;
    v34 = v6;
    v35 = v9;
    if ( *(_WORD *)(a1 + 54) == 11 )
    {
      v10 = (AutoBoost *)KeAbPreAcquire(v5 + 352, 0LL, 0LL, v1);
      v12 = v10;
      if ( _interlockedbittestandset64((volatile signed __int32 *)(v5 + 352), 0LL) )
      {
        ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v5 + 352), v10, (struct _KTHREAD *)(v5 + 352));
      }
      if ( v12 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v12, v11);
        }
        else
        {
          *((_BYTE *)v12 + 10) = 1;
        }
      }
      *(_DWORD *)(v5 + 416) &= ~8u;
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v5 + 352), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)(v5 + 352));
      }
      KeAbPostRelease(v5 + 352);
    }
    CurrentThread = KeGetCurrentThread();
    *(_WORD *)(v2 + 242) = *(_WORD *)(a1 + 52);
    v37 = CurrentThread;
    *(_WORD *)(v2 + 240) = *(_WORD *)(a1 + 52) - 40;
    v14 = *(_WORD *)(a1 + 54);
    *(_WORD *)(v2 + 246) = 0;
    v15 = *(_DWORD *)(v2 + 40);
    *(_WORD *)(v2 + 244) = v14;
    *(_OWORD *)(v2 + 248) = *(_OWORD *)&CurrentThread[1].CycleTime;
    if ( (v6 & 0x10000) != 0 )
    {
      v16 = v14 & 0xDFFF;
      v17 = v15 | 0x200;
    }
    else
    {
      v16 = v14 | 0x2000;
      v17 = v15 & 0xFFFFFDFF;
    }
    *(_DWORD *)(v2 + 40) = v17;
    *(_WORD *)(v2 + 244) = v16;
    PsReferenceSiloContext(v8);
    *(_DWORD *)(v2 + 40) |= 0x1000u;
    *(_QWORD *)(v2 + 24) = v8;
    v19 = v6 & 0x20000;
    if ( (v6 & 0x20000) != 0 )
    {
      _InterlockedExchange64((volatile __int64 *)&v37[1].RelativeTimerBias, v2);
      *(_DWORD *)(v2 + 40) |= 0x800u;
      ++*(_WORD *)(v2 - 30);
    }
    *(_DWORD *)(v2 + 40) |= 0x100u;
    if ( *(_QWORD *)(v2 + 16) )
    {
      AlpcpRemoveMessageFromPendingQueue(v2);
    }
    *(_DWORD *)(v2 + 40) = *(_DWORD *)(v2 + 40) & 0xFFFFFFF8 | 5;
    v20 = _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 400), 1u);
    v21 = *(_DWORD *)(v2 + 40);
    v22 = (v7 >> 1) & 3;
    *(_DWORD *)(v2 + 44) = v20 + 1;
    *(_DWORD *)(v2 + 40) = (8 * v22) | v21 & 0xFFFFFF87;
    if ( (v7 & 6) == 4 || v22 != 1 )
    {
      *(_QWORD *)(v2 + 120) = *(_QWORD *)(v5 + 56);
    }
    else
    {
      v28 = *(_QWORD *)(v5 + 16);
      v29 = (unsigned __int64 *)(v28 - 16);
      v31 = (AutoBoost *)KeAbPreAcquire(v28 - 16, 0LL, 0LL, v18);
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v28 - 16), 17LL, 0LL) )
      {
        ExfAcquirePushLockSharedEx((unsigned __int64 *)(v28 - 16), 0, v31, (struct _KLOCK_ENTRIES *)(v28 - 16));
      }
      if ( v31 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v31, v30);
        }
        else
        {
          *((_BYTE *)v31 + 10) = 1;
        }
      }
      v32 = *(_QWORD *)(v28 + 8);
      if ( v32 )
      {
        v33 = *(_QWORD *)(v32 + 56);
      }
      else
      {
        v33 = 0LL;
      }
      *(_QWORD *)(v2 + 120) = v33;
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)v29, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared(v29);
      }
      KeAbPostRelease((ULONG_PTR)v29);
    }
    if ( *(_QWORD *)(v2 + 176) )
    {
      AlpcpCaptureMessageDataSafe(v2);
      *(_QWORD *)(v2 + 176) = 0LL;
    }
    v24 = (AutoBoost *)KeAbPreAcquire(v5 + 352, 0LL, 0LL, v18);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v5 + 352), 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx((unsigned __int64 *)(v5 + 352), 0, v24, (struct _KLOCK_ENTRIES *)(v5 + 352));
    }
    if ( v24 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v24, v23);
      }
      else
      {
        *((_BYTE *)v24 + 10) = 1;
      }
    }
    if ( *(_QWORD *)(v2 + 144) )
    {
      AlpcpExposeViewAttributeInSenderContext((char *)v5, v2);
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v5 + 352), 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((unsigned __int64 *)(v5 + 352));
    }
    KeAbPostRelease(v5 + 352);
    if ( AlpcpLogEnabled )
    {
      AlpcpLogSendMessage(v2);
    }
    if ( v19 )
    {
      v27 = AlpcpLogEnabled == 0;
      *(_QWORD *)(v2 + 32) = v37;
      *(_QWORD *)(a1 + 24) = v36;
      if ( !v27 )
      {
        AlpcpLogWaitForReply(v2);
      }
      AlpcpUnlockMessage(v2);
    }
    else
    {
      *(_QWORD *)(v2 + 32) = 0LL;
      --*(_WORD *)(v2 - 30);
      AlpcpUnlockMessage(v2);
      if ( (v34 & 4) != 0 )
      {
        *(_QWORD *)(a1 + 24) = v36;
      }
      else
      {
        KeReleaseSemaphoreEx((_KSEMAPHORE *)(v36 + 1304), 1, 1, v25, (v34 >> 21) & 2, 0LL);
      }
    }
    if ( (v35 & 0x1000) != 0 )
    {
      ObfDereferenceObject((PVOID)v5);
    }
    return 0LL;
  }
}
