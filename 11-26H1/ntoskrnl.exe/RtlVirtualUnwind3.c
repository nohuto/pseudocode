/*
 * XREFs of RtlVirtualUnwind3
 * Callers:
 *     RtlVirtualUnwind2
 * Callees:
 *     ??$RtlpxVirtualUnwind@VCDirectFnEnt@@VCDirectMemoryAccessors@@PEAU_CONTEXT@@@@YAJK_KAEAVCDirectFnEnt@@PEAU_CONTEXT@@PEAEPEAPEAXPEA_KPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAX27@ZPEAU_AMD64_UNWIND_PARAMS@@@Z
 *     ?AttachFnEntData@CDirectFnEnt@@AEAAXPEBU_IMAGE_RUNTIME_FUNCTION_ENTRY@@_K@Z
 */

__int64 __fastcall RtlVirtualUnwind3(
        int a1,
        __int64 a2,
        _BYTE *a3,
        const struct _IMAGE_RUNTIME_FUNCTION_ENTRY *a4,
        __int64 a5,
        char *a6,
        void **a7,
        __int64 *a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        enum _EXCEPTION_DISPOSITION (**a12)(struct _EXCEPTION_RECORD *, void *, struct _CONTEXT *, void *),
        int a13)
{
  _QWORD v16[3]; // [rsp+50h] [rbp-39h] BYREF
  _QWORD v17[3]; // [rsp+68h] [rbp-21h] BYREF
  int v18; // [rsp+80h] [rbp-9h]
  int v19; // [rsp+84h] [rbp-5h]
  __int64 v20; // [rsp+88h] [rbp-1h]

  v19 = 0;
  if ( (a13 & 0xFFFFFFFD) != 0 )
  {
    return 3221225485LL;
  }
  v17[2] = a9;
  v17[0] = a10;
  v20 = 0LL;
  v16[0] = 0LL;
  v16[2] = 0LL;
  v17[1] = a11;
  v18 = a13;
  CDirectFnEnt::AttachFnEntData((CDirectFnEnt *)v16, a4, a2);
  return RtlpxVirtualUnwind<CDirectFnEnt,CDirectMemoryAccessors,_CONTEXT *>(
           a1,
           a3,
           (CDirectFnEnt *)v16,
           a5,
           a6,
           a7,
           a8,
           a12,
           (__int64)v17);
}
