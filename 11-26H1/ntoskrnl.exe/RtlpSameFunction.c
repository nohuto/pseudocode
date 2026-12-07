/*
 * XREFs of RtlpSameFunction
 * Callers:
 *     sub_140C95040
 * Callees:
 *     ??$RtlpxSameFunction@VCDirectFnEnt@@@@YA?AVCDirectFnEnt@@AEBV0@_KPEBU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpxSameFunction@VCUmaFnEnt@@@@YA?AVCUmaFnEnt@@AEBV0@_KPEBU_AMD64_UNWIND_PARAMS@@@Z
 *     ?AttachFnEntData@CDirectFnEnt@@AEAAXPEBU_IMAGE_RUNTIME_FUNCTION_ENTRY@@_K@Z
 *     ?CacheFnEntData@CUmaFnEnt@@AEAAXPEBU_IMAGE_RUNTIME_FUNCTION_ENTRY@@_K@Z
 *     ?ScrubCache@CUmaFnEnt@@AEAAXXZ
 */

ULONG_PTR __fastcall RtlpSameFunction(struct _IMAGE_RUNTIME_FUNCTION_ENTRY *a1, __int64 a2, DWORD64 a3)
{
  ULONG_PTR v5; // rbx
  ULONG_PTR v6[5]; // [rsp+20h] [rbp-50h] BYREF
  _OWORD v7[2]; // [rsp+48h] [rbp-28h] BYREF
  __int64 v8; // [rsp+68h] [rbp-8h]

  if ( a3 < 0x7FFFFFFF0000LL != (unsigned __int64)a1 < 0x7FFFFFFF0000LL )
  {
    return 0LL;
  }
  if ( a3 >= 0x7FFFFFFF0000LL )
  {
    v6[0] = 0LL;
    v6[2] = 0LL;
    CDirectFnEnt::AttachFnEntData((CDirectFnEnt *)v6, a1, a2);
    RtlpxSameFunction<CDirectFnEnt>((char *)v7, v6, a3);
    return *(_QWORD *)&v7[0];
  }
  else
  {
    v8 = 0LL;
    memset(v7, 0, sizeof(v7));
    CUmaFnEnt::CacheFnEntData((CUmaFnEnt *)v7, a1, a2);
    RtlpxSameFunction<CUmaFnEnt>((CUmaFnEnt *)v6, (struct CUmaFnEnt *)v7, a3);
    v5 = v6[1];
    CUmaFnEnt::ScrubCache(v6);
    CUmaFnEnt::ScrubCache((ULONG_PTR *)v7);
    return v5;
  }
}
