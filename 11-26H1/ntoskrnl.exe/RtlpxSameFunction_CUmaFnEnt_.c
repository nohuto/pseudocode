/*
 * XREFs of ??$RtlpxSameFunction@VCUmaFnEnt@@@@YA?AVCUmaFnEnt@@AEBV0@_KPEBU_AMD64_UNWIND_PARAMS@@@Z
 * Callers:
 *     ??$RtlpxVirtualUnwind@VCUmaFnEnt@@VCUmaMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJK_KAEAVCUmaFnEnt@@PEAU_CONTEXT_FOR_STACKWALK@@PEAEPEAPEAXPEA_KPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAXPEAU_CONTEXT@@7@ZPEAU_AMD64_UNWIND_PARAMS@@@Z
 *     RtlpSameFunction
 * Callees:
 *     ??$RtlpxLookupPrimaryFunctionEntry@VCUmaFnEnt@@@@YAXAEAVCUmaFnEnt@@@Z
 *     ??0CUmaFnEnt@@QEAA@AEBV0@@Z
 *     ?CacheFnEntData@CUmaFnEnt@@AEAAXPEBU_IMAGE_RUNTIME_FUNCTION_ENTRY@@_K@Z
 *     ?ScrubCache@CUmaFnEnt@@AEAAXXZ
 *     RtlLookupFunctionEntry
 *     RtlpLookupFunctionEntryForStackWalks
 */

CUmaFnEnt *RtlpxSameFunction<CUmaFnEnt>(CUmaFnEnt *this, struct CUmaFnEnt *a2, DWORD64 ControlPc, ...)
{
  struct _IMAGE_RUNTIME_FUNCTION_ENTRY *v6; // rax
  unsigned __int64 v7; // r8
  int v8; // esi
  int v9; // edi
  __int128 v11; // [rsp+20h] [rbp-58h] BYREF
  __int128 v12; // [rsp+30h] [rbp-48h]
  __int64 v13; // [rsp+40h] [rbp-38h]
  _OWORD v14[2]; // [rsp+48h] [rbp-30h] BYREF
  __int64 v15; // [rsp+68h] [rbp-10h]
  unsigned __int64 ImageBase; // [rsp+B8h] [rbp+40h] BYREF
  va_list ImageBasea; // [rsp+B8h] [rbp+40h]
  va_list va1; // [rsp+C0h] [rbp+48h] BYREF

  va_start(va1, ControlPc);
  va_start(ImageBasea, ControlPc);
  ImageBase = va_arg(va1, _QWORD);
  v15 = 0LL;
  memset(v14, 0, sizeof(v14));
  CUmaFnEnt::ScrubCache((ULONG_PTR *)v14);
  ImageBase = 0LL;
  if ( ControlPc < 0x7FFFFFFF0000LL )
  {
    v11 = 0LL;
    *(_QWORD *)&v12 = 0LL;
    v6 = (struct _IMAGE_RUNTIME_FUNCTION_ENTRY *)RtlpLookupFunctionEntryForStackWalks(
                                                   (const void *)ControlPc,
                                                   (__int64)&v11);
    if ( v6 )
    {
      v7 = *((_QWORD *)&v11 + 1);
      goto LABEL_6;
    }
LABEL_11:
    CUmaFnEnt::CUmaFnEnt(this, (const struct CUmaFnEnt *)v14);
    goto LABEL_12;
  }
  v6 = RtlLookupFunctionEntry(ControlPc, (PDWORD64)ImageBasea, 0LL);
  if ( !v6 )
  {
    goto LABEL_11;
  }
  v7 = ImageBase;
LABEL_6:
  CUmaFnEnt::CacheFnEntData((CUmaFnEnt *)v14, v6, v7);
  RtlpxLookupPrimaryFunctionEntry<CUmaFnEnt>((CUmaFnEnt *)v14);
  v8 = **(_DWORD **)&v14[0];
  if ( (**((_BYTE **)a2 + 3) & 0x20) != 0 )
  {
    CUmaFnEnt::CUmaFnEnt((CUmaFnEnt *)&v11, a2);
    RtlpxLookupPrimaryFunctionEntry<CUmaFnEnt>((CUmaFnEnt *)&v11);
    v9 = *(_DWORD *)v11;
    CUmaFnEnt::ScrubCache((ULONG_PTR *)&v11);
  }
  else
  {
    v9 = **(_DWORD **)a2;
  }
  if ( v8 == v9 )
  {
    goto LABEL_11;
  }
  v13 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  CUmaFnEnt::CUmaFnEnt(this, (const struct CUmaFnEnt *)&v11);
  CUmaFnEnt::ScrubCache((ULONG_PTR *)&v11);
LABEL_12:
  CUmaFnEnt::ScrubCache((ULONG_PTR *)v14);
  return this;
}
