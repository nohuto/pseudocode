/*
 * XREFs of RtlRaiseException
 * Callers:
 *     _raise_exc_ex
 *     HvlpGetRegister128
 *     HvlpGetRegister64
 *     HvlpSetRegister64
 *     KdCopyToUser
 *     KiStallBugcheckThread
 *     KscpUmaSmapResumeAfterException
 *     RaiseException
 *     RtlpAllocateHeapRaiseException
 * Callees:
 *     __security_check_cookie
 *     _alloca_probe
 *     RtlDispatchException
 *     RtlGetEnabledExtendedFeatures
 *     RtlGetExtendedContextLength2
 *     RtlInitializeExtendedContext2
 *     RtlLookupFunctionEntry
 *     RtlpCaptureContext2
 *     RtlRaiseStatus
 *     RtlVirtualUnwind
 *     ZwRaiseException
 */

void RtlRaiseException(PEXCEPTION_RECORD ExceptionRecord)
{
  ULONG64 EnabledExtendedFeatures; // rax
  ULONG64 v3; // r14
  ULONG v4; // ebx
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rcx
  void *v7; // rsp
  void *v8; // rsp
  NTSTATUS v9; // ebx
  _IMAGE_RUNTIME_FUNCTION_ENTRY *v10; // rax
  PCONTEXT_EX ContextLength; // [rsp+40h] [rbp+0h] BYREF
  unsigned __int64 ImageBase; // [rsp+48h] [rbp+8h] BYREF
  unsigned __int64 EstablisherFrame; // [rsp+50h] [rbp+10h] BYREF
  PVOID HandlerData; // [rsp+58h] [rbp+18h] BYREF
  void *v15; // [rsp+138h] [rbp+F8h]

  ExceptionRecord->ExceptionFlags |= 0x80u;
  LODWORD(ContextLength) = 0;
  EstablisherFrame = 0LL;
  HandlerData = 0LL;
  ImageBase = 0LL;
  EnabledExtendedFeatures = RtlGetEnabledExtendedFeatures(0x80000uLL);
  v3 = -(__int64)(EnabledExtendedFeatures != 0) & 0x80000;
  v4 = EnabledExtendedFeatures != 0 ? 1048651 : 1048587;
  if ( (_BYTE)KiKernelCetEnabled )
  {
    v4 = EnabledExtendedFeatures != 0 ? 1048779 : 1048715;
  }
  RtlGetExtendedContextLength2(v4, (PULONG)&ContextLength, v3);
  v5 = (unsigned int)ContextLength + 15LL;
  if ( v5 <= (unsigned int)ContextLength )
  {
    v5 = 0xFFFFFFFFFFFFFF0LL;
  }
  v6 = v5 & 0xFFFFFFFFFFFFFFF0uLL;
  v7 = alloca(v6);
  v8 = alloca(v6);
  v9 = RtlInitializeExtendedContext2((PCONTEXT)&ContextLength, v4, &ContextLength, v3);
  RtlpCaptureContext2((__int64)&ContextLength);
  v10 = RtlLookupFunctionEntry((DWORD64)v15, &ImageBase, 0LL);
  if ( !v10 )
  {
LABEL_8:
    RtlRaiseStatus(v9);
  }
  RtlVirtualUnwind(0, ImageBase, (DWORD64)v15, v10, (PCONTEXT)&ContextLength, &HandlerData, &EstablisherFrame, 0LL);
  ExceptionRecord->ExceptionAddress = v15;
  if ( !RtlDispatchException(ExceptionRecord, (PCONTEXT)&ContextLength) )
  {
    v9 = ZwRaiseException(ExceptionRecord, (PCONTEXT)&ContextLength, 0);
    goto LABEL_8;
  }
}
