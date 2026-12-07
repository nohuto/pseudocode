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
  __int64 ActivationContextStackPointer; // r14
  NTSTATUS result; // eax
  bool v8; // zf
  __int64 v9; // rsi
  unsigned int v10; // ecx
  __int64 v11; // rax
  __int64 v12; // rax
  unsigned __int64 v13; // rcx
  ULONG BackTraceHash; // [rsp+40h] [rbp+8h] BYREF
  __int64 v15; // [rsp+50h] [rbp+18h] BYREF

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
  ActivationContextStackPointer = (__int64)v4->ActivationContextStackPointer;
  result = RtlpAllocateActivationContextStackFrame(*(__int64 *)&Flags, ActivationContextStackPointer, &v15);
  if ( result >= 0 )
  {
    v8 = RtlpCaptureActivationContextActivationStacks == 0;
    v9 = v15;
    *(_DWORD *)(v15 + 16) = 40;
    if ( v8 )
    {
      v10 = 0;
    }
    else
    {
      v10 = RtlCaptureStackBackTrace(2u, 8u, (PVOID *)(v9 + 32), &BackTraceHash);
      if ( v10 >= 8 )
      {
LABEL_13:
        *(_QWORD *)v9 = *(_QWORD *)ActivationContextStackPointer;
        *(_QWORD *)(v9 + 8) = v5;
        v12 = *(unsigned int *)(ActivationContextStackPointer + 28);
        v13 = v12 | ((unsigned __int64)(*(_DWORD *)(ActivationContextStackPointer + 32) & 0xFFFFFFF) << 32) | 0x1000000000000000LL;
        *(_DWORD *)(ActivationContextStackPointer + 28) = v12 + 1;
        result = 0;
        *(_QWORD *)(v9 + 24) = v13;
        *Cookie = v13;
        *(_QWORD *)ActivationContextStackPointer = v9;
        return result;
      }
    }
    do
    {
      v11 = v10++;
      *(_QWORD *)(v9 + 8 * v11 + 32) = 0LL;
    }
    while ( v10 < 8 );
    goto LABEL_13;
  }
  return result;
}
