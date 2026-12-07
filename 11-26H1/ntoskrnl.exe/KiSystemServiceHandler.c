/*
 * XREFs of KiSystemServiceHandler
 * Callers:
 *     <none>
 * Callees:
 *     RtlUnwindEx
 */

__int64 __fastcall KiSystemServiceHandler(PEXCEPTION_RECORD ExceptionRecord, PVOID TargetFrame, PCONTEXT ContextRecord)
{
  struct _KTHREAD *CurrentThread; // rax
  _KTRAP_FRAME *TrapFrame; // rcx

  if ( (ExceptionRecord->ExceptionFlags & 0x66) != 0 )
  {
    if ( (ExceptionRecord->ExceptionFlags & 0x20) == 0 )
    {
      CurrentThread = KeGetCurrentThread();
      if ( CurrentThread->PreviousMode )
      {
        CurrentThread = (struct _KTHREAD *)((__int64 (__fastcall *)(__int64, PVOID, PCONTEXT))KiSystemCall64End)(
                                             58LL,
                                             TargetFrame,
                                             ContextRecord);
      }
      TrapFrame = CurrentThread->TrapFrame;
      CurrentThread->TrapFrame = (_KTRAP_FRAME *)TrapFrame->TrapFrame;
      CurrentThread->PreviousMode = TrapFrame->PreviousMode;
    }
  }
  else
  {
    if ( KiSystemServiceGdiTebAccess == ExceptionRecord->ExceptionAddress
      || (void *)KiSystemServiceCopyStart <= ExceptionRecord->ExceptionAddress
      && (void *)KiSystemServiceCopyEnd > ExceptionRecord->ExceptionAddress )
    {
      RtlUnwindEx(
        TargetFrame,
        KiSystemServiceExit,
        ExceptionRecord,
        (PVOID)(unsigned int)ExceptionRecord->ExceptionCode,
        ContextRecord,
        0LL);
    }
    if ( KeGetCurrentThread()->PreviousMode )
    {
      ((void (__fastcall *)(__int64, _QWORD, void *, PCONTEXT))KiSystemCall64End)(
        59LL,
        (unsigned int)ExceptionRecord->ExceptionCode,
        ExceptionRecord->ExceptionAddress,
        ContextRecord);
    }
  }
  return 1LL;
}
