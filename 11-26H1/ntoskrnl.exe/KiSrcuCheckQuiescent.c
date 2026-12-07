/*
 * XREFs of KiSrcuCheckQuiescent
 * Callers:
 *     KiSrcuNotifyGracePeriodStartedOnCpu
 * Callees:
 *     KeDisableInterrupts
 *     KiRemoveSystemWorkPriorityKick
 *     KiSrcuFlushCompleted
 *     KiSrcuReportQuiescent
 */

void __fastcall KiSrcuCheckQuiescent(__int64 a1)
{
  bool v2; // al
  __int64 *v3; // rdi
  bool v4; // r8
  __int64 *v5; // rax
  __int64 *v6; // rcx
  __int64 **v7; // rax
  __int64 v8; // rax
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  struct _KPRCB *v11; // rcx
  signed __int32 *v12; // r8
  signed __int32 v13; // eax
  signed __int32 v14; // ett
  signed __int32 v15; // eax
  signed __int32 v16; // ett

  if ( *(_QWORD *)(a1 + 14712) )
  {
    v2 = KeDisableInterrupts();
    v3 = *(__int64 **)(a1 + 14712);
    v4 = v2;
    if ( v3 )
    {
      v5 = (__int64 *)*v3;
      if ( *(v3 - 1) )
      {
        if ( v3 != v5 )
        {
          *(_QWORD *)(a1 + 14712) = v5;
        }
      }
      else
      {
        if ( v5 == v3 )
        {
          *(_QWORD *)(a1 + 14712) = 0LL;
        }
        else
        {
          *(_QWORD *)(a1 + 14712) = v5;
          v6 = (__int64 *)*v3;
          if ( *(__int64 **)(*v3 + 8) != v3 || (v7 = (__int64 **)v3[1], *v7 != v3) )
          {
            __fastfail(3u);
          }
          *v7 = v6;
          v6[1] = (__int64)v7;
        }
        v8 = v3[6];
        *v3 = 0LL;
        v3[2] = *(_QWORD *)(v8 + 56);
      }
      if ( v4 )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
        if ( SchedulerAssist )
        {
          _m_prefetchw(SchedulerAssist);
          v13 = *SchedulerAssist;
          do
          {
            v14 = v13;
            v13 = _InterlockedCompareExchange(SchedulerAssist, v13 & 0xFFDFFFFF, v13);
          }
          while ( v14 != v13 );
          if ( (v13 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
        _enable();
      }
      if ( (unsigned int)KiSrcuReportQuiescent((__int64)(v3 - 1), a1) )
      {
        KiSrcuFlushCompleted((__int64 *)v3[6], 0);
      }
    }
    else if ( v2 )
    {
      v11 = KeGetCurrentPrcb();
      v12 = (signed __int32 *)v11->SchedulerAssist;
      if ( v12 )
      {
        _m_prefetchw(v12);
        v15 = *v12;
        do
        {
          v16 = v15;
          v15 = _InterlockedCompareExchange(v12, v15 & 0xFFDFFFFF, v15);
        }
        while ( v16 != v15 );
        if ( (v15 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v11);
        }
      }
      _enable();
    }
  }
}
