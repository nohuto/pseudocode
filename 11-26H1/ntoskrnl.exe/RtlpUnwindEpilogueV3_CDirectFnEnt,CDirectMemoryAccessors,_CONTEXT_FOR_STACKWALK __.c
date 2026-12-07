/*
 * XREFs of ??$RtlpUnwindEpilogueV3@VCDirectFnEnt@@VCDirectMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJ_KPEAU_CONTEXT_FOR_STACKWALK@@AEAVCDirectFnEnt@@PEBU_RESOLVED_EPILOG_V3@@PEBEKPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAXPEAU_CONTEXT@@6@ZPEAPEAXPEA_KPEAEPEAU_AMD64_UNWIND_PARAMS@@@Z
 * Callers:
 *     ??$RtlpxVirtualUnwindV3@VCDirectFnEnt@@VCDirectMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJK_KAEAVCDirectFnEnt@@PEAU_CONTEXT_FOR_STACKWALK@@PEAEPEAPEAXPEA_KPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAXPEAU_CONTEXT@@7@ZPEAU_AMD64_UNWIND_PARAMS@@@Z
 * Callees:
 *     ??$RtlpAmd64GetContextGp@PEAU_CONTEXT_FOR_STACKWALK@@@@YA_KPEAU_CONTEXT_FOR_STACKWALK@@KPEBU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpUnwindPrologueV3@VCDirectFnEnt@@VCDirectMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJ_KPEAU_CONTEXT_FOR_STACKWALK@@AEAVCDirectFnEnt@@PEBEKPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAXPEAU_CONTEXT@@5@ZPEAPEAXPEA_KPEAEPEAU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpUnwindSingleWodV3@VCDirectMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJ_KPEAU_CONTEXT_FOR_STACKWALK@@PEAU_AMD64_UNWIND_PARAMS@@PEBTUNWIND_OPERATION_V3@@0PEAE@Z
 *     ??$RtlpVirtualPopShadowStack@PEAU_CONTEXT_FOR_STACKWALK@@@@YAXPEAU_CONTEXT_FOR_STACKWALK@@KK@Z
 *     ?ChainUp@CDirectFnEnt@@QEAA_NXZ
 *     ?RtlpDecodeWodOpcode@@YAEE@Z
 *     ?RtlpGetSizeOfPrologV3@@YAKPEBUUNWIND_INFO_V3@@@Z
 *     ?RtlpSkipEpilogDescriptorsV3@@YAPEBEPEBUUNWIND_INFO_V3@@@Z
 *     ?RtlpWodSize@@YAKE@Z
 *     ProbeForRead
 */

__int64 __fastcall RtlpUnwindEpilogueV3<CDirectFnEnt,CDirectMemoryAccessors,_CONTEXT_FOR_STACKWALK *>(
        unsigned __int64 a1,
        _QWORD *a2,
        CDirectFnEnt *a3,
        __int64 a4,
        __int64 a5,
        unsigned __int8 a6,
        int a7,
        void **a8,
        unsigned __int64 *a9,
        _BYTE *a10,
        __int64 a11)
{
  _QWORD *v12; // r12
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
  char *v35; // rcx
  __int64 v36; // [rsp+28h] [rbp-90h]
  __int64 v37; // [rsp+30h] [rbp-88h]
  unsigned int v38; // [rsp+50h] [rbp-68h]
  char v39; // [rsp+54h] [rbp-64h]
  unsigned int v40; // [rsp+58h] [rbp-60h]
  volatile void *v41; // [rsp+60h] [rbp-58h]
  unsigned __int64 v42; // [rsp+78h] [rbp-40h]

  v12 = a2;
  v13 = *(_DWORD *)(a4 + 12) & 2;
  a7 = v13;
  v14 = (volatile void **)(v12 + 1);
  v15 = v12[1];
  v41 = (volatile void *)v15;
  v38 = 0;
  v39 = 0;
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
    v38 = v25;
    if ( *(_DWORD *)a4 > v25 )
    {
      goto LABEL_5;
    }
    v39 = 1;
    v12 = a2;
    Context = RtlpAmd64GetContextGp<_CONTEXT_FOR_STACKWALK *>(a2, v16[1] & 0xF);
    v15 = Context - (v27 & 0xFFFFFFFFFFFFFFF0uLL);
    v41 = (volatile void *)v15;
    v13 = a7;
  }
LABEL_6:
  v42 = v15;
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
      v40 = v28;
      if ( *(_DWORD *)a4 > v23 )
      {
        v12 = a2;
      }
      else
      {
        if ( !v39 )
        {
          goto LABEL_20;
        }
        v29 = v39;
        if ( v23 > v38 )
        {
          v29 = 0;
        }
        v39 = v29;
        if ( v29 )
        {
          v30 = v41;
        }
        else
        {
LABEL_20:
          v30 = *v14;
          v41 = *v14;
        }
        LOBYTE(a5) = 0;
        v12 = a2;
        result = RtlpUnwindSingleWodV3<CDirectMemoryAccessors,_CONTEXT_FOR_STACKWALK *>(
                   a1,
                   a2,
                   a11,
                   (unsigned __int8 *)v20,
                   (__int64)v30,
                   &a5,
                   v37);
        if ( (int)result < 0 )
        {
          return result;
        }
        v19 |= a5;
        v28 = v40;
      }
      v20 += v28;
      if ( ++v21 >= *(_DWORD *)(a4 + 4) )
      {
        break;
      }
      v13 = a7;
    }
  }
  if ( (*(_DWORD *)(a4 + 12) & 1) != 0 && CDirectFnEnt::ChainUp(a3) )
  {
    v32 = **(unsigned int **)a3
        + *((_QWORD *)a3 + 2)
        + (unsigned int)RtlpGetSizeOfPrologV3(*((const struct UNWIND_INFO_V3 **)a3 + 1));
    v34 = RtlpSkipEpilogDescriptorsV3(v33);
    return RtlpUnwindPrologueV3<CDirectFnEnt,CDirectMemoryAccessors,_CONTEXT_FOR_STACKWALK *>(
             v32,
             v12,
             a3,
             v34,
             a6,
             v36,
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
    v35 = (char *)*v14;
    *a2 = *(_QWORD *)*v14;
    *v14 = v35 + 8;
    RtlpVirtualPopShadowStack<_CONTEXT_FOR_STACKWALK *>((__int64)a2, 1);
  }
  if ( a10 )
  {
    *a10 = v19;
  }
  *a9 = v42;
  return 0LL;
}
