/*
 * XREFs of RtlCaptureContext
 * Callers:
 *     __report_gsfailure
 *     __report_securityfailure
 *     _invalid_parameter
 *     LdrAppxHandleIntegrityFailure
 *     LdrpLogIntegrityContinuityTelemetry
 *     RtlAssert
 *     RtlpPossibleDeadlock
 *     UcOnUnexpectedCodePath
 * Callees:
 *     <none>
 */

void __stdcall RtlCaptureContext(PCONTEXT ContextRecord)
{
  DWORD64 v1; // rax
  DWORD64 v2; // rdx
  DWORD64 v3; // r8
  DWORD64 v4; // r9
  DWORD64 v5; // r10
  DWORD64 v6; // r11

  __getcallerseflags();
  ContextRecord->Rax = v1;
  ContextRecord->Rcx = (DWORD64)ContextRecord;
  ContextRecord->Rdx = v2;
  ContextRecord->R8 = v3;
  ContextRecord->R9 = v4;
  ContextRecord->R10 = v5;
  ContextRecord->R11 = v6;
  _fxsave(&ContextRecord->FltSave);
  CcSaveNVContext();
}
