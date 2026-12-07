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
        unsigned __int8 a1,
        unsigned __int64 a2,
        CDirectFnEnt *a3,
        _QWORD *a4,
        _BYTE *a5,
        void **a6,
        unsigned __int64 *a7,
        int a8,
        __int64 a9)
{
  unsigned int v10; // r12d
  _QWORD *v12; // rbp
  unsigned __int8 v14; // dl
  _DWORD *v15; // rax
  _BYTE *v16; // r10
  int v17; // r8d
  __int64 v18; // rax
  unsigned int v19; // edi
  int v20; // esi
  char v21; // cl
  _BOOL8 v22; // r9
  unsigned __int8 *v23; // rcx
  unsigned __int8 *v24; // r9
  int v25; // ebx
  unsigned int v26; // r13d
  int v27; // r10d
  int v28; // ebx
  int v29; // eax
  unsigned int v30; // edx
  int v31; // ebp
  unsigned int v32; // r8d
  int v33; // edx
  unsigned int v34; // ebx
  unsigned int v35; // eax
  unsigned __int8 *v36; // r13
  unsigned int v37; // ecx
  __int64 v39; // [rsp+28h] [rbp-C0h]
  int v40; // [rsp+30h] [rbp-B8h]
  unsigned int v41; // [rsp+60h] [rbp-88h]
  int v42; // [rsp+64h] [rbp-84h]
  unsigned __int8 *v43; // [rsp+68h] [rbp-80h]
  unsigned __int8 *v44; // [rsp+70h] [rbp-78h]
  __int128 v45; // [rsp+80h] [rbp-68h] BYREF
  unsigned __int8 *v46; // [rsp+90h] [rbp-58h]
  unsigned int v48; // [rsp+F8h] [rbp+10h]
  int v49; // [rsp+100h] [rbp+18h]
  unsigned int v51; // [rsp+128h] [rbp+40h]
  int v52; // [rsp+130h] [rbp+48h]

  v10 = 0;
  v12 = a4;
  v14 = a1;
  v15 = *(_DWORD **)(a9 + 32);
  if ( v15 )
  {
    *v15 = 0;
  }
  v16 = (_BYTE *)*((_QWORD *)a3 + 1);
  v17 = **(_DWORD **)a3;
  v18 = v16[3] & 0x1F;
  v19 = (unsigned __int8)v16[3] >> 5;
  v20 = a2 - *((_DWORD *)a3 + 4) - v17;
  v42 = v17;
  v21 = *v16 & 0x40;
  if ( v21 )
  {
    v18 = (unsigned int)(2 * v18);
  }
  v52 = 0;
  v41 = 0;
  v48 = 0;
  v51 = 0;
  v22 = v21 != 0;
  v23 = 0LL;
  v43 = 0LL;
  v24 = &v16[v18 + 4 + v22];
  v25 = 0;
  v49 = 0;
  v46 = 0LL;
  v26 = 0;
  v27 = 0;
  v45 = 0LL;
  if ( !v19 )
  {
    v28 = 0;
    goto LABEL_7;
  }
  while ( 1 )
  {
    v30 = *v24;
    if ( (v30 & 4) != 0 )
    {
LABEL_36:
      RtlRaiseStatus(STATUS_BAD_FUNCTION_TABLE);
    }
    v44 = v24;
    v31 = v30 & 7;
    v32 = v30 >> 3;
    if ( v30 >> 3 )
    {
      v48 = *(unsigned __int16 *)(v24 + 3);
      v33 = v30 & 2;
      if ( v33 )
      {
        v34 = *(unsigned __int16 *)(v24 + 5);
      }
      else
      {
        v34 = v24[5];
      }
      v35 = 2 * v32;
      v43 = &v24[(v33 != 0) + 6];
      v36 = v43;
      if ( !v33 )
      {
        v35 = v32;
      }
      v24 += (v33 != 0) + v35 + 6;
      v41 = v32;
      v51 = v34;
      v49 = v31;
    }
    else
    {
      if ( v31 != v25 )
      {
        goto LABEL_36;
      }
      v34 = v51;
      v32 = v26;
      v36 = v23;
      v24 += 3;
    }
    if ( v10 )
    {
      goto LABEL_24;
    }
    if ( *(__int16 *)(v44 + 1) < 0 )
    {
      v27 = *(_DWORD *)(*(_QWORD *)a3 + 4LL) - v42;
LABEL_24:
      v27 += *(__int16 *)(v44 + 1);
      goto LABEL_25;
    }
    v27 = *(__int16 *)(v44 + 1);
LABEL_25:
    if ( v52 || v20 - v27 <= 0 || v20 - v27 > v34 )
    {
      v28 = v52;
    }
    else
    {
      v28 = 1;
      LODWORD(v45) = v20 - v27;
      v52 = 1;
      *(_QWORD *)((char *)&v45 + 4) = __PAIR64__(v48, v32);
      HIDWORD(v45) = v31;
      v46 = v36;
    }
    v23 = v43;
    ++v10;
    v26 = v41;
    if ( v10 >= v19 )
    {
      break;
    }
    v25 = v49;
  }
  v12 = a4;
  v14 = a1;
LABEL_7:
  *a6 = 0LL;
  if ( v28 )
  {
    v29 = RtlpUnwindEpilogueV3<CDirectFnEnt,CDirectMemoryAccessors,_CONTEXT_FOR_STACKWALK *>(
            a2,
            v12,
            a3,
            (__int64)&v45,
            (__int64)v24,
            v14,
            v40,
            a6,
            a7,
            a5,
            a9);
  }
  else
  {
    v29 = RtlpUnwindPrologueV3<CDirectFnEnt,CDirectMemoryAccessors,_CONTEXT_FOR_STACKWALK *>(
            a2,
            v12,
            a3,
            v24,
            v14,
            v39,
            a6,
            a7,
            a5,
            a9);
  }
  v37 = 0;
  if ( v29 < 0 )
  {
    return (unsigned int)v29;
  }
  return v37;
}
