/*
 * XREFs of RtlLookupExceptionHandler
 * Callers:
 *     RtlDispatchException
 * Callees:
 *     ??$RtlpxLookupPrimaryFunctionEntry@VCDirectFnEnt@@@@YAXAEAVCDirectFnEnt@@@Z
 *     ?AttachFnEntData@CDirectFnEnt@@AEAAXPEBU_IMAGE_RUNTIME_FUNCTION_ENTRY@@_K@Z
 *     ?GetExceptionHandler@CDirectFnEnt@@QEAA_NKPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAXPEAU_CONTEXT@@1@ZPEAPEAX@Z
 */

__int64 __fastcall RtlLookupExceptionHandler(
        struct _IMAGE_RUNTIME_FUNCTION_ENTRY *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        enum _EXCEPTION_DISPOSITION (**a5)(struct _EXCEPTION_RECORD *, void *, struct _CONTEXT *, void *),
        void **a6)
{
  _QWORD v7[5]; // [rsp+20h] [rbp-28h] BYREF

  v7[0] = 0LL;
  v7[2] = 0LL;
  CDirectFnEnt::AttachFnEntData((CDirectFnEnt *)v7, a1, a2);
  RtlpxLookupPrimaryFunctionEntry<CDirectFnEnt>((CDirectFnEnt *)v7);
  CDirectFnEnt::GetExceptionHandler((CDirectFnEnt *)v7, 2u, a5, a6);
  return 0LL;
}
