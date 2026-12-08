/*
 * XREFs of ObCheckActiveHandles
 * Callers:
 *     MiFinishCreateSection
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 */

bool __fastcall ObCheckActiveHandles(__int64 a1)
{
  struct _KLOCK_ENTRIES *v1; // r9
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *v4; // rdi
  AutoBoost *v5; // rax
  void *v6; // rdx
  AutoBoost *v7; // rbx
  __int64 v8; // rdi
  unsigned __int64 v9; // rax
  signed __int64 v10; // r8
  __int64 v11; // rtt

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v4 = (unsigned __int64 *)(a1 - 32);
  v5 = (AutoBoost *)KeAbPreAcquire(a1 - 32, 0LL, 0LL, v1);
  v7 = v5;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v4, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v4, v5, (struct _KTHREAD *)v4);
  }
  if ( v7 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v7, v6);
    }
    else
    {
      *((_BYTE *)v7 + 10) = 1;
    }
  }
  v8 = *(_QWORD *)(a1 - 40);
  _m_prefetchw((const void *)(a1 - 32));
  v9 = *(_QWORD *)(a1 - 32);
  v10 = v9 - 16;
  if ( v9 >> 4 <= 1 )
  {
    v10 = 0LL;
  }
  if ( (v9 & 2) != 0
    || (v11 = *(_QWORD *)(a1 - 32), v11 != _InterlockedCompareExchange64((volatile signed __int64 *)(a1 - 32), v10, v9)) )
  {
    ExfReleasePushLock((struct _LIST_ENTRY *)(a1 - 32));
  }
  KeAbPostRelease(a1 - 32);
  KeLeaveCriticalRegion();
  return v8 != 0;
}
