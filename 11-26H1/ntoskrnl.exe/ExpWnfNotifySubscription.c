/*
 * XREFs of ExpWnfNotifySubscription
 * Callers:
 *     ExpWnfSubscribeWnfStateChange
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExpWnfInsertSubscriptionInPendingQueue
 *     ExpWnfStartKernelDispatcher
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeSetEvent
 */

void __fastcall ExpWnfNotifySubscription(__int64 a1, __int64 a2, int a3, int a4)
{
  volatile signed __int64 *v4; // rbx
  __int64 v8; // rdi
  void *v9; // rdx
  AutoBoost *v10; // rsi
  _KEVENT *v11; // rcx

  v4 = (volatile signed __int64 *)(a1 + 112);
  v8 = 0LL;
  v10 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(a1 + 112), 0LL);
  if ( _InterlockedCompareExchange64(v4, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v4, 0LL, v10, v4);
  }
  if ( v10 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v10, v9);
    }
    else
    {
      *((_BYTE *)v10 + 10) = 1;
    }
  }
  if ( *(_QWORD *)(a2 + 48) && (unsigned int)ExpWnfInsertSubscriptionInPendingQueue(a2, a3) )
  {
    v8 = *(_QWORD *)(a2 + 40);
  }
  if ( _InterlockedCompareExchange64(v4, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v4);
  }
  KeAbPostRelease((ULONG_PTR)v4);
  if ( v8 )
  {
    if ( PsInitialSystemProcess == (PEPROCESS)v8 )
    {
      ExpWnfStartKernelDispatcher(a4);
    }
    else
    {
      v11 = *(_KEVENT **)(*(_QWORD *)(v8 + 1512) + 128LL);
      if ( v11 )
      {
        KeSetEvent(v11, 1, 0);
      }
    }
  }
}
