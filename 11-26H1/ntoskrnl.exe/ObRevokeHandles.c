/*
 * XREFs of ObRevokeHandles
 * Callers:
 *     SepDeleteLogonSessionTrack
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     Feature_2259030329__private_IsEnabledDeviceUsageNoInline
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     ObpHandleRevocationBlockRemoveInsertedObject
 */

void __fastcall ObRevokeHandles(signed __int64 a1)
{
  struct _KLOCK_ENTRIES *v2; // r9
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v4; // rax
  void *v5; // rdx
  AutoBoost *v6; // rdi
  __int64 *v7; // rdi
  __int64 *v8; // rcx
  unsigned __int64 v9; // rax
  signed __int64 v10; // r8
  __int64 v11; // rtt

  if ( (unsigned int)Feature_2259030329__private_IsEnabledDeviceUsageNoInline() )
  {
    *(_BYTE *)(a1 + 40) = 1;
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v4 = (AutoBoost *)KeAbPreAcquire(a1 + 16, 0LL, 0LL, v2);
    v6 = v4;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 16), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a1 + 16), v4, (struct _KTHREAD *)(a1 + 16));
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
    v7 = *(__int64 **)a1;
    while ( v7 != (__int64 *)a1 )
    {
      v8 = v7;
      v7 = (__int64 *)*v7;
      ObpHandleRevocationBlockRemoveInsertedObject(v8, a1, 1LL, 1);
    }
    _m_prefetchw((const void *)(a1 + 16));
    v9 = *(_QWORD *)(a1 + 16);
    v10 = v9 - 16;
    if ( v9 >> 4 <= 1 )
    {
      v10 = 0LL;
    }
    if ( (v9 & 2) != 0
      || (v11 = *(_QWORD *)(a1 + 16), v11 != _InterlockedCompareExchange64(
                                               (volatile signed __int64 *)(a1 + 16),
                                               v10,
                                               v9)) )
    {
      ExfReleasePushLock((struct _LIST_ENTRY *)(a1 + 16));
    }
    KeAbPostRelease(a1 + 16);
    KeLeaveCriticalRegion();
  }
}
