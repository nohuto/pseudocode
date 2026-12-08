/*
 * XREFs of KeUpdatePendingQosRequest
 * Callers:
 *     KiCheckForPendingQosUpdate
 *     PpmPerfSetProcessorIdle
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     KiInsertQueueDpc
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSetClockTimer
 *     KiSetVirtualHeteroClockIntervalRequest
 *     RtlGetInterruptTimePrecise
 */

__int64 __fastcall KeUpdatePendingQosRequest(struct _KPRCB *a1)
{
  unsigned __int8 CurrentIrql; // di
  ULONGLONG InterruptTimePrecise; // rax
  __int64 result; // rax
  char v5; // cl
  char v6; // [rsp+40h] [rbp-29h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+48h] [rbp-21h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v8; // [rsp+50h] [rbp-19h] BYREF
  LARGE_INTEGER *p_PerformanceCounter; // [rsp+70h] [rbp+7h]
  __int64 v10; // [rsp+78h] [rbp+Fh]
  char *v11; // [rsp+80h] [rbp+17h]
  __int64 v12; // [rsp+88h] [rbp+1Fh]

  if ( KiClockTimerPerCpuTickScheduling )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 15 )
    {
      __writecr8(0xFuLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
    }
    if ( (a1->PrcbFlagsReserved & 0x100) != 0 )
    {
      if ( KiQosHysteresisTimerPeriod )
      {
        if ( KiClockTimerReducePreciseTimeQueries )
        {
          InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
        }
        else
        {
          InterruptTimePrecise = 0LL;
        }
        KiSetClockTimer(a1, InterruptTimePrecise, -(__int64)(unsigned int)KiQosHysteresisTimerPeriod, 0, 6, 0, 1);
      }
    }
    else
    {
      a1->ClockTimerState.ClockTimerEntries[6].TypeFlags &= ~1u;
      if ( (unsigned int)dword_140E06F48 > 5 )
      {
        PerformanceCounter.LowPart = 6;
        v10 = 4LL;
        p_PerformanceCounter = &PerformanceCounter;
        v6 = 0;
        v11 = &v6;
        v12 = 1LL;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140E06F48,
          (unsigned __int8 *)byte_14004A7D8,
          0LL,
          0LL,
          4u,
          &v8);
      }
    }
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    result = CurrentIrql;
    __writecr8(CurrentIrql);
    return result;
  }
  if ( (a1->PrcbFlagsReserved & 0x100) != 0 )
  {
    result = (unsigned int)_InterlockedIncrement(&KiPendingVirtualHeteroRequest);
    if ( (_DWORD)result != 1 )
    {
      return result;
    }
    if ( a1->ClockOwner )
    {
      v5 = 0;
      return KiSetVirtualHeteroClockIntervalRequest(v5);
    }
  }
  else
  {
    result = (unsigned int)_InterlockedExchangeAdd(&KiPendingVirtualHeteroRequest, 0xFFFFFFFF);
    if ( (_DWORD)result != 1 )
    {
      return result;
    }
    if ( a1->ClockOwner )
    {
      v5 = 1;
      return KiSetVirtualHeteroClockIntervalRequest(v5);
    }
  }
  if ( !qword_140F28078 )
  {
    word_140F28042 = KiClockTimerOwner + 2048;
  }
  return KiInsertQueueDpc((ULONG_PTR)&KiSetVirtualHeteroClockIntervalRequestDpc, 0LL, 0LL, 0LL, 0);
}
