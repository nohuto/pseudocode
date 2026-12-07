/*
 * XREFs of WdipSemActivateInstance
 * Callers:
 *     WdipSemDisableScenario
 *     WdipSemEnableScenario
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 */

void __fastcall WdipSemActivateInstance(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v3; // rax
  void *v4; // rdx
  signed __int8 v5; // cf
  AutoBoost *v6; // rbx
  signed __int64 v7; // r8
  ULONG_PTR v8; // rtt

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v3 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&qword_140F04BB8, 0LL);
  v5 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140F04BB8, 0LL);
  v6 = v3;
  if ( v5 )
  {
    ExfAcquirePushLockExclusiveEx(&qword_140F04BB8, v3, (struct _KTHREAD *)&qword_140F04BB8);
  }
  if ( v6 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v6, v4);
    }
    else
    {
      *((_BYTE *)v6 + 10) = 1;
    }
  }
  *(_DWORD *)(a1 + 44) = 0;
  _m_prefetchw(&qword_140F04BB8);
  v7 = qword_140F04BB8 - 16;
  if ( qword_140F04BB8 >> 4 <= 1 )
  {
    v7 = 0LL;
  }
  if ( (qword_140F04BB8 & 2) != 0
    || (v8 = qword_140F04BB8,
        v8 != _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140F04BB8, v7, qword_140F04BB8)) )
  {
    ExfReleasePushLock(&qword_140F04BB8);
  }
  KeAbPostRelease((ULONG_PTR)&qword_140F04BB8);
  KeLeaveCriticalRegion();
}
