/*
 * XREFs of RtlVirtualUnwind3
 * Callers:
 *     RtlDispatchException
 *     RtlUnwindEx
 *     RtlVirtualUnwind2
 * Callees:
 *     ??$RtlpxVirtualUnwind@VCDirectFnEnt@@VCDirectMemoryAccessors@@PEAU_CONTEXT@@@@YAJK_KAEAVCDirectFnEnt@@PEAU_CONTEXT@@PEAEPEAPEAXPEA_KPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAX27@ZPEAU_AMD64_UNWIND_PARAMS@@@Z
 *     ?AttachFnEntData@CDirectFnEnt@@AEAAXPEBU_IMAGE_RUNTIME_FUNCTION_ENTRY@@_K@Z
 *     RtlpSanitizeContext
 */

__int64 __fastcall RtlVirtualUnwind3(
        int a1,
        __int64 a2,
        __int64 a3,
        const struct _IMAGE_RUNTIME_FUNCTION_ENTRY *a4,
        _DWORD *a5,
        char *a6,
        void **a7,
        __int64 *a8,
        __int64 a9,
        unsigned __int64 a10,
        unsigned __int64 a11,
        enum _EXCEPTION_DISPOSITION (**a12)(struct _EXCEPTION_RECORD *, void *, struct _CONTEXT *, void *),
        int a13)
{
  _QWORD v18[3]; // [rsp+50h] [rbp-41h] BYREF
  unsigned __int128 v19; // [rsp+68h] [rbp-29h] BYREF
  __int128 v20; // [rsp+78h] [rbp-19h]
  __int64 v21; // [rsp+88h] [rbp-9h]

  v21 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  if ( (a13 & 0xFFFFFFFD) != 0 )
  {
    return 3221225485LL;
  }
  RtlpSanitizeContext(a5);
  *(_QWORD *)&v20 = a9;
  v19 = __PAIR128__(a11, a10);
  v21 = 0LL;
  v18[0] = 0LL;
  v18[2] = 0LL;
  DWORD2(v20) = a13;
  CDirectFnEnt::AttachFnEntData((CDirectFnEnt *)v18, a4, a2);
  return RtlpxVirtualUnwind<CDirectFnEnt,CDirectMemoryAccessors,_CONTEXT *>(
           a1,
           a3,
           (CDirectFnEnt *)v18,
           (__int64)a5,
           a6,
           a7,
           a8,
           a12,
           (__int64)&v19);
}
