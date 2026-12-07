/*
 * XREFs of ??$RtlpxSameFunction@VCDirectFnEnt@@@@YA?AVCDirectFnEnt@@AEBV0@_KPEBU_AMD64_UNWIND_PARAMS@@@Z
 * Callers:
 *     ??$RtlpxVirtualUnwind@VCDirectFnEnt@@VCDirectMemoryAccessors@@PEAU_CONTEXT@@@@YAJK_KAEAVCDirectFnEnt@@PEAU_CONTEXT@@PEAEPEAPEAXPEA_KPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAX27@ZPEAU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpxVirtualUnwind@VCDirectFnEnt@@VCDirectMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJK_KAEAVCDirectFnEnt@@PEAU_CONTEXT_FOR_STACKWALK@@PEAEPEAPEAXPEA_KPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAXPEAU_CONTEXT@@7@ZPEAU_AMD64_UNWIND_PARAMS@@@Z
 *     RtlpSameFunction
 * Callees:
 *     ??$RtlpxLookupPrimaryFunctionEntry@VCDirectFnEnt@@@@YAXAEAVCDirectFnEnt@@@Z
 *     ?FindFnEnt@CDirectFnEnt@@QEAA_N_K@Z
 */

char *__fastcall RtlpxSameFunction<CDirectFnEnt>(char *a1, _QWORD *a2, DWORD64 a3)
{
  __int64 v5; // rax
  _BYTE *v6; // rdx
  __int64 v7; // rsi
  _DWORD *v8; // rcx
  int v9; // r14d
  int v10; // eax
  _QWORD v12[2]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v13; // [rsp+30h] [rbp-48h]
  _DWORD *v14; // [rsp+38h] [rbp-40h] BYREF
  _BYTE *v15; // [rsp+40h] [rbp-38h]
  __int64 v16; // [rsp+48h] [rbp-30h]
  char v17; // [rsp+50h] [rbp-28h] BYREF

  v12[0] = 0LL;
  v13 = 0LL;
  if ( CDirectFnEnt::FindFnEnt((CDirectFnEnt *)v12, a3) )
  {
    RtlpxLookupPrimaryFunctionEntry<CDirectFnEnt>((CDirectFnEnt *)v12);
    v6 = (_BYTE *)a2[1];
    v7 = v12[0];
    v8 = (_DWORD *)*a2;
    v9 = *(_DWORD *)v12[0];
    if ( (*v6 & 0x20) != 0 )
    {
      v14 = 0LL;
      v16 = 0LL;
      if ( &v14 != a2 )
      {
        v15 = 0LL;
        if ( v8 )
        {
          v16 = a2[2];
          v14 = v8;
          v15 = v6;
        }
      }
      RtlpxLookupPrimaryFunctionEntry<CDirectFnEnt>((CDirectFnEnt *)&v14);
      v8 = v14;
    }
    v10 = *v8;
    *(_QWORD *)a1 = 0LL;
    *((_QWORD *)a1 + 2) = 0LL;
    if ( v9 == v10 )
    {
      if ( a1 != (char *)v12 )
      {
        *((_QWORD *)a1 + 1) = 0LL;
        if ( v7 )
        {
          *(_QWORD *)a1 = v7;
          goto LABEL_16;
        }
      }
    }
    else if ( a1 != &v17 )
    {
      *((_QWORD *)a1 + 1) = 0LL;
    }
  }
  else
  {
    *(_QWORD *)a1 = 0LL;
    *((_QWORD *)a1 + 2) = 0LL;
    if ( a1 != (char *)v12 )
    {
      v5 = v12[0];
      *((_QWORD *)a1 + 1) = 0LL;
      if ( v5 )
      {
        *(_QWORD *)a1 = v5;
LABEL_16:
        *((_QWORD *)a1 + 1) = v12[1];
        *((_QWORD *)a1 + 2) = v13;
      }
    }
  }
  return a1;
}
