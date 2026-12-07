/*
 * XREFs of KiRcuCheckQuiescent
 * Callers:
 *     ?KiForceIdleParkUnparkProcessor@@YAXPEAU_KPRCB@@E@Z
 *     CcForceWriteThrough
 *     KeClockInterruptNotify
 *     KeRcuReadUnlock
 *     KeRemovePriQueue
 *     KeRemoveQueueEx
 *     KeWaitForAlertByThreadId
 *     KiDispatchInterrupt
 *     KiRetireDpcList
 * Callees:
 *     KeDisableInterrupts
 *     KiRcuFlushCompleted
 *     KiRcuReportQuiescentState
 *     KiRemoveSystemWorkPriorityKick
 *     KiSrcuFlushCompleted
 *     KiSrcuReportQuiescent
 */

void __fastcall KiRcuCheckQuiescent(__int64 a1)
{
  unsigned __int64 *v2; // rcx
  bool v3; // al
  __int64 *v4; // rdi
  bool v5; // r8
  __int64 *v6; // rax
  __int64 *v7; // rcx
  __int64 **v8; // rax
  __int64 v9; // rax
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  struct _KPRCB *v12; // rcx
  signed __int32 *v13; // r8
  signed __int32 v14; // eax
  signed __int32 v15; // ett
  bool v16; // al
  struct _KPRCB *v17; // rcx
  signed __int32 *v18; // r8
  signed __int32 v19; // eax
  signed __int32 v20; // ett
  signed __int32 v21; // eax
  signed __int32 v22; // ett
  signed __int32 v23[10]; // [rsp+0h] [rbp-28h] BYREF

  if ( *(_BYTE *)(a1 + 32) <= 1u )
  {
    if ( *(_QWORD *)(a1 + 14712) )
    {
      v3 = KeDisableInterrupts();
      v4 = *(__int64 **)(a1 + 14712);
      v5 = v3;
      if ( v4 )
      {
        v6 = (__int64 *)*v4;
        if ( *(v4 - 1) )
        {
          if ( v4 != v6 )
          {
            *(_QWORD *)(a1 + 14712) = v6;
          }
        }
        else
        {
          if ( v6 == v4 )
          {
            *(_QWORD *)(a1 + 14712) = 0LL;
          }
          else
          {
            *(_QWORD *)(a1 + 14712) = v6;
            v7 = (__int64 *)*v4;
            if ( *(__int64 **)(*v4 + 8) != v4 || (v8 = (__int64 **)v4[1], *v8 != v4) )
            {
              __fastfail(3u);
            }
            *v8 = v7;
            v7[1] = (__int64)v8;
          }
          v9 = v4[6];
          *v4 = 0LL;
          v4[2] = *(_QWORD *)(v9 + 56);
        }
        if ( v5 )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
          if ( SchedulerAssist )
          {
            _m_prefetchw(SchedulerAssist);
            v14 = *SchedulerAssist;
            do
            {
              v15 = v14;
              v14 = _InterlockedCompareExchange(SchedulerAssist, v14 & 0xFFDFFFFF, v14);
            }
            while ( v15 != v14 );
            if ( (v14 & 0x200000) != 0 )
            {
              KiRemoveSystemWorkPriorityKick(CurrentPrcb);
            }
          }
          _enable();
        }
        if ( (unsigned int)KiSrcuReportQuiescent((__int64)(v4 - 1), a1) )
        {
          KiSrcuFlushCompleted((__int64 *)v4[6], 0);
        }
      }
      else if ( v3 )
      {
        v12 = KeGetCurrentPrcb();
        v13 = (signed __int32 *)v12->SchedulerAssist;
        if ( v13 )
        {
          _m_prefetchw(v13);
          v19 = *v13;
          do
          {
            v20 = v19;
            v19 = _InterlockedCompareExchange(v13, v19 & 0xFFDFFFFF, v19);
          }
          while ( v20 != v19 );
          if ( (v19 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick(v12);
          }
        }
        _enable();
      }
    }
    if ( *(_BYTE *)(a1 + 14693) && !*(_DWORD *)(a1 + 14688) )
    {
      v16 = KeDisableInterrupts();
      if ( *(_BYTE *)(a1 + 14693) && !*(_DWORD *)(a1 + 14688) )
      {
        *(_BYTE *)(a1 + 14693) = 0;
        _InterlockedOr(v23, 0);
        *(_QWORD *)(a1 + 14696) = qword_140F16428;
      }
      if ( v16 )
      {
        v17 = KeGetCurrentPrcb();
        v18 = (signed __int32 *)v17->SchedulerAssist;
        if ( v18 )
        {
          _m_prefetchw(v18);
          v21 = *v18;
          do
          {
            v22 = v21;
            v21 = _InterlockedCompareExchange(v18, v21 & 0xFFDFFFFF, v21);
          }
          while ( v22 != v21 );
          if ( (v21 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick(v17);
          }
        }
        _enable();
      }
    }
    if ( *(_QWORD *)(a1 + 14696) != *(_QWORD *)(a1 + 14704) )
    {
      v2 = (unsigned __int64 *)((char *)&KiRcuData + 32 * *(unsigned int *)(a1 + 36));
      if ( (*(_QWORD *)(v2[1] + 48) & *v2) == 0 )
      {
        if ( (unsigned int)KiRcuReportQuiescentState(v2, *(_QWORD *)(a1 + 14696), 0) )
        {
          KiRcuFlushCompleted(*(unsigned __int8 *)(a1 + 14694));
        }
      }
    }
  }
}
