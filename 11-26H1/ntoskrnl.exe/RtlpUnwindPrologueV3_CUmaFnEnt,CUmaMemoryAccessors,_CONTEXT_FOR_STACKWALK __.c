/*
 * XREFs of ??$RtlpUnwindPrologueV3@VCUmaFnEnt@@VCUmaMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJ_KPEAU_CONTEXT_FOR_STACKWALK@@AEAVCUmaFnEnt@@PEBEKPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAXPEAU_CONTEXT@@5@ZPEAPEAXPEA_KPEAEPEAU_AMD64_UNWIND_PARAMS@@@Z
 * Callers:
 *     ??$RtlpUnwindEpilogueV3@VCUmaFnEnt@@VCUmaMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJ_KPEAU_CONTEXT_FOR_STACKWALK@@AEAVCUmaFnEnt@@PEBU_RESOLVED_EPILOG_V3@@PEBEKPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAXPEAU_CONTEXT@@6@ZPEAPEAXPEA_KPEAEPEAU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpxVirtualUnwindV3@VCUmaFnEnt@@VCUmaMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJK_KAEAVCUmaFnEnt@@PEAU_CONTEXT_FOR_STACKWALK@@PEAEPEAPEAXPEA_KPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAXPEAU_CONTEXT@@7@ZPEAU_AMD64_UNWIND_PARAMS@@@Z
 * Callees:
 *     ??$RtlpAmd64GetContextGp@PEAU_CONTEXT_FOR_STACKWALK@@@@YA_KPEAU_CONTEXT_FOR_STACKWALK@@KPEBU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpUnwindSingleWodV3@VCUmaMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJ_KPEAU_CONTEXT_FOR_STACKWALK@@PEAU_AMD64_UNWIND_PARAMS@@PEBTUNWIND_OPERATION_V3@@0PEAE@Z
 *     ??$RtlpVirtualPopShadowStack@PEAU_CONTEXT_FOR_STACKWALK@@@@YAXPEAU_CONTEXT_FOR_STACKWALK@@KK@Z
 *     ?ChainUp@CUmaFnEnt@@QEAA_NXZ
 *     ?GetExceptionHandler@CUmaFnEnt@@QEAA_NKPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAXPEAU_CONTEXT@@1@ZPEAPEAX@Z
 *     ?RtlpDecodeWodOpcode@@YAEE@Z
 *     ?RtlpGetSizeOfPrologV3@@YAKPEBUUNWIND_INFO_V3@@@Z
 *     ?RtlpSkipEpilogDescriptorsV3@@YAPEBEPEBUUNWIND_INFO_V3@@@Z
 *     ?RtlpWodSize@@YAKE@Z
 *     ProbeForRead
 *     RtlRaiseStatus
 *     RtlReadULong64FromUser
 */

__int64 __fastcall RtlpUnwindPrologueV3<CUmaFnEnt,CUmaMemoryAccessors,_CONTEXT_FOR_STACKWALK *>(
        unsigned __int64 a1,
        __int64 *a2,
        CUmaFnEnt *a3,
        unsigned __int8 *a4,
        unsigned __int8 a5,
        __int64 a6,
        void **a7,
        __int64 *a8,
        _BYTE *a9,
        __int64 a10)
{
  unsigned int *v12; // rdi
  unsigned int *v13; // r10
  __int64 *v14; // rbx
  char v15; // r8
  char *v16; // rdx
  char *v17; // r12
  __int64 v18; // r14
  char *v19; // rax
  unsigned int v20; // ecx
  __int64 Context; // rax
  __int64 v22; // r8
  char v23; // r14
  __int64 v24; // rax
  unsigned int v25; // r12d
  int v26; // eax
  __int64 v27; // rax
  __int64 result; // rax
  __int64 SizeOfPrologV3; // r14
  __int64 v30; // r12
  volatile void *v31; // rcx
  unsigned int v32; // eax
  __int64 v33; // [rsp+30h] [rbp-98h] BYREF
  unsigned int v34; // [rsp+38h] [rbp-90h]
  unsigned int i; // [rsp+3Ch] [rbp-8Ch]
  unsigned int v36; // [rsp+40h] [rbp-88h]
  int v37; // [rsp+44h] [rbp-84h]
  __int64 v38; // [rsp+48h] [rbp-80h]
  char *v39; // [rsp+50h] [rbp-78h]
  int v40; // [rsp+58h] [rbp-70h]
  unsigned int *v41; // [rsp+60h] [rbp-68h]
  unsigned int *v42; // [rsp+68h] [rbp-60h]
  __int64 v43; // [rsp+70h] [rbp-58h]
  _QWORD *v44; // [rsp+78h] [rbp-50h]
  __int64 v45; // [rsp+80h] [rbp-48h]
  unsigned __int64 v46; // [rsp+D0h] [rbp+8h]
  unsigned __int8 *v47; // [rsp+E8h] [rbp+20h]
  char v48; // [rsp+F8h] [rbp+30h]

  v47 = a4;
  v46 = a1;
  v37 = 0;
  v12 = (unsigned int *)*((_QWORD *)a3 + 3);
  v41 = v12;
  v13 = (unsigned int *)*((_QWORD *)a3 + 4);
  v42 = v13;
  v14 = a2 + 1;
  v44 = a2 + 1;
  while ( 1 )
  {
    HIDWORD(v33) = *((_BYTE *)v12 + 3) & 0x1F;
    v15 = *(_BYTE *)v12 & 0x40;
    v48 = v15;
    v16 = (char *)v12 + (v15 != 0);
    v39 = v16;
    v34 = a1 - **(_DWORD **)a3 - (_DWORD)v13;
    v38 = *v14;
    v36 = 0;
    BYTE1(v33) = 0;
    v17 = (char *)a4;
    v18 = 0LL;
    if ( HIDWORD(v33) )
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
        if ( (unsigned int)v18 >= HIDWORD(v33) )
        {
          goto LABEL_11;
        }
      }
      v15 = v48;
      v19 = (char *)v12 + (v48 != 0) + 4;
      if ( v48 )
      {
        v20 = *(unsigned __int16 *)&v19[2 * v18];
      }
      else
      {
        v20 = (unsigned __int8)v19[v18];
      }
      v36 = v20;
      if ( v34 > v20 )
      {
        BYTE1(v33) = 1;
        Context = RtlpAmd64GetContextGp<_CONTEXT_FOR_STACKWALK *>(a2, v17[1] & 0xF);
        v38 = Context - (v22 & 0xFFFFFFFFFFFFFFF0uLL);
LABEL_11:
        v15 = v48;
      }
      a4 = v47;
      v16 = v39;
    }
    v45 = v38;
    v23 = 0;
    LOBYTE(v33) = 0;
    v24 = 0LL;
    for ( i = 0; (unsigned int)v24 < HIDWORD(v33); v16 = v39 )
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
      v40 = v26;
      if ( v34 > v25 )
      {
        if ( BYTE1(v33) && (BYTE1(v33) &= -(v36 < v25)) != 0 )
        {
          v27 = v38;
        }
        else
        {
          v27 = *v14;
          v38 = *v14;
        }
        LOBYTE(v33) = 0;
        result = RtlpUnwindSingleWodV3<CUmaMemoryAccessors,_CONTEXT_FOR_STACKWALK *>(v46, a2, a10, v47, v27, &v33, v33);
        if ( (int)result < 0 )
        {
          return result;
        }
        v23 |= v33;
        LOBYTE(v33) = v23;
        v26 = v40;
      }
      a4 = &v47[v26];
      v47 = a4;
      v24 = i + 1;
      i = v24;
      v15 = v48;
    }
    if ( !CUmaFnEnt::ChainUp(a3) )
    {
      break;
    }
    v12 = (unsigned int *)*((_QWORD *)a3 + 3);
    v41 = v12;
    SizeOfPrologV3 = (unsigned int)RtlpGetSizeOfPrologV3((const struct UNWIND_INFO_V3 *)v12);
    v30 = **(unsigned int **)a3;
    a4 = RtlpSkipEpilogDescriptorsV3((const struct UNWIND_INFO_V3 *)v12);
    v47 = a4;
    if ( (unsigned int)++v37 > 0x20 )
    {
      RtlRaiseStatus(STATUS_BAD_FUNCTION_TABLE);
    }
    LODWORD(v13) = (_DWORD)v42;
    LODWORD(a1) = v30 + (_DWORD)v42 + SizeOfPrologV3;
    v46 = (unsigned __int64)v42 + SizeOfPrologV3 + v30;
  }
  if ( !v23 )
  {
    if ( v46 < 0x7FFFFFFF0000LL )
    {
      v43 = 8LL;
      v31 = (volatile void *)*v14;
      v43 = 1LL;
      ProbeForRead(v31, 1uLL, 4u);
    }
    if ( *(_QWORD *)a10
      && ((unsigned __int64)*v14 < **(_QWORD **)a10 || *v14 > (unsigned __int64)(**(_QWORD **)(a10 + 8) - 8LL)) )
    {
      return 3221225512LL;
    }
    *a2 = RtlReadULong64FromUser(*v14);
    *v14 += 8LL;
    RtlpVirtualPopShadowStack<_CONTEXT_FOR_STACKWALK *>((__int64)a2, 1);
  }
  if ( a9 )
  {
    *a9 = v23;
  }
  *a8 = v45;
  v32 = RtlpGetSizeOfPrologV3((const struct UNWIND_INFO_V3 *)v12);
  if ( v34 >= v32 )
  {
    CUmaFnEnt::GetExceptionHandler(a3, a5, 0LL, a7);
  }
  return 0LL;
}
