/*
 * XREFs of PpmInstallFeedbackCounters
 * Callers:
 *     PpmRegisterPerfStates
 * Callees:
 *     __security_check_cookie
 *     KeAcquireSpinLockAtDpcLevel
 *     KeDisableInterrupts
 *     KeQueryPerformanceCounter
 *     KeRevertToUserGroupAffinityThread
 *     KeSetSystemGroupAffinityThread
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     PpmContinueActiveTimeAccumulation
 *     PpmPerfFeedbackCounterRead
 */

void __fastcall PpmInstallFeedbackCounters(__int64 a1, __int64 a2, char a3)
{
  __int64 v4; // rcx
  int v7; // edx
  unsigned __int8 CurrentIrql; // si
  LARGE_INTEGER PerformanceCounter; // rax
  bool v10; // r15
  __int64 v11; // rdx
  __int64 i; // rdi
  __int64 v13; // rcx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v16; // eax
  signed __int32 v17; // ett
  int v18; // [rsp+30h] [rbp-58h] BYREF
  _GROUP_AFFINITY v19; // [rsp+38h] [rbp-50h] BYREF
  _GROUP_AFFINITY PreviousAffinity; // [rsp+48h] [rbp-40h] BYREF

  v4 = *(unsigned int *)(a1 + 36);
  v19 = 0LL;
  v18 = 0;
  LODWORD(v4) = *((_DWORD *)KiGlobalState + v4);
  *(_QWORD *)&v19.Group = (unsigned __int16)((unsigned int)v4 >> 6);
  v19.Mask = 1LL << v4;
  PreviousAffinity = 0LL;
  KeSetSystemGroupAffinityThread(&v19, &PreviousAffinity);
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v7) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v7);
  }
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  PpmContinueActiveTimeAccumulation((struct _KPRCB *)a1, PerformanceCounter.QuadPart);
  v10 = KeDisableInterrupts();
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 35104));
  for ( i = 0LL; i != 2; ++i )
  {
    v13 = *(_QWORD *)(a2 + 8 * i);
    if ( v13 )
    {
      if ( *(_BYTE *)(v13 + 34) )
      {
        *(_BYTE *)(a1 + 35241) = 1;
      }
      *(_QWORD *)(a1 + 8 * i + 35128) = *(_QWORD *)(a2 + 8 * i);
      LOBYTE(v11) = 1;
      *(_QWORD *)(a1 + 35104 + 8 * i + 64) = 100LL * *(_QWORD *)(a1 + 35152);
      PpmPerfFeedbackCounterRead(*(_QWORD *)(a2 + 8 * i), v11, &v18, 0LL, 0LL);
    }
  }
  if ( *(_QWORD *)(a1 + 35136) )
  {
    *(_BYTE *)(a1 + 35240) = 1;
  }
  else if ( *(_QWORD *)(a1 + 35128) )
  {
    *(_BYTE *)(a1 + 35240) = 0;
  }
  *(_BYTE *)(a1 + 35242) = a3;
  KxReleaseSpinLock((PKSPIN_LOCK)(a1 + 35104));
  if ( v10 )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v16 = *SchedulerAssist;
      do
      {
        v17 = v16;
        v16 = _InterlockedCompareExchange(SchedulerAssist, v16 & 0xFFDFFFFF, v16);
      }
      while ( v17 != v16 );
      if ( (v16 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
    _enable();
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  KeRevertToUserGroupAffinityThread(&PreviousAffinity);
}
