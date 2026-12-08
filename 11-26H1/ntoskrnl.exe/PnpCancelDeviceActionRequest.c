/*
 * XREFs of PnpCancelDeviceActionRequest
 * Callers:
 *     PiCMDeviceAction
 *     PiControlGetSetDeviceStatus
 *     PiQueueDeviceRequest
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 */

void __fastcall PnpCancelDeviceActionRequest(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *v6; // rdi
  AutoBoost *v7; // rax
  void *v8; // rdx
  AutoBoost *v9; // rbx
  unsigned __int64 v10; // rax
  signed __int64 v11; // r8
  __int64 v12; // rtt

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v6 = (unsigned __int64 *)(a1 + 88);
  v7 = (AutoBoost *)KeAbPreAcquire(a1 + 88, 0LL, 0LL, a4);
  v9 = v7;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v6, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v6, v7, (struct _KTHREAD *)v6);
  }
  if ( v9 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v9, v8);
    }
    else
    {
      *((_BYTE *)v9 + 10) = 1;
    }
  }
  *(_BYTE *)(a1 + 96) = 1;
  _m_prefetchw((const void *)(a1 + 88));
  v10 = *(_QWORD *)(a1 + 88);
  v11 = v10 - 16;
  if ( v10 >> 4 <= 1 )
  {
    v11 = 0LL;
  }
  if ( (v10 & 2) != 0
    || (v12 = *(_QWORD *)(a1 + 88), v12 != _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 88), v11, v10)) )
  {
    ExfReleasePushLock((struct _LIST_ENTRY *)(a1 + 88));
  }
  KeAbPostRelease(a1 + 88);
  KeLeaveCriticalRegion();
}
