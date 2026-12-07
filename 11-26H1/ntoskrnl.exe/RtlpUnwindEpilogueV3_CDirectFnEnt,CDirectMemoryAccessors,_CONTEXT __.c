/*
 * XREFs of ??$RtlpUnwindEpilogueV3@VCDirectFnEnt@@VCDirectMemoryAccessors@@PEAU_CONTEXT@@@@YAJ_KPEAU_CONTEXT@@AEAVCDirectFnEnt@@PEBU_RESOLVED_EPILOG_V3@@PEBEKPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAX16@ZPEAPEAXPEA_KPEAEPEAU_AMD64_UNWIND_PARAMS@@@Z
 * Callers:
 *     ??$RtlpxVirtualUnwindV3@VCDirectFnEnt@@VCDirectMemoryAccessors@@PEAU_CONTEXT@@@@YAJK_KAEAVCDirectFnEnt@@PEAU_CONTEXT@@PEAEPEAPEAXPEA_KPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAX27@ZPEAU_AMD64_UNWIND_PARAMS@@@Z
 * Callees:
 *     ??$RtlpAmd64GetContextGp@PEAU_CONTEXT@@@@YA_KPEAU_CONTEXT@@KPEBU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpUnwindPrologueV3@VCDirectFnEnt@@VCDirectMemoryAccessors@@PEAU_CONTEXT@@@@YAJ_KPEAU_CONTEXT@@AEAVCDirectFnEnt@@PEBEKPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAX15@ZPEAPEAXPEA_KPEAEPEAU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpUnwindSingleWodV3@VCDirectMemoryAccessors@@PEAU_CONTEXT@@@@YAJ_KPEAU_CONTEXT@@PEAU_AMD64_UNWIND_PARAMS@@PEBTUNWIND_OPERATION_V3@@0PEAE@Z
 *     ??$RtlpVirtualPopShadowStack@PEAU_CONTEXT@@@@YAXPEAU_CONTEXT@@KK@Z
 *     ?ChainUp@CDirectFnEnt@@QEAA_NXZ
 *     ?RtlpDecodeWodOpcode@@YAEE@Z
 *     ?RtlpGetSizeOfPrologV3@@YAKPEBUUNWIND_INFO_V3@@@Z
 *     ?RtlpSkipEpilogDescriptorsV3@@YAPEBEPEBUUNWIND_INFO_V3@@@Z
 *     ?RtlpWodSize@@YAKE@Z
 *     ProbeForRead
 */

__int64 __fastcall RtlpUnwindEpilogueV3<CDirectFnEnt,CDirectMemoryAccessors,_CONTEXT *>(
        unsigned __int64 a1,
        __int64 a2,
        CDirectFnEnt *a3,
        __int64 a4,
        __int64 a5,
        unsigned __int8 a6,
        enum _EXCEPTION_DISPOSITION (**a7)(struct _EXCEPTION_RECORD *, void *, struct _CONTEXT *, void *),
        void **a8,
        _QWORD *a9,
        _BYTE *a10,
        __int64 a11)
{
  int v13; // edx
  volatile void **v14; // r14
  char *v15; // r12
  __int64 v16; // r15
  unsigned int v17; // ebx
  __int64 v18; // r12
  char v19; // bl
  char *v20; // r15
  unsigned int v21; // r13d
  __int64 v22; // rax
  unsigned int v23; // r12d
  __int64 v24; // rax
  unsigned int v25; // ecx
  int v26; // ebx
  unsigned int v27; // eax
  char v28; // al
  volatile void *v29; // r12
  __int64 result; // rax
  unsigned __int64 v31; // rbx
  const struct UNWIND_INFO_V3 *v32; // rcx
  unsigned __int8 *v33; // rax
  char *v34; // rcx
  __int64 v35; // [rsp+30h] [rbp-88h]
  int v36; // [rsp+50h] [rbp-68h]
  unsigned int v37; // [rsp+54h] [rbp-64h]
  char v38; // [rsp+58h] [rbp-60h]
  unsigned int v39; // [rsp+5Ch] [rbp-5Ch]
  char *v40; // [rsp+60h] [rbp-58h]
  char *v41; // [rsp+78h] [rbp-40h]

  v13 = *(_DWORD *)(a4 + 12) & 2;
  v36 = v13;
  v14 = (volatile void **)(a2 + 152);
  v15 = *(char **)(a2 + 152);
  v40 = v15;
  v37 = 0;
  v38 = 0;
  v16 = a5 + *(unsigned int *)(a4 + 8);
  v17 = 0;
  if ( *(_DWORD *)(a4 + 4) )
  {
    while ( 1 )
    {
      v18 = (unsigned int)RtlpWodSize(*(_BYTE *)v16);
      if ( !RtlpDecodeWodOpcode(*(_BYTE *)v16) )
      {
        break;
      }
      v16 += v18;
      if ( ++v17 >= *(_DWORD *)(a4 + 4) )
      {
        v13 = v36;
LABEL_5:
        v15 = v40;
        goto LABEL_6;
      }
    }
    v24 = *(_QWORD *)(a4 + 16);
    v13 = v36;
    if ( v36 )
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
    v26 = *(unsigned __int8 *)(v16 + 1);
    v15 = (char *)RtlpAmd64GetContextGp<_CONTEXT *>(a2, *(_BYTE *)(v16 + 1) & 0xF) - (v26 & 0xFFFFFFF0);
    v40 = v15;
    v13 = v36;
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
      v27 = RtlpWodSize(*v20);
      v39 = v27;
      if ( *(_DWORD *)a4 <= v23 )
      {
        if ( !v38 )
        {
          goto LABEL_20;
        }
        v28 = v38;
        if ( v23 > v37 )
        {
          v28 = 0;
        }
        v38 = v28;
        if ( v28 )
        {
          v29 = v40;
        }
        else
        {
LABEL_20:
          v29 = *v14;
          v40 = (char *)*v14;
        }
        LOBYTE(a5) = 0;
        result = RtlpUnwindSingleWodV3<CDirectMemoryAccessors,_CONTEXT *>(
                   a1,
                   a2,
                   a11,
                   (unsigned __int8 *)v20,
                   (__int64)v29,
                   &a5,
                   v35);
        if ( (int)result < 0 )
        {
          return result;
        }
        v19 |= a5;
        v27 = v39;
      }
      v20 += v27;
      if ( ++v21 >= *(_DWORD *)(a4 + 4) )
      {
        break;
      }
      v13 = v36;
    }
  }
  if ( (*(_DWORD *)(a4 + 12) & 1) != 0 && CDirectFnEnt::ChainUp(a3) )
  {
    v31 = **(unsigned int **)a3
        + *((_QWORD *)a3 + 2)
        + (unsigned int)RtlpGetSizeOfPrologV3(*((const struct UNWIND_INFO_V3 **)a3 + 1));
    v33 = RtlpSkipEpilogDescriptorsV3(v32);
    return RtlpUnwindPrologueV3<CDirectFnEnt,CDirectMemoryAccessors,_CONTEXT *>(
             v31,
             a2,
             a3,
             v33,
             a6,
             a7,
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
    v34 = (char *)*v14;
    *(_QWORD *)(a2 + 248) = *(_QWORD *)*v14;
    *v14 = v34 + 8;
    RtlpVirtualPopShadowStack<_CONTEXT *>((_DWORD *)a2, 1, 1);
  }
  if ( a10 )
  {
    *a10 = v19;
  }
  *a9 = v41;
  return 0LL;
}
