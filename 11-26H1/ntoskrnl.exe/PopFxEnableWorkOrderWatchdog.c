/*
 * XREFs of PopFxEnableWorkOrderWatchdog
 * Callers:
 *     PopFxDispatchPluginWorkOnce
 *     PopFxHandleDirectedPowerTransition
 * Callees:
 *     DifObjTrkRemoveItem
 *     KeAcquireSpinLockRaiseToDpc
 *     KiCancelTimer
 *     KiComputeDueTime
 *     KiEncodeTolerableDelayValue
 *     KiExitDispatcher
 *     KiInsertTimerTable
 *     KiLowerIrqlProcessIrqlFlags
 *     KiObjTrkTimerPend
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseSpinLockInstrumented
 *     KiTimerWaitTest
 *     KiTraceSetTimer
 *     PsTimerResolutionActive
 */

__int64 __fastcall PopFxEnableWorkOrderWatchdog(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdi
  __int64 v3; // rbx
  unsigned __int8 v4; // bp
  volatile signed __int32 *v5; // rsi
  int v6; // edx
  char v7; // r12
  __int64 v8; // r15
  __int64 CurrentIrql; // rax
  struct _KPRCB *CurrentPrcb; // r14
  bool v11; // al
  unsigned int v12; // r9d
  unsigned __int64 v13; // rbx
  __int64 *v14; // rax
  __int64 v15; // rax
  unsigned int v16; // edx
  __int64 v17; // rcx
  __int64 v19; // rcx
  __int64 retaddr; // [rsp+68h] [rbp+0h]
  unsigned int v21; // [rsp+70h] [rbp+8h] BYREF
  __int64 v22; // [rsp+80h] [rbp+18h]

  v2 = *(_QWORD *)(a1 + 48);
  if ( !v2 )
  {
    return v2;
  }
  *(_QWORD *)(v2 + 168) = KeGetCurrentThread();
  if ( !a2 )
  {
    return v2;
  }
  v3 = -10000LL * a2;
  v4 = 0;
  v5 = (volatile signed __int32 *)(v2 + 16);
  if ( a2 >= 0xA )
  {
    v15 = a2 / 0xA;
    v16 = 9600000;
    v17 = 10000 * v15;
    if ( (unsigned __int64)(10000 * v15) > 0x927C00 )
    {
      if ( v3 < 0 )
      {
        v19 = v3 - (v17 - 9600000);
        if ( v19 > v3 )
        {
          v3 = 0x8000000000000000uLL;
        }
        else
        {
          v3 = v19;
        }
      }
      else if ( v17 + v3 - 9600000 < v3 )
      {
        v3 = 0x7FFFFFFFFFFFFFFFLL;
      }
      else
      {
        v3 = v17 + v3 - 9600000;
      }
    }
    else
    {
      v16 = 10000 * v15;
    }
    v4 = 4 * KiEncodeTolerableDelayValue(v16);
  }
  v21 = 0;
  v7 = KiObjTrkTimerPend();
  v8 = KiWaitNever ^ __ROR8__((unsigned __int64)v5 ^ _byteswap_uint64(KiWaitAlways ^ (v2 + 80)), KiWaitNever);
  CurrentIrql = KeGetCurrentIrql();
  v22 = CurrentIrql;
  if ( (_BYTE)CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v6) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v6);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  KiCancelTimer((PKTIMER)(v2 + 16), 0);
  v11 = !KiGlobalTimerResolutionRequests
     && (CurrentPrcb->NestingLevel || !PsTimerResolutionActive((__int64)KeGetCurrentThread()->ApcState.Process));
  *(_BYTE *)(v2 + 74) = v11;
  *(_QWORD *)(v2 + 64) = v8;
  *(_DWORD *)(v2 + 76) = 0;
  if ( (unsigned int)KiComputeDueTime((int *)(v2 + 16), v3, v4, &v21) )
  {
    if ( v7 )
    {
      _InterlockedCompareExchange8((volatile signed __int8 *)(v2 + 75), 2, 1);
    }
    v12 = v21;
    *(_DWORD *)(v2 + 20) = 0;
    if ( KiInsertTimerTable(CurrentPrcb, (PKTIMER)(v2 + 16), (PKDPC)(v2 + 80), v12, 0LL) )
    {
      if ( (DWORD2(PerfGlobalGroupMask[0]) & 0x20000) != 0 )
      {
        KiTraceSetTimer((PKTIMER)(v2 + 16), v2 + 80, 0);
      }
      else
      {
        _InterlockedAnd(v5, 0xFFFFFF7F);
      }
      goto LABEL_21;
    }
  }
  else if ( v7 )
  {
    _InterlockedCompareExchange8((volatile signed __int8 *)(v2 + 75), 0, 1);
    DifObjTrkRemoveItem(0x31u, v2 + 16, 0);
  }
  KiTimerWaitTest(CurrentPrcb, (PKTIMER)(v2 + 16), 0LL);
LABEL_21:
  KiExitDispatcher(CurrentPrcb, 0LL, 1, 0, v22);
  *(_QWORD *)(v2 + 160) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  *(_QWORD *)(v2 + 152) = 0LL;
  v13 = KeAcquireSpinLockRaiseToDpc(&PopWorkOrderLock);
  v14 = (__int64 *)qword_140F13BA8;
  if ( *(__int64 **)qword_140F13BA8 != &PopWorkOrderList )
  {
    __fastfail(3u);
  }
  *(_QWORD *)v2 = &PopWorkOrderList;
  *(_QWORD *)(v2 + 8) = v14;
  *v14 = v2;
  qword_140F13BA8 = v2;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
  {
    _InterlockedAnd64((volatile signed __int64 *)&PopWorkOrderLock, 0LL);
  }
  else
  {
    KiReleaseSpinLockInstrumented((volatile signed __int64 *)&PopWorkOrderLock, retaddr);
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v13);
  }
  __writecr8(v13);
  return v2;
}
