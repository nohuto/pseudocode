/*
 * XREFs of KiSetVirtualHeteroClockIntervalRequest
 * Callers:
 *     KeCheckAndApplyBamQos
 *     KeUpdatePendingQosRequest
 *     KiSetVirtualHeteroClockIntervalRequestDpcRoutine
 * Callees:
 *     KeSetClockInterval
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiResetClockInterval
 */

__int64 __fastcall KiSetVirtualHeteroClockIntervalRequest(char a1)
{
  unsigned __int8 CurrentIrql; // bl
  __int64 result; // rax

  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 15 )
  {
    __writecr8(0xFuLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
  }
  if ( a1 )
  {
    if ( byte_140E0B200 )
    {
      KiResetClockInterval(&KiVirtualHeteroClockRequest);
    }
  }
  else if ( !byte_140E0B200 && KiQosHysteresisTimerPeriod )
  {
    KeSetClockInterval(KiQosHysteresisTimerPeriod, 0, (__int64)&KiVirtualHeteroClockRequest);
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
