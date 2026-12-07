/*
 * XREFs of RtlActivateActivationContextEx
 * Callers:
 *     <none>
 * Callees:
 *     RtlAddRefActivationContext
 *     RtlCaptureStackBackTrace
 *     RtlpAllocateActivationContextStackFrame
 */

// local variable allocation has failed, the output may be wrong!
NTSTATUS RtlActivateActivationContextEx(
        ULONG Flags,
        PTEB Teb,
        PACTIVATION_CONTEXT ActivationContext,
        PULONG_PTR Cookie)
{
  char v5; // bp
  _ACTIVATION_CONTEXT *v6; // rdi
  _ACTIVATION_CONTEXT_STACK *ActivationContextStackPointer; // rsi
  NTSTATUS result; // eax
  _RTL_ACTIVATION_CONTEXT_STACK_FRAME *v9; // r14
  unsigned int v10; // ecx
  __int64 v11; // rax
  __int64 NextCookieSequenceNumber; // rax
  unsigned __int64 v13; // rcx
  ULONG BackTraceHash; // [rsp+50h] [rbp+8h] BYREF
  _RTL_ACTIVATION_CONTEXT_STACK_FRAME *v15; // [rsp+60h] [rbp+18h] BYREF

  v15 = 0LL;
  v5 = Flags;
  if ( Cookie )
  {
    *Cookie = 0LL;
  }
  v6 = (_ACTIVATION_CONTEXT *)&unk_1801732E8;
  if ( ActivationContext != (PACTIVATION_CONTEXT)-3LL )
  {
    v6 = ActivationContext;
  }
  if ( (Flags & 0xFFFFFFFE) != 0 || !Teb || v6 == (_ACTIVATION_CONTEXT *)-1LL || !Cookie )
  {
    return STATUS_INVALID_PARAMETER;
  }
  ActivationContextStackPointer = Teb->ActivationContextStackPointer;
  result = RtlpAllocateActivationContextStackFrame(*(__int64 *)&Flags, (__int64)ActivationContextStackPointer, &v15);
  if ( result >= 0 )
  {
    v9 = v15;
    v15->Flags = 40;
    if ( (v5 & 1) != 0 )
    {
      v9->Flags = 43;
      RtlAddRefActivationContext(v6);
    }
    if ( RtlpCaptureActivationContextActivationStacks )
    {
      v10 = RtlCaptureStackBackTrace(2u, 8u, (PVOID *)&v9[1].ActivationContext, &BackTraceHash);
      if ( v10 >= 8 )
      {
LABEL_15:
        v9->Previous = ActivationContextStackPointer->ActiveFrame;
        v9->ActivationContext = v6;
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
    else
    {
      v10 = 0;
    }
    do
    {
      v11 = v10++;
      *((_QWORD *)&v9[1].ActivationContext + v11) = 0LL;
    }
    while ( v10 < 8 );
    goto LABEL_15;
  }
  return result;
}
