/*
 * XREFs of ??$RtlpUnwindEpilogueV3@VCUmaFnEnt@@VCUmaMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJ_KPEAU_CONTEXT_FOR_STACKWALK@@AEAVCUmaFnEnt@@PEBU_RESOLVED_EPILOG_V3@@PEBEKPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAXPEAU_CONTEXT@@6@ZPEAPEAXPEA_KPEAEPEAU_AMD64_UNWIND_PARAMS@@@Z
 * Callers:
 *     ??$RtlpxVirtualUnwindV3@VCUmaFnEnt@@VCUmaMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJK_KAEAVCUmaFnEnt@@PEAU_CONTEXT_FOR_STACKWALK@@PEAEPEAPEAXPEA_KPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAXPEAU_CONTEXT@@7@ZPEAU_AMD64_UNWIND_PARAMS@@@Z
 * Callees:
 *     ??$RtlpAmd64GetContextGp@PEAU_CONTEXT_FOR_STACKWALK@@@@YA_KPEAU_CONTEXT_FOR_STACKWALK@@KPEBU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpUnwindPrologueV3@VCUmaFnEnt@@VCUmaMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJ_KPEAU_CONTEXT_FOR_STACKWALK@@AEAVCUmaFnEnt@@PEBEKPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAXPEAU_CONTEXT@@5@ZPEAPEAXPEA_KPEAEPEAU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpUnwindSingleWodV3@VCUmaMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJ_KPEAU_CONTEXT_FOR_STACKWALK@@PEAU_AMD64_UNWIND_PARAMS@@PEBTUNWIND_OPERATION_V3@@0PEAE@Z
 *     ??$RtlpVirtualPopShadowStack@PEAU_CONTEXT_FOR_STACKWALK@@@@YAXPEAU_CONTEXT_FOR_STACKWALK@@KK@Z
 *     ?ChainUp@CUmaFnEnt@@QEAA_NXZ
 *     ?RtlpDecodeWodOpcode@@YAEE@Z
 *     ?RtlpGetSizeOfPrologV3@@YAKPEBUUNWIND_INFO_V3@@@Z
 *     ?RtlpSkipEpilogDescriptorsV3@@YAPEBEPEBUUNWIND_INFO_V3@@@Z
 *     ?RtlpWodSize@@YAKE@Z
 *     ProbeForRead
 *     RtlReadULong64FromUser
 */

__int64 __fastcall RtlpUnwindEpilogueV3<CUmaFnEnt,CUmaMemoryAccessors,_CONTEXT_FOR_STACKWALK *>(
        unsigned __int64 a1,
        __int64 *a2,
        CUmaFnEnt *a3,
        __int64 a4,
        __int64 a5,
        unsigned __int8 a6,
        int a7,
        void **a8,
        __int64 *a9,
        _BYTE *a10,
        __int64 a11)
{
  __int64 *v12; // r12
  int v13; // edx
  volatile void **v14; // r14
  unsigned __int64 v15; // r13
  char *v16; // r15
  unsigned int v17; // esi
  __int64 v18; // r12
  char v19; // si
  char *v20; // r15
  unsigned int v21; // r13d
  __int64 v22; // rax
  unsigned int v23; // r12d
  __int64 v24; // rax
  unsigned int v25; // ecx
  __int64 Context; // rax
  __int64 v27; // r8
  unsigned int v28; // eax
  char v29; // al
  volatile void *v30; // rax
  __int64 result; // rax
  unsigned __int64 v32; // rbx
  const struct UNWIND_INFO_V3 *v33; // rcx
  unsigned __int8 *v34; // rax
  __int64 v35; // [rsp+28h] [rbp-90h]
  __int64 v36; // [rsp+30h] [rbp-88h]
  unsigned int v37; // [rsp+50h] [rbp-68h]
  char v38; // [rsp+54h] [rbp-64h]
  unsigned int v39; // [rsp+58h] [rbp-60h]
  volatile void *v40; // [rsp+60h] [rbp-58h]
  __int64 v41; // [rsp+78h] [rbp-40h]

  v12 = a2;
  v13 = *(_DWORD *)(a4 + 12) & 2;
  a7 = v13;
  v14 = (volatile void **)(v12 + 1);
  v15 = v12[1];
  v40 = (volatile void *)v15;
  v37 = 0;
  v38 = 0;
  v16 = (char *)(a5 + *(unsigned int *)(a4 + 8));
  v17 = 0;
  if ( *(_DWORD *)(a4 + 4) )
  {
    while ( 1 )
    {
      v18 = (unsigned int)RtlpWodSize(*v16);
      if ( !RtlpDecodeWodOpcode(*v16) )
      {
        break;
      }
      v16 += v18;
      if ( ++v17 >= *(_DWORD *)(a4 + 4) )
      {
        v13 = a7;
LABEL_5:
        v12 = a2;
        goto LABEL_6;
      }
    }
    v24 = *(_QWORD *)(a4 + 16);
    v13 = a7;
    if ( a7 )
    {
      v25 = *(unsigned __int16 *)(v24 + 2LL * v17);
    }
    else
    {
      v25 = *(unsigned __int8 *)(v17 + v24);
    }
    v37 = v25;
    if ( *(_DWORD *)a4 > v25 )
    {
      goto LABEL_5;
    }
    v38 = 1;
    v12 = a2;
    Context = RtlpAmd64GetContextGp<_CONTEXT_FOR_STACKWALK *>(a2, v16[1] & 0xF);
    v15 = Context - (v27 & 0xFFFFFFFFFFFFFFF0uLL);
    v40 = (volatile void *)v15;
    v13 = a7;
  }
LABEL_6:
  v41 = v15;
  v19 = 0;
  v20 = (char *)(a5 + *(unsigned int *)(a4 + 8));
  v21 = 0;
  if ( *(_DWORD *)(a4 + 4) )
  {
    while ( 1 )
    {
      v22 = *(_QWORD *)(a4 + 16);
      if ( v13 )
      {
        v23 = *(unsigned __int16 *)(v22 + 2LL * v21);
      }
      else
      {
        v23 = *(unsigned __int8 *)(v22 + v21);
      }
      v28 = RtlpWodSize(*v20);
      v39 = v28;
      if ( *(_DWORD *)a4 > v23 )
      {
        v12 = a2;
      }
      else
      {
        if ( !v38 )
        {
          goto LABEL_20;
        }
        v29 = v38;
        if ( v23 > v37 )
        {
          v29 = 0;
        }
        v38 = v29;
        if ( v29 )
        {
          v30 = v40;
        }
        else
        {
LABEL_20:
          v30 = *v14;
          v40 = *v14;
        }
        LOBYTE(a5) = 0;
        v12 = a2;
        result = RtlpUnwindSingleWodV3<CUmaMemoryAccessors,_CONTEXT_FOR_STACKWALK *>(
                   a1,
                   a2,
                   a11,
                   (unsigned __int8 *)v20,
                   (__int64)v30,
                   &a5,
                   v36);
        if ( (int)result < 0 )
        {
          return result;
        }
        v19 |= a5;
        v28 = v39;
      }
      v20 += v28;
      if ( ++v21 >= *(_DWORD *)(a4 + 4) )
      {
        break;
      }
      v13 = a7;
    }
  }
  if ( (*(_DWORD *)(a4 + 12) & 1) != 0 && CUmaFnEnt::ChainUp(a3) )
  {
    v32 = **(unsigned int **)a3
        + *((_QWORD *)a3 + 4)
        + (unsigned int)RtlpGetSizeOfPrologV3(*((const struct UNWIND_INFO_V3 **)a3 + 3));
    v34 = RtlpSkipEpilogDescriptorsV3(v33);
    return RtlpUnwindPrologueV3<CUmaFnEnt,CUmaMemoryAccessors,_CONTEXT_FOR_STACKWALK *>(
             v32,
             v12,
             a3,
             v34,
             a6,
             v35,
             a8,
             a9,
             a10,
             a11);
  }
  if ( !v19 )
  {
    if ( a1 < 0x7FFFFFFF0000LL )
    {
      ProbeForRead(*v14, 1uLL, 4u);
    }
    if ( *(_QWORD *)a11
      && ((unsigned __int64)*v14 < **(_QWORD **)a11 || (unsigned __int64)*v14 > **(_QWORD **)(a11 + 8) - 8LL) )
    {
      return 3221225512LL;
    }
    *a2 = RtlReadULong64FromUser((__int64)*v14);
    *v14 = (char *)*v14 + 8;
    RtlpVirtualPopShadowStack<_CONTEXT_FOR_STACKWALK *>((__int64)a2, 1);
  }
  if ( a10 )
  {
    *a10 = v19;
  }
  *a9 = v41;
  return 0LL;
}
