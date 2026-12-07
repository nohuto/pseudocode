/*
 * XREFs of KeSetTimerEx
 * Callers:
 *     <none>
 * Callees:
 *     DifObjTrkRemoveItem
 *     KiCancelTimer
 *     KiComputeDueTime
 *     KiExitDispatcher
 *     KiInsertTimerTable
 *     KiObjTrkTimerPend
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiTimerWaitTest
 *     KiTraceSetTimer
 */

BOOLEAN __stdcall KeSetTimerEx(PKTIMER Timer, LARGE_INTEGER DueTime, LONG Period, PKDPC Dpc)
{
  char v7; // al
  int v8; // edx
  char v9; // r14
  _KDPC *v10; // rbp
  unsigned __int8 CurrentIrql; // r12
  struct _KPRCB *CurrentPrcb; // rsi
  BOOLEAN v13; // r13
  _KPROCESS *Process; // rdx
  unsigned __int8 v15; // al
  unsigned int v16; // r9d
  unsigned int v18; // [rsp+70h] [rbp+8h] BYREF
  LONG v19; // [rsp+80h] [rbp+18h]

  v19 = Period;
  v18 = 0;
  v7 = KiObjTrkTimerPend((__int64)Timer);
  v8 = KiWaitNever;
  v9 = v7;
  v10 = (_KDPC *)(KiWaitNever ^ __ROR8__(
                                  (unsigned __int64)Timer ^ _byteswap_uint64(KiWaitAlways ^ (unsigned __int64)Dpc),
                                  KiWaitNever));
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v8) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v8);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v13 = KiCancelTimer((unsigned __int64)Timer, 0);
  v15 = 0;
  if ( !KiGlobalTimerResolutionRequests )
  {
    if ( CurrentPrcb->NestingLevel
      || (Process = KeGetCurrentThread()->ApcState.Process, (Process[1].DirectoryTableBase & 0x100000000000LL) == 0)
      || (Process[3].ActiveGroupsMask.Masks[1] & 0x400000000000000LL) != 0 )
    {
      v15 = 1;
    }
  }
  Timer->TimerType = v15;
  Timer->Period = v19;
  Timer->Dpc = v10;
  if ( !(unsigned int)KiComputeDueTime(&Timer->Header.LockNV, DueTime.QuadPart, 0, &v18) )
  {
    if ( v9 )
    {
      _InterlockedCompareExchange8(&Timer->TimerDifObjTracking, 0, 1);
      DifObjTrkRemoveItem(0x31u, (unsigned __int64)Timer, 0);
    }
    goto LABEL_17;
  }
  if ( v9 )
  {
    _InterlockedCompareExchange8(&Timer->TimerDifObjTracking, 2, 1);
  }
  v16 = v18;
  Timer->Header.SignalState = 0;
  if ( !KiInsertTimerTable((__int64)CurrentPrcb, (__int64)Timer, (__int64)Dpc, v16, 0LL) )
  {
LABEL_17:
    KiTimerWaitTest((__int64)CurrentPrcb, (__int64)Timer, 0LL);
    goto LABEL_18;
  }
  if ( (DWORD2(PerfGlobalGroupMask[0]) & 0x20000) != 0 )
  {
    KiTraceSetTimer((__int64)Timer, (__int64)Dpc, 0);
  }
  else
  {
    _InterlockedAnd(&Timer->Header.Lock, 0xFFFFFF7F);
  }
LABEL_18:
  KiExitDispatcher((__int64)CurrentPrcb, 0LL, 1, 0, CurrentIrql);
  return v13;
}
