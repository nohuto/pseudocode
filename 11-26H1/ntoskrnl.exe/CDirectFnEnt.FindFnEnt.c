/*
 * XREFs of ?FindFnEnt@CDirectFnEnt@@QEAA_N_K@Z
 * Callers:
 *     ??$RtlpxSameFunction@VCDirectFnEnt@@@@YA?AVCDirectFnEnt@@AEBV0@_KPEBU_AMD64_UNWIND_PARAMS@@@Z
 * Callees:
 *     ?AttachFnEntData@CDirectFnEnt@@AEAAXPEBU_IMAGE_RUNTIME_FUNCTION_ENTRY@@_K@Z
 *     RtlLookupFunctionEntry
 *     RtlpLookupFunctionEntryForStackWalks
 */

char __fastcall CDirectFnEnt::FindFnEnt(CDirectFnEnt *this, DWORD64 ControlPc)
{
  const struct _IMAGE_RUNTIME_FUNCTION_ENTRY *v3; // rax
  unsigned __int64 v4; // r8
  __int128 v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+30h] [rbp-18h]
  unsigned __int64 ImageBase; // [rsp+50h] [rbp+8h] BYREF

  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  ImageBase = 0LL;
  if ( ControlPc >= 0x7FFFFFFF0000LL )
  {
    v3 = RtlLookupFunctionEntry(ControlPc, &ImageBase, 0LL);
    if ( v3 )
    {
      v4 = ImageBase;
      goto LABEL_7;
    }
    return 0;
  }
  v7 = 0LL;
  v6 = 0LL;
  v3 = (const struct _IMAGE_RUNTIME_FUNCTION_ENTRY *)RtlpLookupFunctionEntryForStackWalks(
                                                       (const void *)ControlPc,
                                                       (__int64)&v6);
  if ( !v3 )
  {
    return 0;
  }
  v4 = *((_QWORD *)&v6 + 1);
LABEL_7:
  CDirectFnEnt::AttachFnEntData(this, v3, v4);
  return 1;
}
