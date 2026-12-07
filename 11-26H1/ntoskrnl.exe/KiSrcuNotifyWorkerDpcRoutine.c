/*
 * XREFs of KiSrcuNotifyWorkerDpcRoutine
 * Callers:
 *     <none>
 * Callees:
 *     KeDisableInterrupts
 *     KiRemoveSystemWorkPriorityKick
 *     KiSrcuNotifyGracePeriodStartedOnCpu
 *     KiSrcuNotifyWorkerSelectAndQueue
 */

__int64 __fastcall KiSrcuNotifyWorkerDpcRoutine(__int64 a1, __int64 a2, ULONG_PTR a3, __int64 a4)
{
  struct _KPRCB *CurrentPrcb; // r10
  __int64 v7; // r8
  bool v8; // r9
  __int64 v9; // r10
  __int64 v10; // r11
  __int64 v11; // rax
  __int64 v12; // r8
  __int64 *v13; // rcx
  __int64 v14; // rdx
  __int64 **v15; // rax
  struct _KPRCB *v16; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v18; // eax
  signed __int32 v19; // ett

  CurrentPrcb = KeGetCurrentPrcb();
  _InterlockedAnd((volatile signed __int32 *)(a3 + 68), ~(1 << (LOBYTE(CurrentPrcb->Number) - *(_BYTE *)(a3 + 64))));
  if ( a4 )
  {
    v8 = KeDisableInterrupts();
    if ( *(_QWORD *)(v9 + 14712) )
    {
      v11 = *(_QWORD *)(v10 + 32);
      v12 = v7 << 6;
      v13 = (__int64 *)(v12 + v11 + 8);
      v14 = *v13;
      if ( *v13 )
      {
        if ( *(_QWORD *)(v12 + v11) )
        {
          __fastfail(0xEu);
        }
        if ( (__int64 *)v14 == v13 )
        {
          *(_QWORD *)(v9 + 14712) = 0LL;
        }
        else
        {
          if ( *(__int64 **)(v14 + 8) != v13 || (v15 = *(__int64 ***)(v12 + v11 + 16), *v15 != v13) )
          {
            __fastfail(3u);
          }
          *v15 = (__int64 *)v14;
          *(_QWORD *)(v14 + 8) = v15;
        }
        *v13 = 0LL;
      }
    }
    if ( v8 )
    {
      v16 = KeGetCurrentPrcb();
      SchedulerAssist = (signed __int32 *)v16->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _m_prefetchw(SchedulerAssist);
        v18 = *SchedulerAssist;
        do
        {
          v19 = v18;
          v18 = _InterlockedCompareExchange(SchedulerAssist, v18 & 0xFFDFFFFF, v18);
        }
        while ( v19 != v18 );
        if ( (v18 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v16);
        }
      }
      _enable();
    }
  }
  else
  {
    KiSrcuNotifyGracePeriodStartedOnCpu(a2, (__int64)CurrentPrcb);
  }
  return KiSrcuNotifyWorkerSelectAndQueue(a3, a4);
}
