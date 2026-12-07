/*
 * XREFs of RtlCaptureContext
 * Callers:
 *     DbgkpLkmdSnapThreadInContext
 *     DbgkpWerCaptureLiveTriageDump
 *     ExpSystemErrorHandler
 *     KiFreezeTargetExecution
 *     LkmdTelCreateReport
 *     RtlAssert
 * Callees:
 *     <none>
 */

void __stdcall RtlCaptureContext(PCONTEXT ContextRecord)
{
  unsigned __int64 v1; // rax
  unsigned __int64 v2; // rdx
  unsigned __int64 v3; // r8
  unsigned __int64 v4; // r9
  unsigned __int64 v5; // r10
  unsigned __int64 v6; // r11
  _M128A v7; // xmm0
  _M128A v8; // xmm1
  _M128A v9; // xmm2
  _M128A v10; // xmm3
  _M128A v11; // xmm4
  _M128A v12; // xmm5

  __getcallerseflags();
  ContextRecord->Rax = v1;
  ContextRecord->Rcx = (unsigned __int64)ContextRecord;
  ContextRecord->Rdx = v2;
  ContextRecord->R8 = v3;
  ContextRecord->R9 = v4;
  ContextRecord->R10 = v5;
  ContextRecord->R11 = v6;
  ContextRecord->FltSave.XmmRegisters[0] = v7;
  ContextRecord->FltSave.XmmRegisters[1] = v8;
  ContextRecord->FltSave.XmmRegisters[2] = v9;
  ContextRecord->FltSave.XmmRegisters[3] = v10;
  ContextRecord->FltSave.XmmRegisters[4] = v11;
  ContextRecord->FltSave.XmmRegisters[5] = v12;
  CcSaveNVContext();
}
