/*
 * XREFs of ??$RtlpUnwindEpilogue@VCUmaFnEnt@@VCUmaMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJ_KKAEAVCUmaFnEnt@@PEAU_CONTEXT_FOR_STACKWALK@@PEAU_AMD64_UNWIND_PARAMS@@@Z
 * Callers:
 *     ??$RtlpxVirtualUnwind@VCUmaFnEnt@@VCUmaMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJK_KAEAVCUmaFnEnt@@PEAU_CONTEXT_FOR_STACKWALK@@PEAEPEAPEAXPEA_KPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAXPEAU_CONTEXT@@7@ZPEAU_AMD64_UNWIND_PARAMS@@@Z
 * Callees:
 *     ??$RtlpAmd64SetContextGp@PEAU_CONTEXT_FOR_STACKWALK@@@@YAXPEAU_CONTEXT_FOR_STACKWALK@@K_KPEBU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpVirtualPopShadowStack@PEAU_CONTEXT_FOR_STACKWALK@@@@YAXPEAU_CONTEXT_FOR_STACKWALK@@KK@Z
 *     ?ChainUp@CUmaFnEnt@@QEAA_NXZ
 *     ProbeForRead
 *     RtlpUnwindOpSlots
 *     RtlReadULong64FromUser
 */

__int64 __fastcall RtlpUnwindEpilogue<CUmaFnEnt,CUmaMemoryAccessors,_CONTEXT_FOR_STACKWALK *>(
        unsigned __int64 a1,
        unsigned int a2,
        CUmaFnEnt *a3,
        __int64 *a4,
        __int64 a5)
{
  __int64 *v5; // r13
  unsigned int v6; // r12d
  unsigned int v7; // r15d
  unsigned int v8; // ebx
  unsigned int v9; // esi
  int v10; // r13d
  __int64 v11; // r12
  unsigned __int16 v12; // cx
  char v13; // al
  __int64 result; // rax
  __int64 v15; // r8
  _QWORD *v16; // r10
  unsigned int i; // edx
  __int64 v18; // r9
  volatile void *v19; // r12
  __int64 ULong64FromUser; // rax
  __int64 v21; // rcx
  unsigned __int64 v22; // rsi
  unsigned __int64 v23; // r15
  volatile void *v24; // rsi
  int v25; // [rsp+20h] [rbp-98h]
  unsigned int v26; // [rsp+20h] [rbp-98h]
  unsigned int v27; // [rsp+24h] [rbp-94h]
  __int64 v28; // [rsp+40h] [rbp-78h]
  CUmaFnEnt *v31; // [rsp+D0h] [rbp+18h]
  __int16 v32; // [rsp+D0h] [rbp+18h]

  v31 = a3;
  v5 = a4;
  v6 = 0;
  v27 = 0;
  v25 = 0;
  while ( 1 )
  {
    v28 = *((_QWORD *)a3 + 3);
    v7 = *(unsigned __int8 *)(v28 + 2);
    v8 = v7;
    v9 = 0;
    if ( (_BYTE)v7 )
    {
      v10 = v25;
      v11 = *((_QWORD *)a3 + 3);
      do
      {
        v12 = *(_WORD *)(v11 + 2LL * v9 + 4);
        v13 = HIBYTE(v12) & 0xF;
        if ( (v12 & 0xF00) == 0 || v13 == 10 )
        {
          break;
        }
        if ( v13 != 2 || HIBYTE(v12) >> 4 )
        {
          if ( v8 != v7 )
          {
            v8 = -1;
          }
        }
        else
        {
          v8 = v9;
        }
        if ( (unsigned __int8)(v13 - 1) <= 1u )
        {
          ++v10;
        }
        v9 += RtlpUnwindOpSlots(v12);
      }
      while ( v9 < v7 );
      v25 = v10;
      v5 = a4;
      v6 = v27;
      a3 = v31;
    }
    if ( v9 < v7 || !CUmaFnEnt::ChainUp(a3) )
    {
      break;
    }
    v27 = ++v6;
    a3 = v31;
    if ( v6 > 0x20 )
    {
      return 3221225727LL;
    }
  }
  v15 = a5;
  v16 = (_QWORD *)a5;
  if ( v8 < v7 && v25 == 2 && v9 == v7 )
  {
    v9 = v8;
  }
  for ( i = 0; ; i += 2 - ((unsigned int)v18 < 8) )
  {
    v26 = i;
    if ( v9 >= v7 )
    {
      goto LABEL_60;
    }
    v32 = *(_WORD *)(v28 + 2LL * v9 + 4);
    LODWORD(v18) = HIBYTE(v32) >> 4;
    if ( (v32 & 0xF00) != 0 )
    {
      break;
    }
    if ( i >= a2 )
    {
      v19 = (volatile void *)v5[1];
      if ( a1 < 0x7FFFFFFF0000LL )
      {
        ProbeForRead(v19, 1uLL, 4u);
        v15 = a5;
        v16 = (_QWORD *)a5;
      }
      if ( *v16 && ((unsigned __int64)v19 < *(_QWORD *)*v16 || (unsigned __int64)v19 > **(_QWORD **)(v15 + 8) - 8LL) )
      {
        return 3221225512LL;
      }
      v5[1] += 8LL;
      ULong64FromUser = RtlReadULong64FromUser((__int64)v19);
      RtlpAmd64SetContextGp<_CONTEXT_FOR_STACKWALK *>(v5, HIBYTE(v32) >> 4, ULong64FromUser);
      v15 = a5;
      v21 = *(_QWORD *)(a5 + 16);
      i = v26;
      v16 = (_QWORD *)a5;
      if ( v21 )
      {
        *(_QWORD *)(v21 + 8 * v18 + 128) = v19;
      }
    }
    ++v9;
  }
  if ( v9 >= v7 )
  {
    goto LABEL_60;
  }
  if ( (HIBYTE(v32) & 0xF) == 2 && !(_DWORD)v18 )
  {
    if ( i >= a2 )
    {
      v5[1] += 8LL;
    }
    ++v9;
  }
  if ( v9 >= v7 || (HIBYTE(*(_WORD *)(v28 + 2LL * v9 + 4)) & 0xF) != 0xA )
  {
LABEL_60:
    v24 = (volatile void *)v5[1];
    if ( a1 < 0x7FFFFFFF0000LL )
    {
      ProbeForRead(v24, 1uLL, 4u);
      v15 = a5;
      v16 = (_QWORD *)a5;
    }
    if ( !*v16 || (unsigned __int64)v24 >= *(_QWORD *)*v16 && (unsigned __int64)v24 <= **(_QWORD **)(v15 + 8) - 8LL )
    {
      *v5 = RtlReadULong64FromUser((__int64)v24);
      v5[1] += 8LL;
      RtlpVirtualPopShadowStack<_CONTEXT_FOR_STACKWALK *>((__int64)v5, 1);
      return 0LL;
    }
    return 3221225512LL;
  }
  v22 = v5[1];
  if ( a1 < 0x7FFFFFFF0000LL )
  {
    ProbeForRead((volatile void *)v22, 1uLL, 4u);
    v15 = a5;
    v16 = (_QWORD *)a5;
  }
  if ( *v16 && (v22 < *(_QWORD *)*v16 || v22 > **(_QWORD **)(v15 + 8) - 8LL) )
  {
    result = 3221225512LL;
  }
  else
  {
    result = 0LL;
  }
  v23 = v22 + 24;
  if ( (int)result >= 0 )
  {
    if ( a1 < 0x7FFFFFFF0000LL )
    {
      ProbeForRead((volatile void *)(v22 + 24), 1uLL, 4u);
    }
    if ( !*(_QWORD *)a5 || v23 >= **(_QWORD **)a5 && v23 <= **(_QWORD **)(a5 + 8) - 8LL )
    {
      *v5 = RtlReadULong64FromUser(v22);
      v5[1] = RtlReadULong64FromUser(v22 + 24);
      return 0LL;
    }
    return 3221225512LL;
  }
  return result;
}
