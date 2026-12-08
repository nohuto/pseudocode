/*
 * XREFs of RtlActivateActivationContextUnsafeFast
 * Callers:
 *     LdrLoadAlternateResourceModuleEx
 *     LdrpInitializeNode
 *     LdrpInitializeProcess
 *     LdrpInitializeThread
 *     LdrpLoadDependentModuleInternal
 *     LdrpProcessDetachNode
 *     LdrpQuerySxSMUIFile
 *     LdrShutdownProcess
 *     LdrShutdownThread
 *     RtlDispatchAPC
 *     RtlpTpWorkCallback
 *     TppAlpcpExecuteCallback
 *     TppCleanupGroupMemberCallbackProlog
 *     TppWorkCallbackPrologRelease
 * Callees:
 *     __security_check_cookie
 *     RtlRaiseException
 */

void __fastcall RtlActivateActivationContextUnsafeFast(PTP_CALLBACK_INSTANCE a1, __int64 a2)
{
  _ACTIVATION_CONTEXT_STACK *ActivationContextStackPointer; // r9
  unsigned __int64 ActiveFrame; // r8
  bool v4; // cf
  EXCEPTION_RECORD ExceptionRecord; // [rsp+20h] [rbp-B8h] BYREF
  void *retaddr; // [rsp+D8h] [rbp+0h]

  ActivationContextStackPointer = NtCurrentTeb()->ActivationContextStackPointer;
  if ( ActivationContextStackPointer )
  {
    ActiveFrame = (unsigned __int64)ActivationContextStackPointer->ActiveFrame;
  }
  else
  {
    ActiveFrame = 0LL;
  }
  v4 = a1->ActivationFrame.Size < 0x48;
  memset(&ExceptionRecord, 0, sizeof(ExceptionRecord));
  if ( !v4 )
  {
    a1->ActivationFrame.Extra1 = (void *)~ActiveFrame;
    a1->ActivationFrame.Extra2 = (void *)~a2;
    a1->ActivationFrame.Extra3 = retaddr;
  }
  if ( ActiveFrame && (*(_DWORD *)(ActiveFrame + 16) & 0x70) != 0x20 )
  {
    ExceptionRecord.NumberParameters = 4;
    ExceptionRecord.ExceptionInformation[0] = (unsigned __int64)ActivationContextStackPointer;
    ExceptionRecord.ExceptionInformation[1] = ActiveFrame;
    ExceptionRecord.ExceptionInformation[2] = ActiveFrame;
    ExceptionRecord.ExceptionInformation[3] = *(unsigned int *)(ActiveFrame + 16);
    ExceptionRecord.ExceptionCode = -1072365548;
    ExceptionRecord.ExceptionFlags = 1;
    RtlRaiseException(&ExceptionRecord);
    return;
  }
  a1->ActivationFrame.Frame.Previous = (_RTL_ACTIVATION_CONTEXT_STACK_FRAME *)ActiveFrame;
  a1->ActivationFrame.Frame.ActivationContext = (struct _ACTIVATION_CONTEXT *)a2;
  a1->ActivationFrame.Frame.Flags = 32;
  if ( ActiveFrame )
  {
    if ( *(_QWORD *)(ActiveFrame + 8) == a2 )
    {
      goto LABEL_8;
    }
  }
  else if ( !a2 )
  {
LABEL_8:
    a1->ActivationFrame.Frame.Flags = 48;
    return;
  }
  ActivationContextStackPointer->ActiveFrame = &a1->ActivationFrame.Frame;
}
