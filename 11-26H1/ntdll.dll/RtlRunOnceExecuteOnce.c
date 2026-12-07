/*
 * XREFs of RtlRunOnceExecuteOnce
 * Callers:
 *     LdrpCgLogFailure
 *     LdrpLogEtwHotPatchStatus
 *     LdrpLogImportRedirectionTelemetry
 *     LdrpLogIntegrityContinuityTelemetry
 *     LdrpLogMapAndVerifyResourceFileFailure
 *     LdrpLogVerifyAlternateResourceModuleWithServiceChecksumFailure
 *     LdrpLogVsmEnclaveLdrCreateEnclaveTelemetry
 *     LdrpLogVsmEnclaveLdrDeleteEnclaveTelemetry
 *     LdrpLogVsmEnclaveLdrInitializeEnclaveTelemetry
 *     LdrpLogVsmEnclaveLdrLoadEnclaveModuleTelemetry
 *     RtlpFtQueryConfiguration
 *     RtlpHpAllocateHeapSlow
 *     RtlpHpMetadataAlloc
 *     RtlpHpStackTraceAddStack
 *     RtlpHpStackTraceHeapGetContext
 *     RtlpQueryDiskSpeedPolicy
 *     RtlSetHeapInformation
 *     UcOnUnexpectedCodePath
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     RtlpRunOnceWaitForInit
 *     RtlReportCriticalFailure
 *     RtlRunOnceComplete
 */

NTSTATUS RtlRunOnceExecuteOnce(PRTL_RUN_ONCE RunOnce, PRTL_RUN_ONCE_INIT_FN InitFn, PVOID Parameter, PVOID *Context)
{
  signed __int64 Value; // rax
  char v6; // r10
  signed __int64 v10; // rcx
  signed __int64 v11; // rcx
  NTSTATUS v12; // ebx
  PVOID v13; // r8
  NTSTATUS v14; // edi
  char v16[56]; // [rsp+20h] [rbp-38h] BYREF

  Value = RunOnce->Value;
  v6 = RunOnce->Value;
  v16[0] = 0;
  if ( (v6 & 3) == 2 )
  {
LABEL_9:
    if ( Context )
    {
      *Context = (PVOID)(Value & 0xFFFFFFFFFFFFFFFCuLL);
    }
    return 0;
  }
  else
  {
    do
    {
      while ( 1 )
      {
        v10 = Value & 3;
        if ( (Value & 3) == 0 )
        {
          break;
        }
        if ( v10 != 1 )
        {
          if ( v10 != 3 )
          {
            goto LABEL_9;
          }
          v14 = STATUS_INVALID_PARAMETER_2;
          v16[0] = 0;
          goto LABEL_16;
        }
        Value = RtlpRunOnceWaitForInit(Value, (volatile signed __int64 *)RunOnce);
      }
      v11 = Value;
      Value = _InterlockedCompareExchange64((volatile signed __int64 *)RunOnce, 1LL, Value);
    }
    while ( Value != v11 );
    if ( ((unsigned int (__fastcall *)(PRTL_RUN_ONCE, PVOID, PVOID *))InitFn)(RunOnce, Parameter, Context) )
    {
      v12 = 0;
      v13 = 0LL;
      if ( Context )
      {
        v13 = *Context;
      }
      v14 = RtlRunOnceComplete(RunOnce, 0, v13);
      if ( v14 < 0 )
      {
        v16[0] = 1;
LABEL_16:
        RtlReportCriticalFailure(v14, (unsigned __int64)v16, 1);
        return v14;
      }
    }
    else
    {
      v12 = STATUS_UNSUCCESSFUL;
      v14 = RtlRunOnceComplete(RunOnce, 4u, 0LL);
      if ( v14 < 0 )
      {
        v16[0] = 2;
        goto LABEL_16;
      }
    }
  }
  return v12;
}
