/*
 * XREFs of ??$RtlpUnwindPrologueV3@VCDirectFnEnt@@VCDirectMemoryAccessors@@PEAU_CONTEXT@@@@YAJ_KPEAU_CONTEXT@@AEAVCDirectFnEnt@@PEBEKPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAX15@ZPEAPEAXPEA_KPEAEPEAU_AMD64_UNWIND_PARAMS@@@Z
 * Callers:
 *     ??$RtlpUnwindEpilogueV3@VCDirectFnEnt@@VCDirectMemoryAccessors@@PEAU_CONTEXT@@@@YAJ_KPEAU_CONTEXT@@AEAVCDirectFnEnt@@PEBU_RESOLVED_EPILOG_V3@@PEBEKPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAX16@ZPEAPEAXPEA_KPEAEPEAU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpxVirtualUnwindV3@VCDirectFnEnt@@VCDirectMemoryAccessors@@PEAU_CONTEXT@@@@YAJK_KAEAVCDirectFnEnt@@PEAU_CONTEXT@@PEAEPEAPEAXPEA_KPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAX27@ZPEAU_AMD64_UNWIND_PARAMS@@@Z
 * Callees:
 *     ??$RtlpAmd64GetContextGp@PEAU_CONTEXT@@@@YA_KPEAU_CONTEXT@@KPEBU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpUnwindSingleWodV3@VCDirectMemoryAccessors@@PEAU_CONTEXT@@@@YAJ_KPEAU_CONTEXT@@PEAU_AMD64_UNWIND_PARAMS@@PEBTUNWIND_OPERATION_V3@@0PEAE@Z
 *     ??$RtlpVirtualPopShadowStack@PEAU_CONTEXT@@@@YAXPEAU_CONTEXT@@KK@Z
 *     ?ChainUp@CDirectFnEnt@@QEAA_NXZ
 *     ?GetExceptionHandler@CDirectFnEnt@@QEAA_NKPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAXPEAU_CONTEXT@@1@ZPEAPEAX@Z
 *     ?RtlpDecodeWodOpcode@@YAEE@Z
 *     ?RtlpGetSizeOfPrologV3@@YAKPEBUUNWIND_INFO_V3@@@Z
 *     ?RtlpSkipEpilogDescriptorsV3@@YAPEBEPEBUUNWIND_INFO_V3@@@Z
 *     ?RtlpWodSize@@YAKE@Z
 *     RtlRaiseStatus
 */

__int64 __fastcall RtlpUnwindPrologueV3<CDirectFnEnt,CDirectMemoryAccessors,_CONTEXT *>(
        __int64 a1,
        __int64 a2,
        CDirectFnEnt *a3,
        unsigned __int8 *a4,
        unsigned __int8 a5,
        enum _EXCEPTION_DISPOSITION (**a6)(struct _EXCEPTION_RECORD *, void *, struct _CONTEXT *, void *),
        void **a7,
        _QWORD *a8,
        _BYTE *a9,
        __int64 a10)
{
  unsigned int *v12; // rdi
  unsigned int *v13; // r10
  __int64 *v14; // r14
  unsigned __int8 v15; // r8
  char *v16; // rdx
  unsigned int v17; // r13d
  unsigned __int8 *v18; // r12
  __int64 v19; // rbx
  char *v20; // rax
  unsigned int v21; // ecx
  int v22; // ebx
  char v23; // bl
  __int64 v24; // rax
  unsigned int v25; // r12d
  int v26; // eax
  __int64 v27; // rax
  __int64 result; // rax
  __int64 SizeOfPrologV3; // rbx
  __int64 v30; // r12
  __int64 v31; // rcx
  __int64 v32; // [rsp+30h] [rbp-88h] BYREF
  unsigned int i; // [rsp+38h] [rbp-80h]
  unsigned int v34; // [rsp+3Ch] [rbp-7Ch]
  int v35; // [rsp+40h] [rbp-78h]
  _QWORD *v36; // [rsp+48h] [rbp-70h]
  char *v37; // [rsp+50h] [rbp-68h]
  int v38; // [rsp+58h] [rbp-60h]
  unsigned int v39; // [rsp+5Ch] [rbp-5Ch]
  unsigned int *v40; // [rsp+60h] [rbp-58h]
  unsigned int *v41; // [rsp+68h] [rbp-50h]
  __int64 v42; // [rsp+70h] [rbp-48h]
  _QWORD *v43; // [rsp+78h] [rbp-40h]
  __int64 v44; // [rsp+C0h] [rbp+8h]
  unsigned __int8 *v45; // [rsp+D8h] [rbp+20h]

  v45 = a4;
  v44 = a1;
  v35 = 0;
  v12 = (unsigned int *)*((_QWORD *)a3 + 1);
  v40 = v12;
  v13 = (unsigned int *)*((_QWORD *)a3 + 2);
  v41 = v13;
  v14 = (__int64 *)(a2 + 152);
  v42 = a2 + 152;
  while ( 1 )
  {
    HIDWORD(v32) = *((_BYTE *)v12 + 3) & 0x1F;
    v15 = *(_BYTE *)v12 & 0x40;
    *(_WORD *)((char *)&v32 + 1) = v15;
    v16 = (char *)v12 + (v15 != 0);
    v37 = v16;
    v17 = a1 - **(_DWORD **)a3 - (_DWORD)v13;
    v39 = v17;
    v36 = (_QWORD *)*v14;
    v34 = 0;
    v18 = a4;
    v19 = 0LL;
    if ( HIDWORD(v32) )
    {
      while ( 1 )
      {
        i = RtlpWodSize(*v18);
        if ( !RtlpDecodeWodOpcode(*v18) )
        {
          break;
        }
        v18 += i;
        v19 = (unsigned int)(v19 + 1);
        if ( (unsigned int)v19 >= HIDWORD(v32) )
        {
          goto LABEL_11;
        }
      }
      v15 = BYTE1(v32);
      v20 = (char *)v12 + (BYTE1(v32) != 0) + 4;
      if ( BYTE1(v32) )
      {
        v21 = *(unsigned __int16 *)&v20[2 * v19];
      }
      else
      {
        v21 = (unsigned __int8)v20[v19];
      }
      v34 = v21;
      if ( v17 > v21 )
      {
        BYTE2(v32) = 1;
        v22 = v18[1];
        v36 = (_QWORD *)((char *)RtlpAmd64GetContextGp<_CONTEXT *>(a2, v18[1] & 0xF) - (v22 & 0xFFFFFFF0));
LABEL_11:
        v15 = BYTE1(v32);
      }
      a4 = v45;
      v16 = v37;
    }
    v43 = v36;
    v23 = 0;
    LOBYTE(v32) = 0;
    v24 = 0LL;
    for ( i = 0; (unsigned int)v24 < HIDWORD(v32); v16 = v37 )
    {
      if ( v15 )
      {
        v25 = *(unsigned __int16 *)&v16[2 * v24 + 4];
      }
      else
      {
        v25 = (unsigned __int8)v16[v24 + 4];
      }
      v26 = RtlpWodSize(*a4);
      v38 = v26;
      if ( v17 > v25 )
      {
        if ( BYTE2(v32) && (BYTE2(v32) &= -(v34 < v25)) != 0 )
        {
          v27 = (__int64)v36;
        }
        else
        {
          v27 = *v14;
          v36 = (_QWORD *)*v14;
        }
        LOBYTE(v32) = 0;
        result = RtlpUnwindSingleWodV3<CDirectMemoryAccessors,_CONTEXT *>(v44, a2, a10, v45, v27, &v32, v32);
        if ( (int)result < 0 )
        {
          return result;
        }
        v23 |= v32;
        LOBYTE(v32) = v23;
        v26 = v38;
      }
      a4 = &v45[v26];
      v45 = a4;
      v24 = i + 1;
      i = v24;
      v15 = BYTE1(v32);
    }
    if ( !CDirectFnEnt::ChainUp(a3) )
    {
      break;
    }
    v12 = (unsigned int *)*((_QWORD *)a3 + 1);
    v40 = v12;
    SizeOfPrologV3 = (unsigned int)RtlpGetSizeOfPrologV3((const struct UNWIND_INFO_V3 *)v12);
    v30 = **(unsigned int **)a3;
    a4 = RtlpSkipEpilogDescriptorsV3((const struct UNWIND_INFO_V3 *)v12);
    v45 = a4;
    if ( (unsigned int)++v35 > 0x20 )
    {
      RtlRaiseStatus(STATUS_BAD_FUNCTION_TABLE);
    }
    LODWORD(v13) = (_DWORD)v41;
    LODWORD(a1) = v30 + (_DWORD)v41 + SizeOfPrologV3;
    v44 = (__int64)v41 + SizeOfPrologV3 + v30;
  }
  if ( !v23 )
  {
    if ( *(_QWORD *)a10
      && ((unsigned __int64)*v14 < **(_QWORD **)a10 || *v14 > (unsigned __int64)(**(_QWORD **)(a10 + 8) - 8LL)) )
    {
      return 3221225512LL;
    }
    v31 = *v14;
    *(_QWORD *)(a2 + 248) = *(_QWORD *)*v14;
    *v14 = v31 + 8;
    RtlpVirtualPopShadowStack<_CONTEXT *>(a2);
  }
  if ( a9 )
  {
    *a9 = v23;
  }
  *a8 = v43;
  if ( v17 >= (unsigned int)RtlpGetSizeOfPrologV3((const struct UNWIND_INFO_V3 *)v12) )
  {
    CDirectFnEnt::GetExceptionHandler(a3, a5, a6, a7);
  }
  return 0LL;
}
