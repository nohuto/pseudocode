/*
 * XREFs of ??$RtlpUnwindPrologueV3@VCDirectFnEnt@@VCDirectMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJ_KPEAU_CONTEXT_FOR_STACKWALK@@AEAVCDirectFnEnt@@PEBEKPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAXPEAU_CONTEXT@@5@ZPEAPEAXPEA_KPEAEPEAU_AMD64_UNWIND_PARAMS@@@Z
 * Callers:
 *     ??$RtlpUnwindEpilogueV3@VCDirectFnEnt@@VCDirectMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJ_KPEAU_CONTEXT_FOR_STACKWALK@@AEAVCDirectFnEnt@@PEBU_RESOLVED_EPILOG_V3@@PEBEKPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAXPEAU_CONTEXT@@6@ZPEAPEAXPEA_KPEAEPEAU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpxVirtualUnwindV3@VCDirectFnEnt@@VCDirectMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJK_KAEAVCDirectFnEnt@@PEAU_CONTEXT_FOR_STACKWALK@@PEAEPEAPEAXPEA_KPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAXPEAU_CONTEXT@@7@ZPEAU_AMD64_UNWIND_PARAMS@@@Z
 * Callees:
 *     ??$RtlpAmd64GetContextGp@PEAU_CONTEXT_FOR_STACKWALK@@@@YA_KPEAU_CONTEXT_FOR_STACKWALK@@KPEBU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpUnwindSingleWodV3@VCDirectMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJ_KPEAU_CONTEXT_FOR_STACKWALK@@PEAU_AMD64_UNWIND_PARAMS@@PEBTUNWIND_OPERATION_V3@@0PEAE@Z
 *     ??$RtlpVirtualPopShadowStack@PEAU_CONTEXT_FOR_STACKWALK@@@@YAXPEAU_CONTEXT_FOR_STACKWALK@@KK@Z
 *     ?ChainUp@CDirectFnEnt@@QEAA_NXZ
 *     ?GetExceptionHandler@CDirectFnEnt@@QEAA_NKPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAXPEAU_CONTEXT@@1@ZPEAPEAX@Z
 *     ?RtlpDecodeWodOpcode@@YAEE@Z
 *     ?RtlpGetSizeOfPrologV3@@YAKPEBUUNWIND_INFO_V3@@@Z
 *     ?RtlpSkipEpilogDescriptorsV3@@YAPEBEPEBUUNWIND_INFO_V3@@@Z
 *     ?RtlpWodSize@@YAKE@Z
 *     RtlRaiseStatus
 */

__int64 __fastcall RtlpUnwindPrologueV3<CDirectFnEnt,CDirectMemoryAccessors,_CONTEXT_FOR_STACKWALK *>(
        __int64 a1,
        _QWORD *a2,
        CDirectFnEnt *a3,
        unsigned __int8 *a4,
        __int64 a5,
        __int64 a6,
        void **a7,
        _QWORD *a8,
        _BYTE *a9,
        __int64 a10)
{
  unsigned int *v12; // rbx
  unsigned int *v13; // r10
  __int64 *v14; // r14
  char v15; // r8
  char *v16; // rdx
  unsigned int v17; // r13d
  char *v18; // r12
  __int64 v19; // rdi
  char *v20; // rax
  unsigned int v21; // ecx
  __int64 Context; // rax
  __int64 v23; // r8
  char v24; // di
  __int64 v25; // rax
  unsigned int v26; // r12d
  int v27; // eax
  __int64 v28; // rax
  __int64 result; // rax
  __int64 SizeOfPrologV3; // rdi
  __int64 v31; // r12
  __int64 v32; // rcx
  __int64 v33; // [rsp+30h] [rbp-88h] BYREF
  unsigned int i; // [rsp+38h] [rbp-80h]
  unsigned int v35; // [rsp+3Ch] [rbp-7Ch]
  int v36; // [rsp+40h] [rbp-78h]
  _QWORD *v37; // [rsp+48h] [rbp-70h]
  char *v38; // [rsp+50h] [rbp-68h]
  int v39; // [rsp+58h] [rbp-60h]
  unsigned int v40; // [rsp+5Ch] [rbp-5Ch]
  unsigned int *v41; // [rsp+60h] [rbp-58h]
  unsigned int *v42; // [rsp+68h] [rbp-50h]
  _QWORD *v43; // [rsp+70h] [rbp-48h]
  _QWORD *v44; // [rsp+78h] [rbp-40h]
  __int64 v45; // [rsp+C0h] [rbp+8h]
  unsigned __int8 *v46; // [rsp+D8h] [rbp+20h]
  char v47; // [rsp+E0h] [rbp+28h]
  char v48; // [rsp+E8h] [rbp+30h]

  v46 = a4;
  v45 = a1;
  v36 = 0;
  v12 = (unsigned int *)*((_QWORD *)a3 + 1);
  v41 = v12;
  v13 = (unsigned int *)*((_QWORD *)a3 + 2);
  v42 = v13;
  v14 = a2 + 1;
  v43 = a2 + 1;
  while ( 1 )
  {
    HIDWORD(v33) = *((_BYTE *)v12 + 3) & 0x1F;
    v15 = *(_BYTE *)v12 & 0x40;
    v47 = v15;
    v16 = (char *)v12 + (v15 != 0);
    v38 = v16;
    v17 = a1 - **(_DWORD **)a3 - (_DWORD)v13;
    v40 = v17;
    v37 = (_QWORD *)*v14;
    v35 = 0;
    v48 = 0;
    v18 = (char *)a4;
    v19 = 0LL;
    if ( HIDWORD(v33) )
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
        if ( (unsigned int)v19 >= HIDWORD(v33) )
        {
          goto LABEL_11;
        }
      }
      v15 = v47;
      v20 = (char *)v12 + (v47 != 0) + 4;
      if ( v47 )
      {
        v21 = *(unsigned __int16 *)&v20[2 * v19];
      }
      else
      {
        v21 = (unsigned __int8)v20[v19];
      }
      v35 = v21;
      if ( v17 > v21 )
      {
        v48 = 1;
        Context = RtlpAmd64GetContextGp<_CONTEXT_FOR_STACKWALK *>(a2, v18[1] & 0xF);
        v37 = (_QWORD *)(Context - (v23 & 0xFFFFFFFFFFFFFFF0uLL));
LABEL_11:
        v15 = v47;
      }
      a4 = v46;
      v16 = v38;
    }
    v44 = v37;
    v24 = 0;
    LOBYTE(v33) = 0;
    v25 = 0LL;
    for ( i = 0; (unsigned int)v25 < HIDWORD(v33); v16 = v38 )
    {
      if ( v15 )
      {
        v26 = *(unsigned __int16 *)&v16[2 * v25 + 4];
      }
      else
      {
        v26 = (unsigned __int8)v16[v25 + 4];
      }
      v27 = RtlpWodSize(*a4);
      v39 = v27;
      if ( v17 > v26 )
      {
        if ( v48 && (v48 &= -(v35 < v26)) != 0 )
        {
          v28 = (__int64)v37;
        }
        else
        {
          v28 = *v14;
          v37 = (_QWORD *)*v14;
        }
        LOBYTE(v33) = 0;
        result = RtlpUnwindSingleWodV3<CDirectMemoryAccessors,_CONTEXT_FOR_STACKWALK *>(
                   v45,
                   a2,
                   a10,
                   v46,
                   v28,
                   &v33,
                   v33);
        if ( (int)result < 0 )
        {
          return result;
        }
        v24 |= v33;
        LOBYTE(v33) = v24;
        v27 = v39;
      }
      a4 = &v46[v27];
      v46 = a4;
      v25 = i + 1;
      i = v25;
      v15 = v47;
    }
    if ( !CDirectFnEnt::ChainUp(a3) )
    {
      break;
    }
    v12 = (unsigned int *)*((_QWORD *)a3 + 1);
    v41 = v12;
    SizeOfPrologV3 = (unsigned int)RtlpGetSizeOfPrologV3((const struct UNWIND_INFO_V3 *)v12);
    v31 = **(unsigned int **)a3;
    a4 = RtlpSkipEpilogDescriptorsV3((const struct UNWIND_INFO_V3 *)v12);
    v46 = a4;
    if ( (unsigned int)++v36 > 0x20 )
    {
      RtlRaiseStatus(STATUS_BAD_FUNCTION_TABLE);
    }
    LODWORD(v13) = (_DWORD)v42;
    LODWORD(a1) = v31 + (_DWORD)v42 + SizeOfPrologV3;
    v45 = (__int64)v42 + SizeOfPrologV3 + v31;
  }
  if ( !v24 )
  {
    if ( *(_QWORD *)a10
      && ((unsigned __int64)*v14 < **(_QWORD **)a10 || *v14 > (unsigned __int64)(**(_QWORD **)(a10 + 8) - 8LL)) )
    {
      return 3221225512LL;
    }
    v32 = *v14;
    *a2 = *(_QWORD *)*v14;
    *v14 = v32 + 8;
    RtlpVirtualPopShadowStack<_CONTEXT_FOR_STACKWALK *>((__int64)a2);
  }
  if ( a9 )
  {
    *a9 = v24;
  }
  *a8 = v44;
  if ( v17 >= (unsigned int)RtlpGetSizeOfPrologV3((const struct UNWIND_INFO_V3 *)v12) )
  {
    CDirectFnEnt::GetExceptionHandler(a3, 0, 0LL, a7);
  }
  return 0LL;
}
