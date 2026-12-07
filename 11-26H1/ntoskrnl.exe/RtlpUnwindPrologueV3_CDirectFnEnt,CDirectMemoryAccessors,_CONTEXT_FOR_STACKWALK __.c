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
 *     ProbeForRead
 *     RtlRaiseStatus
 */

__int64 __fastcall RtlpUnwindPrologueV3<CDirectFnEnt,CDirectMemoryAccessors,_CONTEXT_FOR_STACKWALK *>(
        unsigned __int64 a1,
        _QWORD *a2,
        CDirectFnEnt *a3,
        unsigned __int8 *a4,
        unsigned __int8 a5,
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
  char *v17; // r12
  __int64 v18; // rsi
  char *v19; // rax
  unsigned int v20; // ecx
  __int64 Context; // rax
  __int64 v22; // r8
  char v23; // si
  __int64 v24; // rax
  unsigned int v25; // r12d
  int v26; // eax
  __int64 v27; // rax
  __int64 result; // rax
  __int64 SizeOfPrologV3; // rsi
  __int64 v30; // r12
  volatile void *v31; // rcx
  __int64 v32; // rcx
  unsigned int v33; // eax
  __int64 v34; // [rsp+30h] [rbp-98h] BYREF
  unsigned int v35; // [rsp+38h] [rbp-90h]
  unsigned int i; // [rsp+3Ch] [rbp-8Ch]
  unsigned int v37; // [rsp+40h] [rbp-88h]
  int v38; // [rsp+44h] [rbp-84h]
  _QWORD *v39; // [rsp+48h] [rbp-80h]
  char *v40; // [rsp+50h] [rbp-78h]
  int v41; // [rsp+58h] [rbp-70h]
  unsigned int *v42; // [rsp+60h] [rbp-68h]
  unsigned int *v43; // [rsp+68h] [rbp-60h]
  __int64 v44; // [rsp+70h] [rbp-58h]
  _QWORD *v45; // [rsp+78h] [rbp-50h]
  _QWORD *v46; // [rsp+80h] [rbp-48h]
  unsigned __int64 v47; // [rsp+D0h] [rbp+8h]
  unsigned __int8 *v48; // [rsp+E8h] [rbp+20h]
  char v49; // [rsp+F8h] [rbp+30h]

  v48 = a4;
  v47 = a1;
  v38 = 0;
  v12 = (unsigned int *)*((_QWORD *)a3 + 1);
  v42 = v12;
  v13 = (unsigned int *)*((_QWORD *)a3 + 2);
  v43 = v13;
  v14 = a2 + 1;
  v45 = a2 + 1;
  while ( 1 )
  {
    HIDWORD(v34) = *((_BYTE *)v12 + 3) & 0x1F;
    v15 = *(_BYTE *)v12 & 0x40;
    v49 = v15;
    v16 = (char *)v12 + (v15 != 0);
    v40 = v16;
    v35 = a1 - **(_DWORD **)a3 - (_DWORD)v13;
    v39 = (_QWORD *)*v14;
    v37 = 0;
    BYTE1(v34) = 0;
    v17 = (char *)a4;
    v18 = 0LL;
    if ( HIDWORD(v34) )
    {
      while ( 1 )
      {
        i = RtlpWodSize(*v17);
        if ( !RtlpDecodeWodOpcode(*v17) )
        {
          break;
        }
        v17 += i;
        v18 = (unsigned int)(v18 + 1);
        if ( (unsigned int)v18 >= HIDWORD(v34) )
        {
          goto LABEL_11;
        }
      }
      v15 = v49;
      v19 = (char *)v12 + (v49 != 0) + 4;
      if ( v49 )
      {
        v20 = *(unsigned __int16 *)&v19[2 * v18];
      }
      else
      {
        v20 = (unsigned __int8)v19[v18];
      }
      v37 = v20;
      if ( v35 > v20 )
      {
        BYTE1(v34) = 1;
        Context = RtlpAmd64GetContextGp<_CONTEXT_FOR_STACKWALK *>(a2, v17[1] & 0xF);
        v39 = (_QWORD *)(Context - (v22 & 0xFFFFFFFFFFFFFFF0uLL));
LABEL_11:
        v15 = v49;
      }
      a4 = v48;
      v16 = v40;
    }
    v46 = v39;
    v23 = 0;
    LOBYTE(v34) = 0;
    v24 = 0LL;
    for ( i = 0; (unsigned int)v24 < HIDWORD(v34); v16 = v40 )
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
      v41 = v26;
      if ( v35 > v25 )
      {
        if ( BYTE1(v34) && (BYTE1(v34) &= -(v37 < v25)) != 0 )
        {
          v27 = (__int64)v39;
        }
        else
        {
          v27 = *v14;
          v39 = (_QWORD *)*v14;
        }
        LOBYTE(v34) = 0;
        result = RtlpUnwindSingleWodV3<CDirectMemoryAccessors,_CONTEXT_FOR_STACKWALK *>(
                   v47,
                   a2,
                   a10,
                   v48,
                   v27,
                   &v34,
                   v34);
        if ( (int)result < 0 )
        {
          return result;
        }
        v23 |= v34;
        LOBYTE(v34) = v23;
        v26 = v41;
      }
      a4 = &v48[v26];
      v48 = a4;
      v24 = i + 1;
      i = v24;
      v15 = v49;
    }
    if ( !CDirectFnEnt::ChainUp(a3) )
    {
      break;
    }
    v12 = (unsigned int *)*((_QWORD *)a3 + 1);
    v42 = v12;
    SizeOfPrologV3 = (unsigned int)RtlpGetSizeOfPrologV3((const struct UNWIND_INFO_V3 *)v12);
    v30 = **(unsigned int **)a3;
    a4 = RtlpSkipEpilogDescriptorsV3((const struct UNWIND_INFO_V3 *)v12);
    v48 = a4;
    if ( (unsigned int)++v38 > 0x20 )
    {
      RtlRaiseStatus(STATUS_BAD_FUNCTION_TABLE);
    }
    LODWORD(v13) = (_DWORD)v43;
    LODWORD(a1) = v30 + (_DWORD)v43 + SizeOfPrologV3;
    v47 = (unsigned __int64)v43 + SizeOfPrologV3 + v30;
  }
  if ( !v23 )
  {
    if ( v47 < 0x7FFFFFFF0000LL )
    {
      v44 = 8LL;
      v31 = (volatile void *)*v14;
      v44 = 1LL;
      ProbeForRead(v31, 1uLL, 4u);
    }
    if ( *(_QWORD *)a10
      && ((unsigned __int64)*v14 < **(_QWORD **)a10 || *v14 > (unsigned __int64)(**(_QWORD **)(a10 + 8) - 8LL)) )
    {
      return 3221225512LL;
    }
    v32 = *v14;
    *a2 = *(_QWORD *)*v14;
    *v14 = v32 + 8;
    RtlpVirtualPopShadowStack<_CONTEXT_FOR_STACKWALK *>((__int64)a2, 1);
  }
  if ( a9 )
  {
    *a9 = v23;
  }
  *a8 = v46;
  v33 = RtlpGetSizeOfPrologV3((const struct UNWIND_INFO_V3 *)v12);
  if ( v35 >= v33 )
  {
    CDirectFnEnt::GetExceptionHandler(a3, a5, 0LL, a7);
  }
  return 0LL;
}
