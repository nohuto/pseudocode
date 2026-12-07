/*
 * XREFs of ??$RtlpxVirtualUnwindV3@VCDirectFnEnt@@VCDirectMemoryAccessors@@PEAU_CONTEXT@@@@YAJK_KAEAVCDirectFnEnt@@PEAU_CONTEXT@@PEAEPEAPEAXPEA_KPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAX27@ZPEAU_AMD64_UNWIND_PARAMS@@@Z
 * Callers:
 *     ??$RtlpxVirtualUnwind@VCDirectFnEnt@@VCDirectMemoryAccessors@@PEAU_CONTEXT@@@@YAJK_KAEAVCDirectFnEnt@@PEAU_CONTEXT@@PEAEPEAPEAXPEA_KPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAX27@ZPEAU_AMD64_UNWIND_PARAMS@@@Z
 * Callees:
 *     ??$RtlpUnwindEpilogueV3@VCDirectFnEnt@@VCDirectMemoryAccessors@@PEAU_CONTEXT@@@@YAJ_KPEAU_CONTEXT@@AEAVCDirectFnEnt@@PEBU_RESOLVED_EPILOG_V3@@PEBEKPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAX16@ZPEAPEAXPEA_KPEAEPEAU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpUnwindPrologueV3@VCDirectFnEnt@@VCDirectMemoryAccessors@@PEAU_CONTEXT@@@@YAJ_KPEAU_CONTEXT@@AEAVCDirectFnEnt@@PEBEKPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAX15@ZPEAPEAXPEA_KPEAEPEAU_AMD64_UNWIND_PARAMS@@@Z
 *     RtlRaiseStatus
 */

__int64 __fastcall RtlpxVirtualUnwindV3<CDirectFnEnt,CDirectMemoryAccessors,_CONTEXT *>(
        unsigned __int8 a1,
        unsigned __int64 a2,
        CDirectFnEnt *a3,
        __int64 a4,
        _BYTE *a5,
        void **a6,
        _QWORD *a7,
        enum _EXCEPTION_DISPOSITION (**a8)(struct _EXCEPTION_RECORD *, void *, struct _CONTEXT *, void *),
        __int64 a9)
{
  unsigned int v10; // r15d
  __int64 v12; // rbp
  unsigned __int8 v14; // r8
  _DWORD *v15; // rax
  _BYTE *v16; // r10
  __int64 v17; // rax
  unsigned int v18; // edi
  int v19; // esi
  char v20; // cl
  int v21; // ebx
  unsigned __int8 *v22; // r9
  unsigned __int8 *v23; // rcx
  int v24; // r12d
  int v25; // r10d
  unsigned int v26; // edx
  int v27; // ebp
  unsigned int v28; // r8d
  int v29; // edx
  unsigned int v30; // ebx
  unsigned int v31; // eax
  unsigned __int8 *v32; // r12
  int v33; // eax
  unsigned int v34; // ecx
  unsigned int v36; // [rsp+60h] [rbp-88h]
  int v37; // [rsp+64h] [rbp-84h]
  int v38; // [rsp+68h] [rbp-80h]
  unsigned __int8 *v39; // [rsp+70h] [rbp-78h]
  unsigned __int8 *v40; // [rsp+78h] [rbp-70h]
  __int128 v41; // [rsp+88h] [rbp-60h] BYREF
  unsigned __int8 *v42; // [rsp+98h] [rbp-50h]
  unsigned int v44; // [rsp+F8h] [rbp+10h]
  unsigned int v45; // [rsp+100h] [rbp+18h]
  int v47; // [rsp+130h] [rbp+48h]

  v10 = 0;
  v12 = a4;
  v14 = a1;
  v15 = *(_DWORD **)(a9 + 32);
  if ( v15 )
  {
    *v15 = 0;
  }
  v16 = (_BYTE *)*((_QWORD *)a3 + 1);
  v17 = v16[3] & 0x1F;
  v18 = (unsigned __int8)v16[3] >> 5;
  v19 = a2 - *((_DWORD *)a3 + 4) - **(_DWORD **)a3;
  v38 = **(_DWORD **)a3;
  v20 = *v16 & 0x40;
  if ( v20 )
  {
    v17 = (unsigned int)(2 * v17);
  }
  v45 = 0;
  v21 = 0;
  v44 = 0;
  v47 = 0;
  v36 = 0;
  v37 = 0;
  v22 = &v16[v17 + 4 + (v20 != 0)];
  v23 = 0LL;
  v39 = 0LL;
  v42 = 0LL;
  v24 = 0;
  v25 = 0;
  v41 = 0LL;
  if ( v18 )
  {
    while ( 1 )
    {
      v26 = *v22;
      if ( (v26 & 4) != 0 )
      {
LABEL_36:
        RtlRaiseStatus(STATUS_BAD_FUNCTION_TABLE);
      }
      v40 = v22;
      v27 = v26 & 7;
      v28 = v26 >> 3;
      if ( v26 >> 3 )
      {
        v44 = *(unsigned __int16 *)(v22 + 3);
        v29 = v26 & 2;
        if ( v29 )
        {
          v30 = *(unsigned __int16 *)(v22 + 5);
        }
        else
        {
          v30 = v22[5];
        }
        v31 = 2 * v28;
        v39 = &v22[(v29 != 0) + 6];
        v32 = v39;
        if ( !v29 )
        {
          v31 = v28;
        }
        v22 += (v29 != 0) + v31 + 6;
        v45 = v28;
        v36 = v30;
        v37 = v27;
      }
      else
      {
        if ( v27 != v24 )
        {
          goto LABEL_36;
        }
        v28 = v45;
        v22 += 3;
        v30 = v36;
        v32 = v23;
      }
      if ( !v10 )
      {
        if ( *(__int16 *)(v40 + 1) >= 0 )
        {
          v25 = *(__int16 *)(v40 + 1);
          goto LABEL_21;
        }
        v25 = *(_DWORD *)(*(_QWORD *)a3 + 4LL) - v38;
      }
      v25 += *(__int16 *)(v40 + 1);
LABEL_21:
      if ( v47 || v19 - v25 <= 0 || v19 - v25 > v30 )
      {
        v21 = v47;
      }
      else
      {
        v21 = 1;
        LODWORD(v41) = v19 - v25;
        v47 = 1;
        *(_QWORD *)((char *)&v41 + 4) = __PAIR64__(v44, v28);
        HIDWORD(v41) = v27;
        v42 = v32;
      }
      v23 = v39;
      ++v10;
      v24 = v37;
      if ( v10 >= v18 )
      {
        v12 = a4;
        v14 = a1;
        break;
      }
    }
  }
  *a6 = 0LL;
  if ( a8 )
  {
    *a8 = 0LL;
  }
  if ( v21 )
  {
    v33 = RtlpUnwindEpilogueV3<CDirectFnEnt,CDirectMemoryAccessors,_CONTEXT *>(
            a2,
            v12,
            a3,
            (__int64)&v41,
            (__int64)v22,
            v14,
            a8,
            a6,
            a7,
            a5,
            a9);
  }
  else
  {
    v33 = RtlpUnwindPrologueV3<CDirectFnEnt,CDirectMemoryAccessors,_CONTEXT *>(
            a2,
            v12,
            a3,
            v22,
            v14,
            a8,
            a6,
            a7,
            a5,
            a9);
  }
  v34 = 0;
  if ( v33 < 0 )
  {
    return (unsigned int)v33;
  }
  return v34;
}
