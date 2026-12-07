/*
 * XREFs of ExpWnfNotifyNameSubscribers
 * Callers:
 *     ExpNtUpdateWnfStateData
 *     ExpWnfCompleteThreadSubscriptions
 *     ExpWnfDeleteProcessContext
 *     ExpWnfDeleteSubscription
 *     ExpWnfDeliverThreadNotifications
 *     ExpWnfDispatchKernelSubscription
 *     ExpWnfNotifyNameSubscribers
 *     ExpWnfSubscribeNameInstance
 *     NtDeleteWnfStateName
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     ExpWnfDispatchKernelSubscription
 *     ExpWnfNotifyNameSubscribers
 *     ExQueueWorkItem
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeSetEvent
 */

void __fastcall ExpWnfNotifyNameSubscribers(__int64 a1, int a2, int a3, unsigned int a4)
{
  volatile signed __int64 *v4; // r15
  int v5; // esi
  __int64 v6; // r13
  unsigned int v7; // edi
  int v8; // r12d
  int v9; // ebp
  void *v10; // rdx
  AutoBoost *v11; // rbx
  __int64 *v12; // rbx
  __int64 *v13; // r14
  __int64 v14; // rax
  __int64 v15; // r13
  AutoBoost *v16; // rax
  void *v17; // rdx
  AutoBoost *v18; // rsi
  int v19; // edx
  int v20; // eax
  _QWORD *v21; // rcx
  int v22; // esi
  __int64 v23; // rax
  _KEVENT *v24; // rcx
  _BOOL8 v25; // r8
  __int64 v26; // rax

  v4 = (volatile signed __int64 *)(a1 + 112);
  v5 = a3;
  v6 = a1;
  v7 = a4;
  v8 = 0;
  v9 = 1;
  v11 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(a1 + 112), 0LL);
  if ( _InterlockedCompareExchange64(v4, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v4, 0LL, v11, v4);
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
  v12 = *(__int64 **)(v6 + 120);
  v13 = (__int64 *)(v6 + 120);
  if ( v12 != (__int64 *)(v6 + 120) )
  {
    while ( 1 )
    {
      if ( v9 && (*((_BYTE *)v12 + 36) & 1) != 0 )
      {
        v9 = 0;
      }
      v14 = *(v12 - 3);
      if ( !v14 )
      {
        goto LABEL_39;
      }
      v15 = *(_QWORD *)(v14 + 1512);
      v16 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(v15 + 104), 0LL);
      v18 = v16;
      if ( _interlockedbittestandset64((volatile signed __int32 *)(v15 + 104), 0LL) )
      {
        ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v15 + 104), v16, (struct _KTHREAD *)(v15 + 104));
      }
      if ( v18 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v18, v17);
        }
        else
        {
          *((_BYTE *)v18 + 10) = 1;
        }
      }
      v19 = *((_DWORD *)v12 + 9) & a2;
      if ( (*((_BYTE *)v12 + 36) & (unsigned __int8)a2 & 8) != 0 )
      {
        v26 = *(v12 - 2);
        if ( v26 )
        {
          if ( *(_DWORD *)(v26 + 164) )
          {
            v19 &= ~8u;
          }
        }
      }
      if ( !v19 )
      {
        if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v15 + 104), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((volatile signed __int64 *)(v15 + 104));
        }
        KeAbPostRelease(v15 + 104);
        goto LABEL_39;
      }
      v20 = *((_DWORD *)v12 + 14);
      if ( v20 )
      {
        v22 = 0;
        if ( v20 != 3 )
        {
          goto LABEL_34;
        }
      }
      else
      {
        v21 = *(_QWORD **)(v15 + 120);
        if ( *v21 != v15 + 112 )
        {
          __fastfail(3u);
        }
        v12[6] = (__int64)v21;
        v12[5] = v15 + 112;
        *v21 = v12 + 5;
        *(_QWORD *)(v15 + 120) = v12 + 5;
      }
      v22 = 1;
      *((_DWORD *)v12 + 14) = 1;
LABEL_34:
      if ( (v19 & 1) != 0 && ((*((_BYTE *)v12 + 60) | *((_BYTE *)v12 + 64)) & 1) == 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(v12 - 2) + 164));
        v19 &= ~8u;
      }
      *((_DWORD *)v12 + 15) = (*((_DWORD *)v12 + 15) | v19) & *((_DWORD *)v12 + 9);
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v15 + 104), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)(v15 + 104));
      }
      KeAbPostRelease(v15 + 104);
      v23 = *(v12 - 3);
      if ( v22 )
      {
        if ( (PEPROCESS)v23 == PsInitialSystemProcess )
        {
          v8 = 1;
        }
        else
        {
          v24 = *(_KEVENT **)(*(_QWORD *)(v23 + 1512) + 128LL);
          if ( v24 )
          {
            KeSetEvent(v24, 1, 0);
          }
        }
      }
LABEL_39:
      v12 = (__int64 *)*v12;
      if ( v12 == v13 )
      {
        v7 = a4;
        v5 = a3;
        v6 = a1;
        break;
      }
    }
  }
  if ( _InterlockedCompareExchange64(v4, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v4);
  }
  KeAbPostRelease((ULONG_PTR)v4);
  if ( v9 && (a2 & 1) != 0 )
  {
    v25 = !v8 && v5;
    ExpWnfNotifyNameSubscribers(v6, 8LL, v25, v7);
  }
  if ( v8 && v5 )
  {
    if ( v7 )
    {
      ExpWnfDispatchKernelSubscription();
    }
    else
    {
      _InterlockedOr((volatile signed __int32 *)(ExpWnfDispatcher + 40), 2u);
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(ExpWnfDispatcher + 40), 3, 2) == 2 )
      {
        ExQueueWorkItem((PWORK_QUEUE_ITEM)(ExpWnfDispatcher + 8), DelayedWorkQueue);
      }
    }
  }
}
