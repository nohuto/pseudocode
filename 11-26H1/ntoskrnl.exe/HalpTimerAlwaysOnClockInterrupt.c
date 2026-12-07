/*
 * XREFs of HalpTimerAlwaysOnClockInterrupt
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpScanForProfilingCorruptionInternal
 *     HalpTimerGetInternalData
 *     HalpTimerSwitchToNormalClock
 *     HalpTimerWatchdogTriggerSystemReset
 *     KeClockInterruptNotify
 *     KeQueryPerformanceCounter
 *     KiInsertQueueDpc
 *     RtlGetInterruptTimePrecise
 */

char __fastcall HalpTimerAlwaysOnClockInterrupt(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v2; // rdi
  unsigned __int8 v3; // si
  __int64 InternalData; // rax
  __int64 v5; // rbx
  char v6; // cl
  char v7; // dl
  ULONG_PTR v8; // rcx
  char v9; // al
  char v10; // bl
  _QWORD *v11; // rdi
  __int64 QuadPart; // rbx
  LARGE_INTEGER PerformanceCounter; // [rsp+70h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 136);
  v3 = *(_BYTE *)(v2 + 41);
  InternalData = HalpTimerGetInternalData(HalpAlwaysOnTimer);
  guard_dispatch_icall_no_overrides(InternalData);
  v5 = 3LL * (((unsigned __int8)_InterlockedExchangeAdd(&HalpClockTickLogIndex, 1u) + 1) & 0xF);
  *((_QWORD *)&HalpClockTickLog + v5) = RtlGetInterruptTimePrecise(&PerformanceCounter);
  *((_DWORD *)&HalpClockTickLog + 2 * v5 + 2) = KeGetPcr()->Prcb.Number;
  *((_DWORD *)&HalpClockTickLog + 2 * v5 + 3) = KiClockTimerOwner;
  *((_BYTE *)&HalpClockTickLog + 8 * v5 + 16) = 0;
  v6 = KeGetCurrentPrcb()->PendingTickFlags & 1;
  *((_BYTE *)&HalpClockTickLog + 8 * v5 + 16) = v6;
  v7 = v6 | KeGetCurrentPrcb()->PendingTickFlags & 2;
  *((_BYTE *)&HalpClockTickLog + 8 * v5 + 16) = v7;
  if ( KeGetCurrentPrcb()->ClockOwner )
  {
    v7 |= 4u;
  }
  *((_BYTE *)&HalpClockTickLog + 8 * v5 + 16) = v7 | 8;
  if ( (KeGetCurrentPrcb()->PendingTickFlags & 2) != 0 )
  {
    HalpTimerSwitchToNormalClock(1);
    KeClockInterruptNotify(v2, v3, 1u);
    if ( KeGetCurrentPrcb()->ClockOwner )
    {
      v8 = HalpClockTimer;
      if ( *(_DWORD *)(HalpClockTimer + 60) - SharedUserData.InterruptTime.LowPart > 0x47868C00 )
      {
        BYTE1(HalpClockWorkUnion) = 1;
        *(_DWORD *)(HalpClockTimer + 60) = SharedUserData.InterruptTime.LowPart + 1200000000;
      }
      if ( HalpClockWorkUnion )
      {
        v9 = HalpClockWorkUnion;
        if ( (_WORD)HalpClockWorkUnion )
        {
          v10 = BYTE1(HalpClockWorkUnion);
          LOWORD(HalpClockWorkUnion) = 0;
          if ( v9 && McaWmiCallback )
          {
            guard_dispatch_icall_no_overrides(1496727831LL, 1LL, 0LL);
          }
          if ( v10 )
          {
            v8 = *(_QWORD *)(KiProcessorBlock[0] + 128);
            if ( v8 )
            {
              *(_QWORD *)(KiProcessorBlock[0] + 128) = 0LL;
              KiInsertQueueDpc(
                v8,
                SharedUserData.SystemTime.LowPart,
                HIDWORD(*(_QWORD *)&SharedUserData.SystemTime.LowPart),
                0LL,
                0);
            }
          }
        }
      }
      if ( KeGetCurrentPrcb()->ClockOwner && HalpWatchdogTimer )
      {
        if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart - HalpTimerWatchdogLastReset > (unsigned __int64)HalpTimerWatchdogResetCount )
        {
          guard_dispatch_icall_no_overrides(v8);
        }
        if ( HalpTimerWatchdogResetCount == -1 )
        {
          HalpTimerWatchdogTriggerSystemReset(0);
        }
      }
      if ( SLODWORD(KeGetCurrentPrcb()->HalReserved[3]) > 0 && (KeGetCurrentPrcb()->HalReserved[3] & 1) == 0 )
      {
        LODWORD(v1) = KeGetPcr()->Prcb.Number;
        v11 = (_QWORD *)(HalpCounterSetInfo + 24 * v1);
        if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart - v11[2] >= 0x4C4B40uLL )
        {
          if ( (_QWORD *)*v11 != v11 )
          {
            guard_dispatch_icall_no_overrides(0LL, 0LL);
          }
          QuadPart = KeQueryPerformanceCounter(0LL).QuadPart;
          HalpScanForProfilingCorruptionInternal(0, v1, QuadPart);
          HalpScanForProfilingCorruptionInternal(1, v1, QuadPart);
          HalpScanForProfilingCorruptionInternal(100, v1, QuadPart);
          HalpScanForProfilingCorruptionInternal(101, v1, QuadPart);
          v11[2] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        }
      }
    }
  }
  return 1;
}
