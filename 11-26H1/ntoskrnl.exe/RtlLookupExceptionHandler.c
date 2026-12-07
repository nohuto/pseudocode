/*
 * XREFs of RtlLookupExceptionHandler
 * Callers:
 *     KiFatalExceptionFilter
 *     KiLockServiceTable
 * Callees:
 *     ??$RtlpxLookupPrimaryFunctionEntry@VCDirectFnEnt@@@@YAXAEAVCDirectFnEnt@@@Z
 *     ??$RtlpxLookupPrimaryFunctionEntry@VCUmaFnEnt@@@@YAXAEAVCUmaFnEnt@@@Z
 *     ?AttachFnEntData@CDirectFnEnt@@AEAAXPEBU_IMAGE_RUNTIME_FUNCTION_ENTRY@@_K@Z
 *     ?CacheFnEntData@CUmaFnEnt@@AEAAXPEBU_IMAGE_RUNTIME_FUNCTION_ENTRY@@_K@Z
 *     ?GetExceptionHandler@CDirectFnEnt@@QEAA_NKPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAXPEAU_CONTEXT@@1@ZPEAPEAX@Z
 *     ?GetExceptionHandler@CUmaFnEnt@@QEAA_NKPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAXPEAU_CONTEXT@@1@ZPEAPEAX@Z
 *     ?ScrubCache@CUmaFnEnt@@AEAAXXZ
 */

__int64 __fastcall RtlLookupExceptionHandler(
        struct _IMAGE_RUNTIME_FUNCTION_ENTRY *a1,
        unsigned __int64 a2,
        unsigned __int8 a3,
        __int64 a4,
        enum _EXCEPTION_DISPOSITION (**a5)(struct _EXCEPTION_RECORD *, void *, struct _CONTEXT *, void *),
        void **a6)
{
  __int128 v8; // [rsp+20h] [rbp-30h] BYREF
  __int128 v9; // [rsp+30h] [rbp-20h]
  __int64 v10; // [rsp+40h] [rbp-10h]

  if ( a2 < 0x7FFFFFFF0000LL != (unsigned __int64)a1 < 0x7FFFFFFF0000LL )
  {
    return 3221225485LL;
  }
  if ( a2 >= 0x7FFFFFFF0000LL )
  {
    *(_QWORD *)&v8 = 0LL;
    *(_QWORD *)&v9 = 0LL;
    CDirectFnEnt::AttachFnEntData((CDirectFnEnt *)&v8, a1, a2);
    RtlpxLookupPrimaryFunctionEntry<CDirectFnEnt>((CDirectFnEnt *)&v8);
    CDirectFnEnt::GetExceptionHandler((CDirectFnEnt *)&v8, a3, a5, a6);
  }
  else
  {
    v10 = 0LL;
    v8 = 0LL;
    v9 = 0LL;
    CUmaFnEnt::CacheFnEntData((CUmaFnEnt *)&v8, a1, a2);
    RtlpxLookupPrimaryFunctionEntry<CUmaFnEnt>((CUmaFnEnt *)&v8);
    CUmaFnEnt::GetExceptionHandler((CUmaFnEnt *)&v8, a3, a5, a6);
    CUmaFnEnt::ScrubCache((ULONG_PTR *)&v8);
  }
  return 0LL;
}
