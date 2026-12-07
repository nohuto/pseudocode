/*
 * XREFs of RtlLookupPrimaryFunctionEntry
 * Callers:
 *     KiTpBuildExcludedKernelTracepointBitmap
 * Callees:
 *     ??$RtlpxLookupPrimaryFunctionEntry@VCDirectFnEnt@@@@YAXAEAVCDirectFnEnt@@@Z
 *     ?AttachFnEntData@CDirectFnEnt@@AEAAXPEBU_IMAGE_RUNTIME_FUNCTION_ENTRY@@_K@Z
 */

__int64 __fastcall RtlLookupPrimaryFunctionEntry(struct _IMAGE_RUNTIME_FUNCTION_ENTRY *a1, __int64 a2)
{
  _QWORD v3[5]; // [rsp+20h] [rbp-28h] BYREF

  v3[0] = 0LL;
  v3[2] = 0LL;
  CDirectFnEnt::AttachFnEntData((CDirectFnEnt *)v3, a1, a2);
  RtlpxLookupPrimaryFunctionEntry<CDirectFnEnt>((CDirectFnEnt *)v3);
  return v3[0];
}
