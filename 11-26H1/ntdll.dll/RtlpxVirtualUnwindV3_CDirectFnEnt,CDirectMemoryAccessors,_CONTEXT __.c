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
        __int64 a2,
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
  int v17; // esi
  __int64 v18; // rax
  unsigned int v19; // edi
  int v20; // ebx
  unsigned __int8 *v21; // r9
  int v22; // ecx
  unsigned __int8 *v23; // r12
  int v24; // r10d
  unsigned int v25; // edx
  int v26; // ebp
  unsigned int v27; // r8d
  int v28; // edx
  unsigned int v29; // ebx
  unsigned int v30; // eax
  int v31; // eax
  unsigned int v32; // ecx
  unsigned int v34; // [rsp+60h] [rbp-78h]
  int v35; // [rsp+64h] [rbp-74h]
  unsigned __int8 *v36; // [rsp+68h] [rbp-70h]
  unsigned __int8 *v37; // [rsp+70h] [rbp-68h]
  __int128 v38; // [rsp+78h] [rbp-60h] BYREF
  unsigned __int8 *v39; // [rsp+88h] [rbp-50h]
  unsigned int v41; // [rsp+E8h] [rbp+10h]
  unsigned int v42; // [rsp+F0h] [rbp+18h]
  int v44; // [rsp+120h] [rbp+48h]

  v10 = 0;
  v12 = a4;
  v14 = a1;
  v15 = *(_DWORD **)(a9 + 32);
  if ( v15 )
  {
    *v15 = 0;
  }
  v16 = (_BYTE *)*((_QWORD *)a3 + 1);
  v17 = a2 - *((_DWORD *)a3 + 4) - **(_DWORD **)a3;
  v18 = v16[3] & 0x1F;
  v19 = (unsigned __int8)v16[3] >> 5;
  if ( (*v16 & 0x40) != 0 )
  {
    v18 = (unsigned int)(2 * v18);
  }
  v42 = 0;
  v20 = 0;
  v41 = 0;
  v44 = 0;
  v34 = 0;
  v36 = 0LL;
  v21 = &v16[v18 + 4 + ((*v16 & 0x40) != 0)];
  v22 = 0;
  v35 = 0;
  v39 = 0LL;
  v23 = 0LL;
  v24 = 0;
  v38 = 0LL;
  if ( v19 )
  {
    while ( 1 )
    {
      v25 = *v21;
      if ( (v25 & 4) != 0 )
      {
LABEL_36:
        RtlRaiseStatus(STATUS_BAD_FUNCTION_TABLE);
      }
      v37 = v21;
      v26 = v25 & 7;
      v27 = v25 >> 3;
      if ( v25 >> 3 )
      {
        v41 = *(unsigned __int16 *)(v21 + 3);
        v28 = v25 & 2;
        if ( v28 )
        {
          v29 = *(unsigned __int16 *)(v21 + 5);
        }
        else
        {
          v29 = v21[5];
        }
        v30 = 2 * v27;
        v36 = &v21[(v28 != 0) + 6];
        v23 = v36;
        if ( !v28 )
        {
          v30 = v27;
        }
        v21 += (v28 != 0) + v30 + 6;
        v42 = v27;
        v34 = v29;
        v35 = v26;
      }
      else
      {
        if ( v26 != v22 )
        {
          goto LABEL_36;
        }
        v27 = v42;
        v21 += 3;
        v29 = v34;
      }
      if ( !v10 )
      {
        if ( *(__int16 *)(v37 + 1) >= 0 )
        {
          v24 = *(__int16 *)(v37 + 1);
          goto LABEL_21;
        }
        v24 = *(_DWORD *)(*(_QWORD *)a3 + 4LL) - **(_DWORD **)a3;
      }
      v24 += *(__int16 *)(v37 + 1);
LABEL_21:
      if ( v44 || v17 - v24 <= 0 || v17 - v24 > v29 )
      {
        v20 = v44;
      }
      else
      {
        v20 = 1;
        LODWORD(v38) = v17 - v24;
        v44 = 1;
        *(_QWORD *)((char *)&v38 + 4) = __PAIR64__(v41, v27);
        HIDWORD(v38) = v26;
        v39 = v23;
      }
      v23 = v36;
      ++v10;
      v22 = v35;
      if ( v10 >= v19 )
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
  if ( v20 )
  {
    v31 = RtlpUnwindEpilogueV3<CDirectFnEnt,CDirectMemoryAccessors,_CONTEXT *>(
            a2,
            v12,
            a3,
            (__int64)&v38,
            (__int64)v21,
            v14,
            a8,
            a6,
            a7,
            a5,
            a9);
  }
  else
  {
    v31 = RtlpUnwindPrologueV3<CDirectFnEnt,CDirectMemoryAccessors,_CONTEXT *>(
            a2,
            v12,
            a3,
            v21,
            v14,
            a8,
            a6,
            a7,
            a5,
            a9);
  }
  v32 = 0;
  if ( v31 < 0 )
  {
    return (unsigned int)v31;
  }
  return v32;
}
