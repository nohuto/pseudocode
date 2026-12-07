/*
 * XREFs of RtlVirtualUnwind
 * Callers:
 *     RtlRaiseException
 *     RtlUnwindEx
 * Callees:
 *     ??$RtlpxVirtualUnwind@VCDirectFnEnt@@VCDirectMemoryAccessors@@PEAU_CONTEXT@@@@YAJK_KAEAVCDirectFnEnt@@PEAU_CONTEXT@@PEAEPEAPEAXPEA_KPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAX27@ZPEAU_AMD64_UNWIND_PARAMS@@@Z
 *     ?AttachFnEntData@CDirectFnEnt@@AEAAXPEBU_IMAGE_RUNTIME_FUNCTION_ENTRY@@_K@Z
 */

PEXCEPTION_ROUTINE RtlVirtualUnwind(DWORD HandlerType, DWORD64 ImageBase, DWORD64 ControlPc, PRUNTIME_FUNCTION FunctionEntry, PCONTEXT ContextRecord, PVOID *HandlerData, PDWORD64 EstablisherFrame, PKNONVOLATILE_CONTEXT_POINTERS ContextPointers)
{
  EXCEPTION_DISPOSITION (__cdecl *v11)(_EXCEPTION_RECORD *, PVOID, _CONTEXT *, PVOID); // [rsp+50h] [rbp-19h] BYREF
  _QWORD v12[3]; // [rsp+58h] [rbp-11h] BYREF
  _QWORD v13[3]; // [rsp+70h] [rbp+7h] BYREF
  __int128 v14; // [rsp+88h] [rbp+1Fh]

  v11 = 0LL;
  v13[0] = 0LL;
  v13[1] = 0LL;
  v13[2] = ContextPointers;
  v12[0] = 0LL;
  v14 = 0LL;
  v12[2] = 0LL;
  CDirectFnEnt::AttachFnEntData((CDirectFnEnt *)v12, FunctionEntry, ImageBase);
  RtlpxVirtualUnwind<CDirectFnEnt,CDirectMemoryAccessors,_CONTEXT *>(
    HandlerType,
    (_BYTE *)ControlPc,
    (CDirectFnEnt *)v12,
    (__int64)ContextRecord,
    0LL,
    HandlerData,
    (__int64 *)EstablisherFrame,
    (enum _EXCEPTION_DISPOSITION (**)(struct _EXCEPTION_RECORD *, void *, struct _CONTEXT *, void *))&v11,
    (__int64)v13);
  return v11;
}
