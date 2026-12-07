/*
 * XREFs of ??$RtlpxSameFunction@VCDirectFnEnt@@@@YA?AVCDirectFnEnt@@AEBV0@_KPEBU_AMD64_UNWIND_PARAMS@@@Z
 * Callers:
 *     ??$RtlpxVirtualUnwind@VCDirectFnEnt@@VCDirectMemoryAccessors@@PEAU_CONTEXT@@@@YAJK_KAEAVCDirectFnEnt@@PEAU_CONTEXT@@PEAEPEAPEAXPEA_KPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAX27@ZPEAU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpxVirtualUnwind@VCDirectFnEnt@@VCDirectMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJK_KAEAVCDirectFnEnt@@PEAU_CONTEXT_FOR_STACKWALK@@PEAEPEAPEAXPEA_KPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAXPEAU_CONTEXT@@7@ZPEAU_AMD64_UNWIND_PARAMS@@@Z
 * Callees:
 *     ??$RtlpxLookupPrimaryFunctionEntry@VCDirectFnEnt@@@@YAXAEAVCDirectFnEnt@@@Z
 *     ?AttachFnEntData@CDirectFnEnt@@AEAAXPEBU_IMAGE_RUNTIME_FUNCTION_ENTRY@@_K@Z
 *     RtlLookupFunctionEntry
 */

__int64 __fastcall RtlpxSameFunction<CDirectFnEnt>(__int64 a1, _QWORD *a2, ULONG64 a3)
{
  const struct _IMAGE_RUNTIME_FUNCTION_ENTRY *v5; // rax
  _BYTE *v6; // rcx
  __int64 v7; // rsi
  _DWORD *v8; // rax
  int v9; // r14d
  int v10; // eax
  __int128 *v11; // rax
  _DWORD *v13; // [rsp+20h] [rbp-58h] BYREF
  _BYTE *v14; // [rsp+28h] [rbp-50h]
  __int64 v15; // [rsp+30h] [rbp-48h]
  __int128 v16; // [rsp+38h] [rbp-40h] BYREF
  __int64 v17; // [rsp+48h] [rbp-30h]
  char v18; // [rsp+50h] [rbp-28h] BYREF
  unsigned __int64 ImageBase; // [rsp+C8h] [rbp+50h] BYREF

  v17 = 0LL;
  ImageBase = 0LL;
  v16 = 0LL;
  v5 = RtlLookupFunctionEntry(a3, &ImageBase, 0LL);
  if ( !v5 )
  {
    *(_QWORD *)a1 = 0LL;
    v11 = &v16;
    *(_QWORD *)(a1 + 16) = 0LL;
LABEL_13:
    if ( (__int128 *)a1 != v11 )
    {
      *(_QWORD *)(a1 + 8) = 0LL;
    }
    return a1;
  }
  CDirectFnEnt::AttachFnEntData((CDirectFnEnt *)&v16, v5, ImageBase);
  RtlpxLookupPrimaryFunctionEntry<CDirectFnEnt>((CDirectFnEnt *)&v16);
  v6 = (_BYTE *)a2[1];
  v7 = v16;
  v8 = (_DWORD *)*a2;
  v9 = *(_DWORD *)v16;
  if ( (*v6 & 0x20) != 0 )
  {
    v13 = 0LL;
    v15 = 0LL;
    if ( &v13 != a2 )
    {
      v14 = 0LL;
      if ( v8 )
      {
        v13 = v8;
        v15 = a2[2];
        v14 = v6;
      }
    }
    RtlpxLookupPrimaryFunctionEntry<CDirectFnEnt>((CDirectFnEnt *)&v13);
    v8 = v13;
  }
  v10 = *v8;
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( v9 != v10 )
  {
    v11 = (__int128 *)&v18;
    goto LABEL_13;
  }
  if ( (__int128 *)a1 != &v16 )
  {
    *(_QWORD *)(a1 + 8) = 0LL;
    if ( v7 )
    {
      *(_QWORD *)(a1 + 8) = *((_QWORD *)&v16 + 1);
      *(_QWORD *)(a1 + 16) = v17;
      *(_QWORD *)a1 = v7;
    }
  }
  return a1;
}
