/*
 * XREFs of ??$RtlpxVirtualUnwindV3@VCDirectFnEnt@@VCDirectMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJK_KAEAVCDirectFnEnt@@PEAU_CONTEXT_FOR_STACKWALK@@PEAEPEAPEAXPEA_KPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAXPEAU_CONTEXT@@7@ZPEAU_AMD64_UNWIND_PARAMS@@@Z
 * Callers:
 *     ??$RtlpxVirtualUnwind@VCDirectFnEnt@@VCDirectMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJK_KAEAVCDirectFnEnt@@PEAU_CONTEXT_FOR_STACKWALK@@PEAEPEAPEAXPEA_KPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAXPEAU_CONTEXT@@7@ZPEAU_AMD64_UNWIND_PARAMS@@@Z
 * Callees:
 *     ??$RtlpUnwindEpilogueV3@VCDirectFnEnt@@VCDirectMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJ_KPEAU_CONTEXT_FOR_STACKWALK@@AEAVCDirectFnEnt@@PEBU_RESOLVED_EPILOG_V3@@PEBEKPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAXPEAU_CONTEXT@@6@ZPEAPEAXPEA_KPEAEPEAU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpUnwindPrologueV3@VCDirectFnEnt@@VCDirectMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJ_KPEAU_CONTEXT_FOR_STACKWALK@@AEAVCDirectFnEnt@@PEBEKPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAXPEAU_CONTEXT@@5@ZPEAPEAXPEA_KPEAEPEAU_AMD64_UNWIND_PARAMS@@@Z
 *     RtlRaiseStatus
 */

__int64 __fastcall RtlpxVirtualUnwindV3<CDirectFnEnt,CDirectMemoryAccessors,_CONTEXT_FOR_STACKWALK *>(
        __int64 a1,
        __int64 a2,
        CDirectFnEnt *a3,
        _QWORD *a4,
        char *a5,
        void **a6,
        unsigned __int64 *a7,
        int a8,
        __int64 a9)
{
  _QWORD *v10; // rsi
  _DWORD *v13; // rax
  _BYTE *v14; // r10
  int v15; // edi
  __int64 v16; // rax
  unsigned int v17; // ebx
  int v18; // edx
  unsigned __int8 *v19; // r9
  int v20; // ecx
  unsigned __int8 *v21; // r13
  int v22; // r10d
  unsigned int v23; // r12d
  unsigned int v24; // edx
  int v25; // ebp
  unsigned int v26; // r8d
  int v27; // edx
  unsigned int v28; // esi
  unsigned int v29; // eax
  int v30; // eax
  unsigned int v31; // ecx
  __int64 v33; // [rsp+20h] [rbp-B8h]
  __int64 v34; // [rsp+28h] [rbp-B0h]
  unsigned int v35; // [rsp+30h] [rbp-A8h]
  unsigned __int8 *v36; // [rsp+60h] [rbp-78h]
  unsigned __int8 *v37; // [rsp+68h] [rbp-70h]
  __int128 v38; // [rsp+70h] [rbp-68h] BYREF
  unsigned __int8 *v39; // [rsp+80h] [rbp-58h]
  unsigned int v40; // [rsp+E0h] [rbp+8h]
  unsigned int v41; // [rsp+E8h] [rbp+10h]
  int v42; // [rsp+F0h] [rbp+18h]
  int v44; // [rsp+118h] [rbp+40h]
  unsigned int v45; // [rsp+120h] [rbp+48h]

  v10 = a4;
  v13 = *(_DWORD **)(a9 + 32);
  if ( v13 )
  {
    *v13 = 0;
  }
  v14 = (_BYTE *)*((_QWORD *)a3 + 1);
  v15 = a2 - *((_DWORD *)a3 + 4) - **(_DWORD **)a3;
  v16 = v14[3] & 0x1F;
  v17 = (unsigned __int8)v14[3] >> 5;
  if ( (*v14 & 0x40) != 0 )
  {
    v16 = (unsigned int)(2 * v16);
  }
  v45 = 0;
  v18 = 0;
  v40 = 0;
  v42 = 0;
  v41 = 0;
  v36 = 0LL;
  v19 = &v14[v16 + 4 + ((*v14 & 0x40) != 0)];
  v20 = 0;
  v44 = 0;
  v39 = 0LL;
  v21 = 0LL;
  v22 = 0;
  v23 = 0;
  v38 = 0LL;
  if ( v17 )
  {
    while ( 1 )
    {
      v24 = *v19;
      if ( (v24 & 4) != 0 )
      {
LABEL_33:
        RtlRaiseStatus(STATUS_BAD_FUNCTION_TABLE);
      }
      v37 = v19;
      v25 = v24 & 7;
      v26 = v24 >> 3;
      if ( v24 >> 3 )
      {
        v40 = *(unsigned __int16 *)(v19 + 3);
        v27 = v24 & 2;
        if ( v27 )
        {
          v28 = *(unsigned __int16 *)(v19 + 5);
        }
        else
        {
          v28 = v19[5];
        }
        v29 = 2 * v26;
        v36 = &v19[(v27 != 0) + 6];
        v21 = v36;
        if ( !v27 )
        {
          v29 = v26;
        }
        v19 += (v27 != 0) + v29 + 6;
        v45 = v26;
        v41 = v28;
        v44 = v25;
      }
      else
      {
        if ( v25 != v20 )
        {
          goto LABEL_33;
        }
        v26 = v45;
        v19 += 3;
        v28 = v41;
      }
      if ( !v23 )
      {
        if ( *(__int16 *)(v37 + 1) >= 0 )
        {
          v22 = *(__int16 *)(v37 + 1);
          goto LABEL_21;
        }
        v22 = *(_DWORD *)(*(_QWORD *)a3 + 4LL) - **(_DWORD **)a3;
      }
      v22 += *(__int16 *)(v37 + 1);
LABEL_21:
      v18 = v42;
      if ( !v42 && v15 - v22 > 0 && v15 - v22 <= v28 )
      {
        v18 = 1;
        LODWORD(v38) = v15 - v22;
        v42 = 1;
        *(_QWORD *)((char *)&v38 + 4) = __PAIR64__(v40, v26);
        HIDWORD(v38) = v25;
        v39 = v21;
      }
      v21 = v36;
      ++v23;
      v20 = v44;
      if ( v23 >= v17 )
      {
        v10 = a4;
        break;
      }
    }
  }
  *a6 = 0LL;
  if ( v18 )
  {
    v30 = RtlpUnwindEpilogueV3<CDirectFnEnt,CDirectMemoryAccessors,_CONTEXT_FOR_STACKWALK *>(
            a2,
            v10,
            a3,
            (__int64)&v38,
            (__int64)v19,
            v34,
            v35,
            a6,
            a7,
            a5,
            a9);
  }
  else
  {
    v30 = RtlpUnwindPrologueV3<CDirectFnEnt,CDirectMemoryAccessors,_CONTEXT_FOR_STACKWALK *>(
            a2,
            v10,
            a3,
            v19,
            v33,
            v34,
            a6,
            a7,
            a5,
            a9);
  }
  v31 = 0;
  if ( v30 < 0 )
  {
    return (unsigned int)v30;
  }
  return v31;
}
