/*
 * XREFs of CcAmILowPriorityWriter
 * Callers:
 *     CcFlushCacheAcquireRange
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

bool __fastcall CcAmILowPriorityWriter(__int64 a1)
{
  __int64 v1; // rsi
  AutoBoost *v2; // rax
  void *v3; // rdx
  AutoBoost *v4; // rdi
  bool v5; // di

  v1 = *(_QWORD *)(a1 + 536);
  v2 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(v1 + 1280), 0LL);
  v4 = v2;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(v1 + 1280), 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v1 + 1280), v2, (struct _KTHREAD *)(v1 + 1280));
  }
  if ( v4 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v4, v3);
    }
    else
    {
      *((_BYTE *)v4 + 10) = 1;
    }
  }
  v5 = *(_QWORD *)(v1 + 1256) == (_QWORD)KeGetCurrentThread();
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v1 + 1280), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(v1 + 1280));
  }
  KeAbPostRelease(v1 + 1280);
  return v5;
}
