/*
 * XREFs of PopFxNotifySxTransitionState
 * Callers:
 *     PoBroadcastSystemState
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExQueueWorkItem
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeWaitForSingleObject
 */

void __fastcall PopFxNotifySxTransitionState(char a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  AutoBoost *v4; // rax
  void *v5; // rdx
  signed __int8 v6; // cf
  AutoBoost *v7; // rdi
  AutoBoost *v8; // rax
  void *v9; // rdx
  AutoBoost *v10; // rdi
  _WORK_QUEUE_ITEM *v11; // rcx
  __int64 v12; // rax

  if ( a1 )
  {
    v4 = (AutoBoost *)KeAbPreAcquire((__int64)&PopFxUpdateDripsConstraintContext, 0LL, 0LL, a4);
    v6 = _interlockedbittestandset64((volatile signed __int32 *)&PopFxUpdateDripsConstraintContext, 0LL);
    v7 = v4;
    if ( v6 )
    {
      ExfAcquirePushLockExclusiveEx(
        &PopFxUpdateDripsConstraintContext,
        v4,
        (struct _KTHREAD *)&PopFxUpdateDripsConstraintContext);
    }
    if ( v7 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v7, v5);
      }
      else
      {
        *((_BYTE *)v7 + 10) = 1;
      }
    }
    byte_140F138B8 = 1;
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)&PopFxUpdateDripsConstraintContext,
            0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&PopFxUpdateDripsConstraintContext);
    }
    KeAbPostRelease((ULONG_PTR)&PopFxUpdateDripsConstraintContext);
    KeWaitForSingleObject(&stru_140F138C0, Executive, 0, 0, 0LL);
  }
  else
  {
    v8 = (AutoBoost *)KeAbPreAcquire((__int64)&PopFxUpdateDripsConstraintContext, 0LL, 0LL, a4);
    v6 = _interlockedbittestandset64((volatile signed __int32 *)&PopFxUpdateDripsConstraintContext, 0LL);
    v10 = v8;
    if ( v6 )
    {
      ExfAcquirePushLockExclusiveEx(
        &PopFxUpdateDripsConstraintContext,
        v8,
        (struct _KTHREAD *)&PopFxUpdateDripsConstraintContext);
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
    byte_140F138B8 = 0;
    while ( 1 )
    {
      v11 = (_WORK_QUEUE_ITEM *)qword_140F138A8;
      if ( (__int64 *)qword_140F138A8 == &qword_140F138A8 )
      {
        break;
      }
      if ( *(__int64 **)(qword_140F138A8 + 8) != &qword_140F138A8
        || (v12 = *(_QWORD *)qword_140F138A8, *(_QWORD *)(*(_QWORD *)qword_140F138A8 + 8LL) != qword_140F138A8) )
      {
        __fastfail(3u);
      }
      qword_140F138A8 = *(_QWORD *)qword_140F138A8;
      *(_QWORD *)(v12 + 8) = &qword_140F138A8;
      ExQueueWorkItem(v11 + 1, DelayedWorkQueue);
    }
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)&PopFxUpdateDripsConstraintContext,
            0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&PopFxUpdateDripsConstraintContext);
    }
    KeAbPostRelease((ULONG_PTR)&PopFxUpdateDripsConstraintContext);
  }
}
