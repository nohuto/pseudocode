/*
 * XREFs of HalpTimerClockInterrupt
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpMcaQueueDpc
 *     HalpScanForProfilingCorruption
 *     HalpTimerWatchdogTriggerSystemReset
 *     KeClockInterruptNotify
 *     RtlGetInterruptTimePrecise
 */

char __fastcall HalpTimerClockInterrupt(__int64 a1)
{
  __int64 v1; // rbx
  unsigned __int8 v2; // si
  __int64 v3; // rdi
  char v4; // cl
  char v5; // al
  ULONG_PTR v7; // rcx
  char v8; // dl
  struct _KPRCB *CurrentPrcb; // rax
  _QWORD *v10; // rbx
  LARGE_INTEGER PerformanceCounter; // [rsp+50h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 136);
  v2 = *(_BYTE *)(v1 + 41);
  if ( (*(_DWORD *)(HalpClockTimer + 224) & 0x10000) != 0 )
  {
    guard_dispatch_icall_no_overrides(*(_QWORD *)(HalpClockTimer + 72) + *(_DWORD *)(HalpClockTimer + 80)
                                                                       * KeGetPcr()->Prcb.Number);
  }
  else
  {
    guard_dispatch_icall_no_overrides(*(_QWORD *)(HalpClockTimer + 72));
  }
  v3 = 3LL * (((unsigned __int8)_InterlockedExchangeAdd(&HalpClockTickLogIndex, 1u) + 1) & 0xF);
  *((_QWORD *)&HalpClockTickLog + v3) = RtlGetInterruptTimePrecise(&PerformanceCounter);
  *((_DWORD *)&HalpClockTickLog + 2 * v3 + 2) = KeGetPcr()->Prcb.Number;
  *((_DWORD *)&HalpClockTickLog + 2 * v3 + 3) = KiClockTimerOwner;
  *((_BYTE *)&HalpClockTickLog + 8 * v3 + 16) = 0;
  v4 = KeGetCurrentPrcb()->PendingTickFlags & 1;
  *((_BYTE *)&HalpClockTickLog + 8 * v3 + 16) = v4;
  v5 = v4 | KeGetCurrentPrcb()->PendingTickFlags & 2;
  *((_BYTE *)&HalpClockTickLog + 8 * v3 + 16) = v5;
  if ( KeGetCurrentPrcb()->ClockOwner )
  {
    *((_BYTE *)&HalpClockTickLog + 8 * v3 + 16) = v5 | 4;
  }
  if ( (KeGetCurrentPrcb()->PendingTickFlags & 1) != 0 )
  {
    KeClockInterruptNotify(v1, v2, 0);
    if ( KeGetCurrentPrcb()->ClockOwner )
    {
      v7 = HalpClockTimer;
      if ( *(_DWORD *)(HalpClockTimer + 60) - SharedUserData.InterruptTime.LowPart > 0x47868C00 )
      {
        BYTE1(HalpClockWorkUnion) = 1;
        *(_DWORD *)(HalpClockTimer + 60) = SharedUserData.InterruptTime.LowPart + 1200000000;
      }
      if ( HalpClockWorkUnion )
      {
        v7 = (unsigned __int8)HalpClockWorkUnion;
        if ( (_WORD)HalpClockWorkUnion )
        {
          v8 = BYTE1(HalpClockWorkUnion);
          LOWORD(HalpClockWorkUnion) = 0;
          HalpMcaQueueDpc(v7, v8);
        }
      }
      CurrentPrcb = KeGetCurrentPrcb();
      if ( HalpWatchdogTimer && CurrentPrcb->ClockOwner )
      {
        if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart - HalpTimerWatchdogLastReset > (unsigned __int64)HalpTimerWatchdogResetCount )
        {
          guard_dispatch_icall_no_overrides(v7);
        }
        if ( HalpTimerWatchdogResetCount == -1 )
        {
          HalpTimerWatchdogTriggerSystemReset(0);
        }
      }
      if ( SLODWORD(KeGetCurrentPrcb()->HalReserved[3]) > 0 && (KeGetCurrentPrcb()->HalReserved[3] & 1) == 0 )
      {
        LODWORD(v3) = KeGetPcr()->Prcb.Number;
        v10 = (_QWORD *)(HalpCounterSetInfo + 24 * v3);
        if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart - v10[2] >= 0x4C4B40uLL )
        {
          if ( (_QWORD *)*v10 != v10 )
          {
            guard_dispatch_icall_no_overrides(0LL, 0LL);
          }
          HalpScanForProfilingCorruption(v3);
          v10[2] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        }
      }
    }
  }
  return 1;
}
