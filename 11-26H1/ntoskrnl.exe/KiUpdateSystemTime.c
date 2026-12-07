/*
 * XREFs of KiUpdateSystemTime
 * Callers:
 *     KiCalibrateTimeAdjustment
 *     KiSetSystemTimeDpc
 * Callees:
 *     KeDisableInterrupts
 *     KeQueryPerformanceCounter
 *     KiComputeNewSystemTime
 *     KiRemoveSystemWorkPriorityKick
 *     RtlWriteAcquireTickLock
 */

void __fastcall KiUpdateSystemTime(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // rsi
  bool v7; // r14
  LARGE_INTEGER PerformanceCounter; // rax
  __int64 v9; // r10
  __int64 v10; // r11
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v13; // eax
  signed __int32 v14; // ett

  v3 = MmWriteableSharedUserData;
  v7 = KeDisableInterrupts();
  RtlWriteAcquireTickLock((signed __int64 *)(v3 + 832));
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v9 = KiComputeNewSystemTime(PerformanceCounter.QuadPart);
  if ( a1 )
  {
    KiSystemTimeErrorAccumulator = 0LL;
    v9 = a1 + *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  }
  *(_QWORD *)(MmWriteableSharedUserData + 840) = v10;
  *(_DWORD *)(MmWriteableSharedUserData + 28) = HIDWORD(v9);
  *(_QWORD *)(MmWriteableSharedUserData + 20) = v9;
  if ( a2 )
  {
    *(_QWORD *)(MmWriteableSharedUserData + 856) = *(_QWORD *)a2;
    *(_BYTE *)(MmWriteableSharedUserData + 872) = *(_BYTE *)(a2 + 8);
  }
  ++*(_QWORD *)(v3 + 832);
  if ( (a3 & 1) == 0 )
  {
    if ( (a3 & 4) != 0 )
    {
      KeBootTime.QuadPart = v9;
      KeBootTimeBias = 0LL;
    }
    else
    {
      KeBootTime.QuadPart += a1;
      KeBootTimeBias += a1;
    }
  }
  if ( v7 )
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
}
