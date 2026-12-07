/*
 * XREFs of RtlVirtualUnwind
 * Callers:
 *     __report_gsfailure
 *     _invalid_parameter
 *     RtlDispatchException
 *     RtlRaiseException
 *     RtlUnwindEx
 * Callees:
 *     ??$RtlpxVirtualUnwind@VCDirectFnEnt@@VCDirectMemoryAccessors@@PEAU_CONTEXT@@@@YAJK_KAEAVCDirectFnEnt@@PEAU_CONTEXT@@PEAEPEAPEAXPEA_KPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAX27@ZPEAU_AMD64_UNWIND_PARAMS@@@Z
 *     ?AttachFnEntData@CDirectFnEnt@@AEAAXPEBU_IMAGE_RUNTIME_FUNCTION_ENTRY@@_K@Z
 *     RtlpSanitizeContext
 */

PEXCEPTION_ROUTINE __stdcall RtlVirtualUnwind(ULONG HandlerType, ULONG64 ImageBase, ULONG64 ControlPc, PRUNTIME_FUNCTION FunctionEntry, PCONTEXT ContextRecord, PVOID *HandlerData, PULONG64 EstablisherFrame, PKNONVOLATILE_CONTEXT_POINTERS ContextPointers)
{
  EXCEPTION_DISPOSITION (__cdecl *v13)(_EXCEPTION_RECORD *, PVOID, _CONTEXT *, PVOID); // [rsp+50h] [rbp-39h] BYREF
  _QWORD v14[3]; // [rsp+58h] [rbp-31h] BYREF
  __int128 v15; // [rsp+70h] [rbp-19h] BYREF
  __int128 v16; // [rsp+80h] [rbp-9h]
  __int64 v17; // [rsp+90h] [rbp+7h]

  v13 = 0LL;
  v15 = 0LL;
  v17 = 0LL;
  v16 = 0LL;
  RtlpSanitizeContext(ContextRecord);
  *(_QWORD *)&v16 = ContextPointers;
  v14[0] = 0LL;
  v14[2] = 0LL;
  CDirectFnEnt::AttachFnEntData((CDirectFnEnt *)v14, FunctionEntry, ImageBase);
  RtlpxVirtualUnwind<CDirectFnEnt,CDirectMemoryAccessors,_CONTEXT *>(
    HandlerType,
    ControlPc,
    (CDirectFnEnt *)v14,
    (__int64)ContextRecord,
    0LL,
    HandlerData,
    (__int64 *)EstablisherFrame,
    (enum _EXCEPTION_DISPOSITION (**)(struct _EXCEPTION_RECORD *, void *, struct _CONTEXT *, void *))&v13,
    (__int64)&v15);
  return v13;
}
