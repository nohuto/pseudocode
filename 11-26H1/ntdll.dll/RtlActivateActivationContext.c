/*
 * XREFs of RtlActivateActivationContext
 * Callers:
 *     <none>
 * Callees:
 *     RtlCaptureStackBackTrace
 *     RtlpAllocateActivationContextStackFrame
 */

// local variable allocation has failed, the output may be wrong!
NTSTATUS RtlActivateActivationContext(ULONG Flags, PACTIVATION_CONTEXT ActivationContext, PULONG_PTR Cookie)
{
  struct _TEB *v4; // rax
  PACTIVATION_CONTEXT v5; // rdi
  _ACTIVATION_CONTEXT_STACK *ActivationContextStackPointer; // r14
  NTSTATUS result; // eax
  bool v8; // zf
  _RTL_ACTIVATION_CONTEXT_STACK_FRAME *v9; // rsi
  unsigned int v10; // ecx
  __int64 v11; // rax
  __int64 NextCookieSequenceNumber; // rax
  unsigned __int64 v13; // rcx
  ULONG BackTraceHash; // [rsp+40h] [rbp+8h] BYREF
  _RTL_ACTIVATION_CONTEXT_STACK_FRAME *v15; // [rsp+50h] [rbp+18h] BYREF

  if ( Cookie )
  {
    *Cookie = 0LL;
  }
  if ( Flags || !Cookie )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v4 = NtCurrentTeb();
  v5 = (PACTIVATION_CONTEXT)&unk_1801732E8;
  if ( ActivationContext != (PACTIVATION_CONTEXT)-3LL )
  {
    v5 = ActivationContext;
  }
  v15 = 0LL;
  *Cookie = 0LL;
  if ( !v4 || v5 == (PACTIVATION_CONTEXT)-1LL )
  {
    return STATUS_INVALID_PARAMETER;
  }
  ActivationContextStackPointer = v4->ActivationContextStackPointer;
  result = RtlpAllocateActivationContextStackFrame(*(__int64 *)&Flags, ActivationContextStackPointer, &v15);
  if ( result >= 0 )
  {
    v8 = RtlpCaptureActivationContextActivationStacks == 0;
    v9 = v15;
    v15->Flags = 40;
    if ( v8 )
    {
      v10 = 0;
    }
    else
    {
      v10 = RtlCaptureStackBackTrace(2u, 8u, (PVOID *)&v9[1].ActivationContext, &BackTraceHash);
      if ( v10 >= 8 )
      {
LABEL_13:
        v9->Previous = ActivationContextStackPointer->ActiveFrame;
        v9->ActivationContext = v5;
        NextCookieSequenceNumber = ActivationContextStackPointer->NextCookieSequenceNumber;
        v13 = NextCookieSequenceNumber | ((unsigned __int64)(ActivationContextStackPointer->StackId & 0xFFFFFFF) << 32) | 0x1000000000000000LL;
        ActivationContextStackPointer->NextCookieSequenceNumber = NextCookieSequenceNumber + 1;
        result = 0;
        v9[1].Previous = (_RTL_ACTIVATION_CONTEXT_STACK_FRAME *)v13;
        *Cookie = v13;
        ActivationContextStackPointer->ActiveFrame = v9;
        return result;
      }
    }
    do
    {
      v11 = v10++;
      *((_QWORD *)&v9[1].ActivationContext + v11) = 0LL;
    }
    while ( v10 < 8 );
    goto LABEL_13;
  }
  return result;
}
