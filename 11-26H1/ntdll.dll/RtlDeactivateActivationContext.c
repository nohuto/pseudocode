/*
 * XREFs of RtlDeactivateActivationContext
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     DbgPrintEx
 *     memset$thunk$772440563353939046
 *     RtlpFreeActivationContextStackFrame
 *     RtlRaiseException
 *     RtlRaiseStatus
 *     RtlReleaseActivationContext
 */

void RtlDeactivateActivationContext(ULONG Flags, ULONG_PTR Cookie)
{
  _ACTIVATION_CONTEXT_STACK *ActivationContextStackPointer; // rdi
  unsigned __int64 ActiveFrame; // rbx
  unsigned __int64 v4; // rsi
  _RTL_ACTIVATION_CONTEXT_STACK_FRAME *v5; // rsi
  unsigned __int64 v6; // rbp
  unsigned __int64 v7; // rcx
  unsigned int v8; // ebp
  EXCEPTION_RECORD ExceptionRecord; // [rsp+30h] [rbp-C8h] BYREF

  if ( (Flags & 0xFFFFFFFE) != 0 )
  {
    DbgPrintEx(0x33u, 0, "SXS: %s() called with invalid flags 0x%08lx\n", "RtlDeactivateActivationContext", Flags);
    RtlRaiseStatus(STATUS_INVALID_PARAMETER);
  }
  if ( Cookie )
  {
    if ( Cookie >> 60 != 1 )
    {
      DbgPrintEx(
        0x33u,
        0,
        "SXS: %s() called with invalid cookie type 0x%08Ix\n",
        "RtlDeactivateActivationContext",
        Cookie);
      RtlRaiseStatus(STATUS_INVALID_PARAMETER);
    }
    ActivationContextStackPointer = NtCurrentTeb()->ActivationContextStackPointer;
    if ( (HIDWORD(Cookie) & 0xFFFFFFF) != (unsigned __int64)(ActivationContextStackPointer->StackId & 0xFFFFFFF) )
    {
      DbgPrintEx(
        0x33u,
        0,
        "SXS: %s() called with invalid cookie tid 0x%08Ix - should be %08Ix\n",
        "RtlDeactivateActivationContext",
        Cookie,
        ActivationContextStackPointer->StackId & 0xFFFFFFF);
      RtlRaiseStatus(STATUS_INVALID_PARAMETER);
    }
    ActiveFrame = (unsigned __int64)ActivationContextStackPointer->ActiveFrame;
    if ( ActivationContextStackPointer->ActiveFrame )
    {
      if ( (*(_BYTE *)(ActiveFrame + 16) & 8) != 0 && *(_QWORD *)(ActiveFrame + 24) == Cookie )
      {
        v4 = (unsigned __int64)ActivationContextStackPointer->ActiveFrame;
      }
      else
      {
        v4 = *(_QWORD *)ActiveFrame;
        if ( !*(_QWORD *)ActiveFrame )
        {
          goto LABEL_18;
        }
        v7 = *(_QWORD *)ActiveFrame;
        v8 = 0;
        if ( (*(_BYTE *)(v4 + 16) & 8) == 0 )
        {
          v7 = 0LL;
        }
        while ( !v7 || *(_QWORD *)(v7 + 24) != Cookie )
        {
          v4 = *(_QWORD *)v4;
          if ( !v4 )
          {
            goto LABEL_18;
          }
          ++v8;
          v7 = 0LL;
          if ( (*(_BYTE *)(v4 + 16) & 8) != 0 )
          {
            v7 = v4;
          }
        }
        if ( !v4 )
        {
LABEL_18:
          RtlRaiseStatus(STATUS_SXS_INVALID_DEACTIVATION);
        }
        *(&ExceptionRecord.NumberParameters + 1) = 0;
        memset_thunk_772440563353939046(&ExceptionRecord.ExceptionInformation[3], 0, 0x60uLL);
        ExceptionRecord.ExceptionInformation[0] = v8;
        ExceptionRecord.NumberParameters = 3;
        ExceptionRecord.ExceptionInformation[1] = v4;
        ExceptionRecord.ExceptionInformation[2] = ActiveFrame;
        ExceptionRecord.ExceptionCode = -1072365553;
        memset(&ExceptionRecord.ExceptionFlags, 0, 20);
        RtlRaiseException(&ExceptionRecord);
      }
      v5 = *(_RTL_ACTIVATION_CONTEXT_STACK_FRAME **)v4;
      do
      {
        v6 = *(_QWORD *)ActiveFrame;
        if ( (*(_BYTE *)(ActiveFrame + 16) & 1) != 0 )
        {
          RtlReleaseActivationContext(*(PACTIVATION_CONTEXT *)(ActiveFrame + 8));
        }
        if ( (*(_BYTE *)(ActiveFrame + 16) & 8) != 0 )
        {
          RtlpFreeActivationContextStackFrame((__int64)ActivationContextStackPointer, ActiveFrame);
        }
        ActiveFrame = v6;
      }
      while ( (_RTL_ACTIVATION_CONTEXT_STACK_FRAME *)v6 != v5 );
      ActivationContextStackPointer->ActiveFrame = v5;
    }
  }
}
