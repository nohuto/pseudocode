/*
 * XREFs of RtlpLookupPrimaryFunctionEntry
 * Callers:
 *     CcInitializeBcbProfiler
 * Callees:
 *     ??$RtlpxLookupPrimaryFunctionEntry@VCDirectFnEnt@@@@YAXAEAVCDirectFnEnt@@@Z
 *     ??$RtlpxLookupPrimaryFunctionEntry@VCUmaFnEnt@@@@YAXAEAVCUmaFnEnt@@@Z
 *     ?AttachFnEntData@CDirectFnEnt@@AEAAXPEBU_IMAGE_RUNTIME_FUNCTION_ENTRY@@_K@Z
 *     ?CacheFnEntData@CUmaFnEnt@@AEAAXPEBU_IMAGE_RUNTIME_FUNCTION_ENTRY@@_K@Z
 *     ?ScrubCache@CUmaFnEnt@@AEAAXXZ
 */

__int64 __fastcall RtlpLookupPrimaryFunctionEntry(
        struct _IMAGE_RUNTIME_FUNCTION_ENTRY *a1,
        __int64 a2,
        unsigned __int64 a3)
{
  __int64 v4; // rbx
  __int128 v5; // [rsp+20h] [rbp-30h] BYREF
  __int128 v6; // [rsp+30h] [rbp-20h]
  __int64 v7; // [rsp+40h] [rbp-10h]

  if ( a3 < 0x7FFFFFFF0000LL )
  {
    v7 = 0LL;
    v5 = 0LL;
    v6 = 0LL;
    CUmaFnEnt::CacheFnEntData((CUmaFnEnt *)&v5, a1, a2);
    RtlpxLookupPrimaryFunctionEntry<CUmaFnEnt>((CUmaFnEnt *)&v5);
    v4 = *((_QWORD *)&v5 + 1);
    CUmaFnEnt::ScrubCache((ULONG_PTR *)&v5);
    return v4;
  }
  else
  {
    *(_QWORD *)&v5 = 0LL;
    *(_QWORD *)&v6 = 0LL;
    CDirectFnEnt::AttachFnEntData((CDirectFnEnt *)&v5, a1, a2);
    RtlpxLookupPrimaryFunctionEntry<CDirectFnEnt>((CDirectFnEnt *)&v5);
    return v5;
  }
}
