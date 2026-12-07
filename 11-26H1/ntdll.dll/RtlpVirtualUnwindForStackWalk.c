/*
 * XREFs of RtlpVirtualUnwindForStackWalk
 * Callers:
 *     RtlpWalkFrameChain
 * Callees:
 *     ??$RtlpxVirtualUnwind@VCDirectFnEnt@@VCDirectMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJK_KAEAVCDirectFnEnt@@PEAU_CONTEXT_FOR_STACKWALK@@PEAEPEAPEAXPEA_KPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAXPEAU_CONTEXT@@7@ZPEAU_AMD64_UNWIND_PARAMS@@@Z
 *     ?AttachFnEntData@CDirectFnEnt@@AEAAXPEBU_IMAGE_RUNTIME_FUNCTION_ENTRY@@_K@Z
 */

__int64 __fastcall RtlpVirtualUnwindForStackWalk(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const struct _IMAGE_RUNTIME_FUNCTION_ENTRY *a4,
        __int64 *a5,
        char *a6,
        unsigned __int64 *a7,
        __int64 a8,
        __int64 a9)
{
  void *v11; // [rsp+50h] [rbp-31h] BYREF
  _QWORD v12[3]; // [rsp+58h] [rbp-29h] BYREF
  _QWORD v13[3]; // [rsp+70h] [rbp-11h] BYREF
  int v14; // [rsp+88h] [rbp+7h]
  __int64 v15; // [rsp+8Ch] [rbp+Bh]
  int v16; // [rsp+94h] [rbp+13h]

  v13[0] = a8;
  v13[1] = a9;
  v13[2] = 0LL;
  v15 = 0LL;
  v16 = 0;
  v11 = 0LL;
  v14 = 0;
  v12[0] = 0LL;
  v12[2] = 0LL;
  CDirectFnEnt::AttachFnEntData((CDirectFnEnt *)v12, a4, a2);
  return RtlpxVirtualUnwind<CDirectFnEnt,CDirectMemoryAccessors,_CONTEXT_FOR_STACKWALK *>(
           0LL,
           a3,
           v12,
           a5,
           a6,
           &v11,
           a7,
           0,
           (__int64)v13);
}
