/*
 * XREFs of KeSetTimeAdjustment
 * Callers:
 *     ExpUpdateTimerConfigurationWorker
 * Callees:
 *     KeDisableInterrupts
 *     KeQueryPerformanceCounter
 *     KiComputeNewSystemTime
 *     KiRemoveSystemWorkPriorityKick
 *     RtlGenerateQpcToIncrementConstants
 *     RtlWriteAcquireTickLock
 */

__int64 __fastcall KeSetTimeAdjustment(__int64 a1)
{
  unsigned __int64 v3; // rax
  __int64 v4; // rsi
  unsigned __int64 v5; // rbx
  bool v6; // di
  LARGE_INTEGER PerformanceCounter; // rax
  __int64 v8; // rax
  __int64 v9; // r10
  char v10; // cl
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v13; // eax
  signed __int32 v14; // ett
  char v15; // [rsp+30h] [rbp+8h] BYREF

  v15 = 0;
  if ( a1 == KeTimeAdjustmentFrequency )
  {
    return 0LL;
  }
  if ( !a1 )
  {
    return 3221225620LL;
  }
  if ( (unsigned __int64)(a1 - 2) <= 0xFFFFFFFD )
  {
    v3 = RtlGenerateQpcToIncrementConstants(a1, &v15);
    v4 = MmWriteableSharedUserData;
    v5 = v3;
    KeTimeAdjustmentFrequency = a1;
    v6 = KeDisableInterrupts();
    RtlWriteAcquireTickLock((signed __int64 *)(v4 + 832));
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    v8 = KiComputeNewSystemTime(PerformanceCounter.QuadPart);
    *(_QWORD *)(MmWriteableSharedUserData + 840) = v9;
    *(_DWORD *)(MmWriteableSharedUserData + 28) = HIDWORD(v8);
    *(_QWORD *)(MmWriteableSharedUserData + 20) = v8;
    v10 = v15;
    *(_QWORD *)(MmWriteableSharedUserData + 856) = v5;
    *(_BYTE *)(MmWriteableSharedUserData + 872) = v10;
    ++*(_QWORD *)(v4 + 832);
    if ( v6 )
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
    return 0LL;
  }
  return 3221225621LL;
}
