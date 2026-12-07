/*
 * XREFs of RtlDeleteTimer
 * Callers:
 *     RtlCancelTimer
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlpTpResumeImpersonation
 *     RtlpTpRevertCapture
 *     RtlpTpTimerRundown
 *     RtlReleaseSRWLockExclusive
 *     TpReleaseTimer
 *     TpSetTimerEx
 *     TpTimerOutstandingCallbackCount
 *     TpWaitForTimer
 */

NTSTATUS RtlDeleteTimer(HANDLE TimerQueueHandle, HANDLE TimerToCancel, HANDLE Event)
{
  int v5; // edi
  _QWORD *v6; // rax
  HANDLE *v7; // rcx
  int v8; // edi
  HANDLE v10; // [rsp+48h] [rbp+20h] BYREF

  v10 = 0LL;
  if ( NtCurrentPeb()->Ldr->ShutdownInProgress )
  {
    return 0;
  }
  if ( !TimerQueueHandle )
  {
    return STATUS_INVALID_PARAMETER_1;
  }
  if ( !TimerToCancel )
  {
    return STATUS_INVALID_PARAMETER_2;
  }
  v5 = RtlpTpRevertCapture(&v10, 0);
  if ( v5 >= 0 )
  {
    RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(*((_QWORD *)TimerToCancel + 7) + 8LL));
    v6 = *(_QWORD **)TimerToCancel;
    if ( *(HANDLE *)(*(_QWORD *)TimerToCancel + 8LL) != TimerToCancel
      || (v7 = (HANDLE *)*((_QWORD *)TimerToCancel + 1), *v7 != TimerToCancel) )
    {
      __fastfail(3u);
    }
    *v7 = v6;
    v6[1] = v7;
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(*((_QWORD *)TimerToCancel + 7) + 8LL));
    _InterlockedOr((volatile signed __int32 *)TimerToCancel + 12, 1u);
    TpSetTimerEx(*((PTP_TIMER *)TimerToCancel + 8), 0LL, 0, 0);
    if ( Event == (HANDLE)-1LL )
    {
      TpWaitForTimer(*((PTP_TIMER *)TimerToCancel + 8), 1u);
    }
    else if ( Event )
    {
      *((_QWORD *)TimerToCancel + 9) = Event;
    }
    v8 = TpTimerOutstandingCallbackCount(*((_QWORD *)TimerToCancel + 8));
    TpReleaseTimer(*((PTP_TIMER *)TimerToCancel + 8));
    _m_prefetchw((char *)TimerToCancel + 48);
    if ( (_InterlockedAnd((volatile signed __int32 *)TimerToCancel + 12, 0xFFFFFFFE) & 2) != 0 )
    {
      RtlpTpTimerRundown(TimerToCancel);
      v8 = 0;
    }
    v5 = v8 != 0 ? 0x103 : 0;
  }
  RtlpTpResumeImpersonation(v10);
  return v5;
}
