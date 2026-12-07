/*
 * XREFs of ExpSystemErrorHandler
 * Callers:
 *     ExpRaiseHardError
 * Callees:
 *     ExpSystemErrorHandler2
 *     KiSaveProcessorControlState
 *     RtlCaptureContext
 */

void __fastcall ExpSystemErrorHandler(ULONG_PTR a1, __int64 a2, int a3, char *a4, char a5)
{
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // kr00_8
  __int64 CurrentIrql; // rax
  int v8; // edx
  struct _KPRCB *CurrentPrcb; // rcx
  _CONTEXT *Context; // r10
  unsigned __int64 v11; // [rsp+8h] [rbp-10h] BYREF
  unsigned __int64 v12; // [rsp+10h] [rbp-8h]
  _UNKNOWN *retaddr; // [rsp+18h] [rbp+0h] BYREF

  v6 = __readeflags();
  v12 = v6;
  v11 = v5;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  _InterlockedExchange64((volatile __int64 *)&v11, CurrentIrql);
  RtlCaptureContext(KeGetCurrentPrcb()->Context);
  KiSaveProcessorControlState((__int64)&KeGetCurrentPrcb()->ProcessorState, v8);
  CurrentPrcb = KeGetCurrentPrcb();
  CurrentPrcb->ProcessorState.SpecialRegisters.Cr8 = v11;
  Context = CurrentPrcb->Context;
  Context->Rcx = a1;
  *(_QWORD *)&Context->EFlags = v12;
  Context->Rsp = (unsigned __int64)&retaddr;
  Context->Rip = (unsigned __int64)ExpSystemErrorHandler;
  __writecr8(v11);
  ExpSystemErrorHandler2(a1, a2, a3, a4, a5);
}
