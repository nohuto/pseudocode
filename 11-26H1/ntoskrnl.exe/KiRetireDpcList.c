/*
 * XREFs of KiRetireDpcList
 * Callers:
 *     KiExecuteDpcDelegate
 *     KiExecuteSmtIsolationThread
 *     KiIdleLoop
 *     KxSwapStacksAndRetireDpcList
 * Callees:
 *     __security_check_cookie
 *     KeSignalGate
 *     KiCheckRuntimeHistoryHashTableCleanup
 *     KiEndPartialDpcProcessing
 *     KiEndThreadCycleAccumulation
 *     KiExecuteAllDpcs
 *     KiNormalPriorityReadyScan
 *     KiRcuCheckQuiescent
 *     KiRemoveSystemWorkPriorityKick
 *     KiStartThreadCycleAccumulation
 *     KiTimer2Expiration
 *     KiTimerExpiration
 *     memset_0
 */

signed __int16 __fastcall KiRetireDpcList(struct _KPRCB *a1)
{
  _KTHREAD *CurrentThread; // r13
  _KGATE *p_DpcGate; // rsi
  $9E4C81B1A14573D4CA5C42E607D32F16 *v4; // r12
  volatile signed __int16 v5; // di
  __int64 v6; // r8
  signed __int16 result; // ax
  struct _KPRCB *v8; // rcx
  unsigned int v9; // ebp
  __int64 v10; // r9
  __int64 v11; // rdx
  unsigned __int64 v12; // r8
  char v13; // si
  char v14; // r15
  struct _KPRCB *v15; // rcx
  signed __int32 *v16; // r8
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  struct _KPRCB *v19; // rcx
  signed __int32 *v20; // r8
  struct _KPRCB *v21; // rcx
  signed __int32 *v22; // r8
  signed __int32 v23; // eax
  signed __int32 v24; // ett
  unsigned int v25; // eax
  signed __int32 v26; // eax
  signed __int32 v27; // ett
  signed __int32 v28; // eax
  signed __int32 v29; // ett
  signed __int32 v30; // eax
  signed __int32 v31; // ett
  struct _KPRCB *v32; // rcx
  signed __int32 *v33; // r8
  signed __int32 v34; // eax
  signed __int32 v35; // ett
  int v36; // [rsp+30h] [rbp-1E8h] BYREF
  _BYTE v37[4]; // [rsp+34h] [rbp-1E4h] BYREF
  __int64 v38; // [rsp+38h] [rbp-1E0h]

  memset_0(v37, 0, 0x18CuLL);
  CurrentThread = a1->CurrentThread;
  p_DpcGate = &a1->DpcGate;
  v36 = 0;
  v4 = &a1->14652;
  while ( 1 )
  {
    KiEndThreadCycleAccumulation((__int64)a1, (__int64)CurrentThread, 0LL, 0);
    KiRcuCheckQuiescent((__int64)a1);
    KiCheckRuntimeHistoryHashTableCleanup(a1);
    v5 = v4->DpcRequestSlot[0];
    v4->DpcRequestSlot[0] = 1;
    if ( (v5 & 8) == 0 )
    {
      goto LABEL_3;
    }
    v5 &= ~8u;
    if ( KiSerializeTimerExpiration )
    {
      if ( !a1->ClockOwner )
      {
        goto LABEL_25;
      }
      v8 = (struct _KPRCB *)KiProcessorBlock[0];
    }
    else
    {
      v8 = a1;
    }
    if ( v8 == (struct _KPRCB *)-16768LL )
    {
LABEL_25:
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _m_prefetchw(SchedulerAssist);
        v30 = *SchedulerAssist;
        do
        {
          v31 = v30;
          v30 = _InterlockedCompareExchange(SchedulerAssist, v30 & 0xFFDFFFFF, v30);
        }
        while ( v31 != v30 );
        if ( (v30 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
      _enable();
      v38 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      goto LABEL_23;
    }
    v9 = v8->TimerTable.TableState.LastTimerHand[0];
    v10 = KiLastNonHrTimerExpiration;
    v11 = KiLastPseudoHrTimerExpiration;
    v12 = v8->TimerTable.TableState.LastTimerExpiration[0];
    v13 = KiLastNonHrTimerExpiration != v8->TimerTable.TableState.LastTimerExpiration[1];
    v14 = KiLastPseudoHrTimerExpiration != v12;
    if ( KiGlobalTimerResolutionRequests )
    {
      v13 = KiLastPseudoHrTimerExpiration != v12;
    }
    if ( KiLastPseudoHrTimerExpiration != v12 )
    {
      v8->TimerTable.TableState.LastTimerExpiration[0] = KiLastPseudoHrTimerExpiration;
      v8->TimerTable.TableState.LastTimerHand[0] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart >> 18;
    }
    if ( v13 )
    {
      v25 = v8->TimerTable.TableState.LastTimerHand[1];
      v8->TimerTable.TableState.LastTimerExpiration[1] = v10;
      if ( v9 >= v25 )
      {
        v9 = v25;
      }
      v8->TimerTable.TableState.LastTimerHand[1] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart >> 18;
    }
    if ( v11 != v12 || v13 )
    {
      v15 = KeGetCurrentPrcb();
      v16 = (signed __int32 *)v15->SchedulerAssist;
      if ( v16 )
      {
        _m_prefetchw(v16);
        v23 = *v16;
        do
        {
          v24 = v23;
          v23 = _InterlockedCompareExchange(v16, v23 & 0xFFDFFFFF, v23);
        }
        while ( v24 != v23 );
        if ( (v23 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick(v15);
        }
      }
      _enable();
      v38 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      KiTimerExpiration((__int64)a1, v9, *(unsigned __int64 *)&SharedUserData.InterruptTime.LowPart, v13, &v36);
    }
    else
    {
      v19 = KeGetCurrentPrcb();
      v20 = (signed __int32 *)v19->SchedulerAssist;
      if ( v20 )
      {
        _m_prefetchw(v20);
        v26 = *v20;
        do
        {
          v27 = v26;
          v26 = _InterlockedCompareExchange(v20, v26 & 0xFFDFFFFF, v26);
        }
        while ( v27 != v26 );
        if ( (v26 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick(v19);
        }
      }
      _enable();
      v38 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    }
    if ( a1->ClockOwner )
    {
      KiTimer2Expiration((__int64)a1, *(ULONGLONG *)&SharedUserData.InterruptTime.LowPart, v14, v13, (__int64)&v36);
    }
    p_DpcGate = &a1->DpcGate;
LABEL_23:
    _disable();
LABEL_3:
    if ( (v5 & 0x40) != 0 )
    {
      v21 = KeGetCurrentPrcb();
      v5 &= ~0x40u;
      v22 = (signed __int32 *)v21->SchedulerAssist;
      if ( v22 )
      {
        _m_prefetchw(v22);
        v28 = *v22;
        do
        {
          v29 = v28;
          v28 = _InterlockedCompareExchange(v22, v28 & 0xFFDFFFFF, v28);
        }
        while ( v29 != v28 );
        if ( (v28 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick(v21);
        }
      }
      _enable();
      KiNormalPriorityReadyScan(a1);
      _disable();
    }
    if ( !KiExecuteAllDpcs(a1, CurrentThread, &v36, 0) )
    {
      break;
    }
    if ( (v5 & 4) != 0 )
    {
      v32 = KeGetCurrentPrcb();
      v33 = (signed __int32 *)v32->SchedulerAssist;
      if ( v33 )
      {
        _m_prefetchw(v33);
        v34 = *v33;
        do
        {
          v35 = v34;
          v34 = _InterlockedCompareExchange(v33, v34 & 0xFFDFFFFF, v34);
        }
        while ( v35 != v34 );
        if ( (v34 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick(v32);
        }
      }
      _enable();
      KeSignalGate((__int64)p_DpcGate, 0);
      _disable();
    }
    LOBYTE(v6) = 1;
    KiStartThreadCycleAccumulation((__int64)a1, (__int64)CurrentThread, v6);
    result = _InterlockedCompareExchange16((volatile signed __int16 *)v4, 0, 1);
    if ( result == 1 )
    {
      a1->DpcData[0].ActiveDpc = 0LL;
      return result;
    }
  }
  LOBYTE(v6) = 1;
  KiStartThreadCycleAccumulation((__int64)a1, (__int64)CurrentThread, v6);
  return KiEndPartialDpcProcessing((__int16 *)&a1->14652, v5 | 0x80, (__int64)a1->DpcData);
}
