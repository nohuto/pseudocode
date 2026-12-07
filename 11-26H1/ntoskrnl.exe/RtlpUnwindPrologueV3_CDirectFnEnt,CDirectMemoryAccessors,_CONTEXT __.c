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
 *     ProbeForRead
 *     RtlRaiseStatus
 */

__int64 __fastcall RtlpUnwindPrologueV3<CDirectFnEnt,CDirectMemoryAccessors,_CONTEXT *>(
        unsigned __int64 a1,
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
  unsigned int *v12; // rsi
  unsigned int *v13; // r10
  __int64 *v14; // r15
  unsigned __int8 v15; // r8
  char *v16; // rdx
  unsigned __int8 *v17; // r12
  __int64 v18; // rbx
  char *v19; // rax
  unsigned int v20; // ecx
  int v21; // ebx
  char v22; // bl
  __int64 v23; // rax
  unsigned int v24; // r12d
  int v25; // eax
  __int64 v26; // rax
  __int64 result; // rax
  __int64 SizeOfPrologV3; // rbx
  __int64 v29; // r12
  volatile void *v30; // rcx
  __int64 v31; // rcx
  unsigned int v32; // eax
  __int64 v33; // [rsp+30h] [rbp-98h] BYREF
  unsigned int v34; // [rsp+38h] [rbp-90h]
  unsigned int i; // [rsp+3Ch] [rbp-8Ch]
  unsigned int v36; // [rsp+40h] [rbp-88h]
  int v37; // [rsp+44h] [rbp-84h]
  _QWORD *v38; // [rsp+48h] [rbp-80h]
  char *v39; // [rsp+50h] [rbp-78h]
  int v40; // [rsp+58h] [rbp-70h]
  unsigned int *v41; // [rsp+60h] [rbp-68h]
  unsigned int *v42; // [rsp+68h] [rbp-60h]
  __int64 v43; // [rsp+70h] [rbp-58h]
  __int64 v44; // [rsp+78h] [rbp-50h]
  _QWORD *v45; // [rsp+80h] [rbp-48h]
  unsigned __int64 v46; // [rsp+D0h] [rbp+8h]
  unsigned __int8 *v47; // [rsp+E8h] [rbp+20h]

  v47 = a4;
  v46 = a1;
  v37 = 0;
  v12 = (unsigned int *)*((_QWORD *)a3 + 1);
  v41 = v12;
  v13 = (unsigned int *)*((_QWORD *)a3 + 2);
  v42 = v13;
  v14 = (__int64 *)(a2 + 152);
  v44 = a2 + 152;
  while ( 1 )
  {
    HIDWORD(v33) = *((_BYTE *)v12 + 3) & 0x1F;
    v15 = *(_BYTE *)v12 & 0x40;
    *(_WORD *)((char *)&v33 + 1) = v15;
    v16 = (char *)v12 + (v15 != 0);
    v39 = v16;
    v34 = a1 - **(_DWORD **)a3 - (_DWORD)v13;
    v38 = (_QWORD *)*v14;
    v36 = 0;
    v17 = a4;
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
      v15 = BYTE1(v33);
      v19 = (char *)v12 + (BYTE1(v33) != 0) + 4;
      if ( BYTE1(v33) )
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
        BYTE2(v33) = 1;
        v21 = v17[1];
        v38 = (_QWORD *)((char *)RtlpAmd64GetContextGp<_CONTEXT *>(a2, v17[1] & 0xF) - (v21 & 0xFFFFFFF0));
LABEL_11:
        v15 = BYTE1(v33);
      }
      a4 = v47;
      v16 = v39;
    }
    v45 = v38;
    v22 = 0;
    LOBYTE(v33) = 0;
    v23 = 0LL;
    for ( i = 0; (unsigned int)v23 < HIDWORD(v33); v16 = v39 )
    {
      if ( v15 )
      {
        v24 = *(unsigned __int16 *)&v16[2 * v23 + 4];
      }
      else
      {
        v24 = (unsigned __int8)v16[v23 + 4];
      }
      v25 = RtlpWodSize(*a4);
      v40 = v25;
      if ( v34 > v24 )
      {
        if ( BYTE2(v33) && (BYTE2(v33) &= -(v36 < v24)) != 0 )
        {
          v26 = (__int64)v38;
        }
        else
        {
          v26 = *v14;
          v38 = (_QWORD *)*v14;
        }
        LOBYTE(v33) = 0;
        result = RtlpUnwindSingleWodV3<CDirectMemoryAccessors,_CONTEXT *>(v46, a2, a10, v47, v26, &v33, v33);
        if ( (int)result < 0 )
        {
          return result;
        }
        v22 |= v33;
        LOBYTE(v33) = v22;
        v25 = v40;
      }
      a4 = &v47[v25];
      v47 = a4;
      v23 = i + 1;
      i = v23;
      v15 = BYTE1(v33);
    }
    if ( !CDirectFnEnt::ChainUp(a3) )
    {
      break;
    }
    v12 = (unsigned int *)*((_QWORD *)a3 + 1);
    v41 = v12;
    SizeOfPrologV3 = (unsigned int)RtlpGetSizeOfPrologV3((const struct UNWIND_INFO_V3 *)v12);
    v29 = **(unsigned int **)a3;
    a4 = RtlpSkipEpilogDescriptorsV3((const struct UNWIND_INFO_V3 *)v12);
    v47 = a4;
    if ( (unsigned int)++v37 > 0x20 )
    {
      RtlRaiseStatus(STATUS_BAD_FUNCTION_TABLE);
    }
    LODWORD(v13) = (_DWORD)v42;
    LODWORD(a1) = v29 + (_DWORD)v42 + SizeOfPrologV3;
    v46 = (unsigned __int64)v42 + SizeOfPrologV3 + v29;
  }
  if ( !v22 )
  {
    if ( v46 < 0x7FFFFFFF0000LL )
    {
      v43 = 8LL;
      v30 = (volatile void *)*v14;
      v43 = 1LL;
      ProbeForRead(v30, 1uLL, 4u);
    }
    if ( *(_QWORD *)a10
      && ((unsigned __int64)*v14 < **(_QWORD **)a10 || *v14 > (unsigned __int64)(**(_QWORD **)(a10 + 8) - 8LL)) )
    {
      return 3221225512LL;
    }
    v31 = *v14;
    *(_QWORD *)(a2 + 248) = *(_QWORD *)*v14;
    *v14 = v31 + 8;
    RtlpVirtualPopShadowStack<_CONTEXT *>((_DWORD *)a2, 1, 1);
  }
  if ( a9 )
  {
    *a9 = v22;
  }
  *a8 = v45;
  v32 = RtlpGetSizeOfPrologV3((const struct UNWIND_INFO_V3 *)v12);
  if ( v34 >= v32 )
  {
    CDirectFnEnt::GetExceptionHandler(a3, a5, a6, a7);
  }
  return 0LL;
}
