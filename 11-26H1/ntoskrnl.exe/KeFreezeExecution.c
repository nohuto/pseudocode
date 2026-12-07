/*
 * XREFs of KeFreezeExecution
 * Callers:
 *     ExpWaitForBootDevices
 *     KdEnterDebugger
 * Callees:
 *     ?RtlpCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     KeAcquireSpinLockAtDpcLevel
 *     KeDisableInterrupts
 *     KeEnumerateNextProcessor
 *     KeQueryPerformanceCounter
 *     KeRemoveProcessorAffinityEx
 *     KeStallExecutionProcessor
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSendFreeze
 *     KiSetDebuggerOwner
 *     KiStartDebugAccumulation
 *     KxTryToAcquireSpinLock
 *     memset_0
 *     RtlWriteTryAcquireTickLock
 *     VslRequestSecureKernelDebuggerBreakIn
 */

bool KeFreezeExecution()
{
  int v0; // edx
  bool v1; // r15
  unsigned __int8 CurrentIrql; // r14
  int v3; // edi
  char v4; // si
  unsigned int v5; // edi
  struct _KPRCB *CurrentPrcb; // rbx
  __int64 v7; // rcx
  int v8; // edi
  char v9; // dl
  signed __int64 v10; // rbx
  __int64 v11; // rbx
  LARGE_INTEGER v12; // rax
  unsigned __int64 v13; // r9
  unsigned __int64 v14; // r8
  int v16; // [rsp+20h] [rbp-E0h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+28h] [rbp-D8h] BYREF
  __int128 v18; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v19; // [rsp+40h] [rbp-C0h]
  struct _KAFFINITY_EX v20; // [rsp+50h] [rbp-B0h] BYREF

  memset_0(&v20, 0, sizeof(v20));
  v19 = 0LL;
  v18 = 0LL;
  v16 = 0;
  PerformanceFrequency.QuadPart = 0LL;
  v1 = KeDisableInterrupts();
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 15 )
  {
    __writecr8(0xFuLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v0) = 15;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v0);
  }
  KiFreezeFlag = 4;
  if ( (KeGetCurrentPrcb()->IpiFrozen & 0xF) != 4 )
  {
LABEL_6:
    v3 = 750000;
    do
    {
      v4 = KxTryToAcquireSpinLock((volatile signed __int32 *)&KdDebuggerLock);
      if ( v4 )
      {
        break;
      }
      if ( KiFreezeExecutionLock )
      {
        goto LABEL_6;
      }
      KeStallExecutionProcessor(4u);
      --v3;
    }
    while ( v3 );
    v5 = v4 != 0 ? 4 * (750000 - v3) : 0;
    KeAcquireSpinLockAtDpcLevel(&KiFreezeExecutionLock);
    if ( v4 || (KiFreezeFlag & 1) == 0 )
    {
      KdPortLocked = v4;
    }
    else
    {
      KiFreezeFlag |= 8u;
    }
    if ( v5 > KdDebuggerLockMaxWaitTime )
    {
      KdDebuggerLockMaxWaitTime = v5;
    }
    CurrentPrcb = KeGetCurrentPrcb();
    KiStartDebugAccumulation((__int64)CurrentPrcb);
    LOBYTE(v7) = 1;
    guard_dispatch_icall_no_overrides(v7, 0LL);
    KiClockLatencyMeasurementEnabled = 0;
    if ( ((unsigned int)KeNumberProcessors_0 > 1 || CurrentPrcb->Number) && !PoAllProcIntrDisabled )
    {
      KiFreezeOwner = (__int64)CurrentPrcb;
      CurrentPrcb->IpiFrozen = 4;
      KiSetDebuggerOwner((__int64)CurrentPrcb);
      if ( !KiFreezeTimeout || PpmNonInterruptibleCount )
      {
        v8 = 20000;
      }
      else
      {
        v8 = 20000 * KiFreezeTimeout;
      }
      CurrentPrcb->ClockKeepAlive = 1;
      *(_QWORD *)&v20.Count = 2097153LL;
      memset_0(&v20.8, 0, sizeof(v20.8));
      RtlpCopyAffinityEx(&v20, v20.Size, &KeActiveProcessors);
      KeRemoveProcessorAffinityEx(&v20.Count, CurrentPrcb->Number);
      if ( KiRecoveryInProgress || (v9 = 0, (KiBugCheckActive & 3) != 3) )
      {
        v9 = 1;
      }
      KiSendFreeze(&v20, v9);
      *((_QWORD *)&v18 + 1) = v20.Bitmap[0];
      *(_QWORD *)&v18 = &v20;
LABEL_35:
      while ( !(unsigned int)KeEnumerateNextProcessor(&v16, (unsigned __int16 **)&v18) )
      {
        v10 = KiProcessorBlock[v16];
        while ( *(_DWORD *)(v10 + 11784) != 2 )
        {
          if ( !v8 )
          {
            KiFreezeFlag |= 2u;
            _InterlockedCompareExchange64(&KiFreezeSkippedProcessor, v10, 0LL);
            if ( VslVsmEnabled && (_BYTE)KdDebuggerEnabled && (KiBugCheckActive & 3) == 0 )
            {
              VslRequestSecureKernelDebuggerBreakIn();
            }
            goto LABEL_35;
          }
          KeStallExecutionProcessor(0x32u);
          --v8;
        }
      }
    }
    KiOldIrql = CurrentIrql;
    if ( !PoAllProcIntrDisabled )
    {
      v11 = MmWriteableSharedUserData;
      if ( RtlWriteTryAcquireTickLock((signed __int64 *)(MmWriteableSharedUserData + 832)) )
      {
        v12 = KeQueryPerformanceCounter(&PerformanceFrequency);
        v13 = KeMaximumIncrement;
        v14 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart
            + 10000000 * (v12.QuadPart - SharedUserData.BaselineInterruptTimeQpc) / PerformanceFrequency.LowPart;
        *(_DWORD *)(MmWriteableSharedUserData + 16) = HIDWORD(v14);
        *(_QWORD *)(MmWriteableSharedUserData + 8) = v14;
        if ( (_DWORD)v13 )
        {
          KiTickOffset = v13 * (v14 / v13 + 1) - v14;
          *(_DWORD *)(MmWriteableSharedUserData + 808) = (v14 / v13) >> 32;
          *(_QWORD *)(MmWriteableSharedUserData + 800) = v14 / v13;
        }
        ++*(_QWORD *)(v11 + 832);
      }
    }
  }
  return v1;
}
