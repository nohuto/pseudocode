/*
 * XREFs of SmDeletePartition
 * Callers:
 *     MiDrainCrossPartitionUsage
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     CmSiFreeMemory
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExWaitForRundownProtectionRelease
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     SmPartitionCleanup
 */

void __fastcall SmDeletePartition(__int64 a1)
{
  __int64 v1; // rbx
  struct _KTHREAD *CurrentThread; // rax
  struct _KLOCK_ENTRIES *v4; // r9
  AutoBoost *v5; // rax
  void *v6; // rdx
  signed __int8 v7; // cf
  AutoBoost *v8; // rdi
  __int64 v9; // rdx
  _QWORD *v10; // r8

  v1 = *(_QWORD *)(a1 + 24);
  if ( v1 )
  {
    ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)(v1 + 2224));
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v5 = (AutoBoost *)KeAbPreAcquire((__int64)&qword_140E27E88, 0LL, 0LL, v4);
    v7 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140E27E88, 0LL);
    v8 = v5;
    if ( v7 )
    {
      ExfAcquirePushLockExclusiveEx(&qword_140E27E88, v5, (struct _KTHREAD *)&qword_140E27E88);
    }
    if ( v8 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v8, v6);
      }
      else
      {
        *((_BYTE *)v8 + 10) = 1;
      }
    }
    v9 = *(_QWORD *)(v1 + 2232);
    if ( *(_QWORD *)(v9 + 8) != v1 + 2232 || (v10 = *(_QWORD **)(v1 + 2240), *v10 != v1 + 2232) )
    {
      __fastfail(3u);
    }
    *v10 = v9;
    *(_QWORD *)(v9 + 8) = v10;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140E27E88, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&qword_140E27E88);
    }
    KeAbPostRelease((ULONG_PTR)&qword_140E27E88);
    KeLeaveCriticalRegion();
    SmPartitionCleanup(v1);
    CmSiFreeMemory((PPRIVILEGE_SET)v1);
    *(_QWORD *)(a1 + 24) = 0LL;
  }
}
