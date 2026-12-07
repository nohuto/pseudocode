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
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *v3; // rdi
  AutoBoost *v4; // rax
  void *v5; // rdx
  AutoBoost *v6; // rbx
  __int64 v7; // rdi
  unsigned __int64 v8; // rax
  signed __int64 v9; // r8
  __int64 v10; // rtt

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v3 = (unsigned __int64 *)(a1 - 32);
  v4 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(a1 - 32), 0LL);
  v6 = v4;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v3, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v3, v4, (struct _KTHREAD *)v3);
  }
  if ( v6 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v6, v5);
    }
    else
    {
      *((_BYTE *)v6 + 10) = 1;
    }
  }
  v7 = *(_QWORD *)(a1 - 40);
  _m_prefetchw((const void *)(a1 - 32));
  v8 = *(_QWORD *)(a1 - 32);
  v9 = v8 - 16;
  if ( v8 >> 4 <= 1 )
  {
    v9 = 0LL;
  }
  if ( (v8 & 2) != 0
    || (v10 = *(_QWORD *)(a1 - 32), v10 != _InterlockedCompareExchange64((volatile signed __int64 *)(a1 - 32), v9, v8)) )
  {
    ExfReleasePushLock((_QWORD *)(a1 - 32));
  }
  KeAbPostRelease(a1 - 32);
  KeLeaveCriticalRegion();
  return v7 != 0;
}
