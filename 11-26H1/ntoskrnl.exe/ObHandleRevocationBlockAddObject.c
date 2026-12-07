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
  AutoBoost *v8; // rax
  void *v9; // rdx
  AutoBoost *v10; // rsi
  __int64 *v11; // rax
  unsigned __int64 v12; // rax
  signed __int64 v13; // r8
  __int64 v14; // rtt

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
    v8 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(a1 + 16), 0LL);
    v10 = v8;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 16), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a1 + 16), v8, (struct _KTHREAD *)(a1 + 16));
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
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)(v3 + 16), a1, 0LL) )
    {
      v11 = *(__int64 **)(a1 + 8);
      if ( *v11 != a1 )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v3 = a1;
      v4 = 1;
      *(_QWORD *)(v3 + 8) = v11;
      *v11 = v3;
      *(_QWORD *)(a1 + 8) = v3;
    }
    _m_prefetchw((const void *)(a1 + 16));
    v12 = *(_QWORD *)(a1 + 16);
    v13 = v12 - 16;
    if ( v12 >> 4 <= 1 )
    {
      v13 = 0LL;
    }
    if ( (v12 & 2) != 0
      || (v14 = *(_QWORD *)(a1 + 16),
          v14 != _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 16), v13, v12)) )
    {
      ExfReleasePushLock((_QWORD *)(a1 + 16));
    }
    KeAbPostRelease(a1 + 16);
    KeLeaveCriticalRegion();
    if ( v7 && !v4 )
    {
      ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(a1 + 24));
    }
  }
}
