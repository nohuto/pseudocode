/*
 * XREFs of TppRaiseHandleStatus
 * Callers:
 *     TppJobpRundownJob
 *     TppSetupNextWait
 *     TppWaitTimerExpiration
 *     TpSetWaitEx
 * Callees:
 *     __security_check_cookie
 *     memset$thunk$772440563353939046
 *     RtlRaiseException
 */

void __fastcall TppRaiseHandleStatus(int a1, unsigned __int64 a2, PTP_WAIT a3)
{
  unsigned __int64 v4; // rsi
  void (__fastcall *Callback)(PTP_CALLBACK_INSTANCE, __int64, PTP_WAIT, int); // r8
  _QWORD *Context; // rax
  EXCEPTION_RECORD ExceptionRecord; // [rsp+20h] [rbp-79h] BYREF

  v4 = a1;
  memset_thunk_772440563353939046(&ExceptionRecord, 0, 0x98uLL);
  if ( a3 )
  {
    Callback = (void (__fastcall *)(PTP_CALLBACK_INSTANCE, __int64, PTP_WAIT, int))a3->Timer.Work.CleanupGroupMember.Callback;
    ExceptionRecord.NumberParameters = 5;
    if ( Callback == RtlpTpWaitCallback && (Context = a3->Timer.Work.CleanupGroupMember.Context, Context[4]) )
    {
      ExceptionRecord.ExceptionInformation[4] = Context[4];
    }
    else
    {
      ExceptionRecord.ExceptionInformation[4] = (unsigned __int64)Callback;
    }
  }
  else
  {
    ExceptionRecord.NumberParameters = 4;
  }
  ExceptionRecord.ExceptionCode = -1073740022;
  ExceptionRecord.ExceptionRecord = 0LL;
  ExceptionRecord.ExceptionInformation[0] = v4;
  ExceptionRecord.ExceptionInformation[1] = a2;
  ExceptionRecord.ExceptionInformation[2] = (unsigned __int64)a3;
  ExceptionRecord.ExceptionInformation[3] = 0LL;
  ExceptionRecord.ExceptionFlags = 1;
  RtlRaiseException(&ExceptionRecord);
}
