/*
 * XREFs of RtlpVirtualUnwindForStackWalk
 * Callers:
 *     RtlpWalkFrameChain
 * Callees:
 *     ??$RtlpxVirtualUnwind@VCDirectFnEnt@@VCDirectMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJK_KAEAVCDirectFnEnt@@PEAU_CONTEXT_FOR_STACKWALK@@PEAEPEAPEAXPEA_KPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAXPEAU_CONTEXT@@7@ZPEAU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpxVirtualUnwind@VCUmaFnEnt@@VCUmaMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJK_KAEAVCUmaFnEnt@@PEAU_CONTEXT_FOR_STACKWALK@@PEAEPEAPEAXPEA_KPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAXPEAU_CONTEXT@@7@ZPEAU_AMD64_UNWIND_PARAMS@@@Z
 *     ?AttachFnEntData@CDirectFnEnt@@AEAAXPEBU_IMAGE_RUNTIME_FUNCTION_ENTRY@@_K@Z
 *     ?CacheFnEntData@CUmaFnEnt@@AEAAXPEBU_IMAGE_RUNTIME_FUNCTION_ENTRY@@_K@Z
 *     ?ScrubCache@CUmaFnEnt@@AEAAXXZ
 */

__int64 __fastcall RtlpVirtualUnwindForStackWalk(
        int a1,
        __int64 a2,
        _BYTE *a3,
        struct _IMAGE_RUNTIME_FUNCTION_ENTRY *a4,
        __int64 *a5,
        char *a6,
        __int64 *a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        char a11)
{
  unsigned int v13; // ebx
  void *v15; // [rsp+50h] [rbp-41h] BYREF
  __int128 v16; // [rsp+58h] [rbp-39h] BYREF
  __int128 v17; // [rsp+68h] [rbp-29h]
  __int64 v18; // [rsp+78h] [rbp-19h]
  _QWORD v19[3]; // [rsp+80h] [rbp-11h] BYREF
  int v20; // [rsp+98h] [rbp+7h]
  __int64 v21; // [rsp+9Ch] [rbp+Bh]
  int v22; // [rsp+A4h] [rbp+13h]

  v19[0] = a8;
  v19[1] = a9;
  v19[2] = 0LL;
  v21 = 0LL;
  v22 = 0;
  v15 = 0LL;
  v20 = 0;
  if ( a11 )
  {
    v18 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    CUmaFnEnt::CacheFnEntData((CUmaFnEnt *)&v16, a4, a2);
    v13 = RtlpxVirtualUnwind<CUmaFnEnt,CUmaMemoryAccessors,_CONTEXT_FOR_STACKWALK *>(
            a1,
            (unsigned __int64)a3,
            (CUmaFnEnt *)&v16,
            a5,
            a6,
            &v15,
            a7,
            0LL,
            (enum _EXCEPTION_DISPOSITION (*)(struct _EXCEPTION_RECORD *, void *, struct _CONTEXT *, void *))v19);
    CUmaFnEnt::ScrubCache((ULONG_PTR *)&v16);
  }
  else
  {
    *(_QWORD *)&v16 = 0LL;
    *(_QWORD *)&v17 = 0LL;
    CDirectFnEnt::AttachFnEntData((CDirectFnEnt *)&v16, a4, a2);
    return (unsigned int)RtlpxVirtualUnwind<CDirectFnEnt,CDirectMemoryAccessors,_CONTEXT_FOR_STACKWALK *>(
                           a1,
                           a3,
                           (CDirectFnEnt *)&v16,
                           a5,
                           a6,
                           &v15,
                           (unsigned __int64 *)a7,
                           0LL,
                           (enum _EXCEPTION_DISPOSITION (*)(struct _EXCEPTION_RECORD *, void *, struct _CONTEXT *, void *))v19);
  }
  return v13;
}
