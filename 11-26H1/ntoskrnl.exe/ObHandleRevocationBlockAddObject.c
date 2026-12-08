/*
 * XREFs of ObHandleRevocationBlockAddObject
 * Callers:
 *     ObpCreateHandle
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExAcquireRundownProtection_0
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     ExReleaseRundownProtection_0
 *     Feature_2259030329__private_IsEnabledDeviceUsageNoInline
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     OBJECT_HEADER_TO_HANDLE_REVOCATION_INFO
 */

void __fastcall ObHandleRevocationBlockAddObject(signed __int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  char v4; // r14
  BOOLEAN v5; // al
  struct _KTHREAD *CurrentThread; // rcx
  BOOLEAN v7; // r12
  struct _KLOCK_ENTRIES *v8; // r9
  AutoBoost *v9; // rax
  void *v10; // rdx
  AutoBoost *v11; // rsi
  __int64 *v12; // rax
  unsigned __int64 v13; // rax
  signed __int64 v14; // r8
  __int64 v15; // rtt

  v3 = OBJECT_HEADER_TO_HANDLE_REVOCATION_INFO(a2 - 48);
  if ( (unsigned int)Feature_2259030329__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)(v3 + 16), a1, 0LL)
      && _InterlockedIncrement64((volatile signed __int64 *)(a1 + 32)) <= 1 )
    {
      __fastfail(0xEu);
    }
  }
  else
  {
    v4 = 0;
    v5 = ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(a1 + 24));
    CurrentThread = KeGetCurrentThread();
    v7 = v5;
    --CurrentThread->KernelApcDisable;
    v9 = (AutoBoost *)KeAbPreAcquire(a1 + 16, 0LL, 0LL, v8);
    v11 = v9;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 16), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a1 + 16), v9, (struct _KTHREAD *)(a1 + 16));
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
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)(v3 + 16), a1, 0LL) )
    {
      v12 = *(__int64 **)(a1 + 8);
      if ( *v12 != a1 )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v3 = a1;
      v4 = 1;
      *(_QWORD *)(v3 + 8) = v12;
      *v12 = v3;
      *(_QWORD *)(a1 + 8) = v3;
    }
    _m_prefetchw((const void *)(a1 + 16));
    v13 = *(_QWORD *)(a1 + 16);
    v14 = v13 - 16;
    if ( v13 >> 4 <= 1 )
    {
      v14 = 0LL;
    }
    if ( (v13 & 2) != 0
      || (v15 = *(_QWORD *)(a1 + 16),
          v15 != _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 16), v14, v13)) )
    {
      ExfReleasePushLock((struct _LIST_ENTRY *)(a1 + 16));
    }
    KeAbPostRelease(a1 + 16);
    KeLeaveCriticalRegion();
    if ( v7 && !v4 )
    {
      ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(a1 + 24));
    }
  }
}
