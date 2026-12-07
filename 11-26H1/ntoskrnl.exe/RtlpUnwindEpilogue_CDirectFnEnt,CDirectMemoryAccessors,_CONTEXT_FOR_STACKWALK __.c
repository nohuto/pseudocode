/*
 * XREFs of ??$RtlpUnwindEpilogue@VCDirectFnEnt@@VCDirectMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJ_KKAEAVCDirectFnEnt@@PEAU_CONTEXT_FOR_STACKWALK@@PEAU_AMD64_UNWIND_PARAMS@@@Z
 * Callers:
 *     ??$RtlpxVirtualUnwind@VCDirectFnEnt@@VCDirectMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJK_KAEAVCDirectFnEnt@@PEAU_CONTEXT_FOR_STACKWALK@@PEAEPEAPEAXPEA_KPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAXPEAU_CONTEXT@@7@ZPEAU_AMD64_UNWIND_PARAMS@@@Z
 * Callees:
 *     ??$RtlpAmd64SetContextGp@PEAU_CONTEXT_FOR_STACKWALK@@@@YAXPEAU_CONTEXT_FOR_STACKWALK@@K_KPEBU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpVirtualPopShadowStack@PEAU_CONTEXT_FOR_STACKWALK@@@@YAXPEAU_CONTEXT_FOR_STACKWALK@@KK@Z
 *     ?ChainUp@CDirectFnEnt@@QEAA_NXZ
 *     ProbeForRead
 *     RtlpUnwindOpSlots
 */

__int64 __fastcall RtlpUnwindEpilogue<CDirectFnEnt,CDirectMemoryAccessors,_CONTEXT_FOR_STACKWALK *>(
        unsigned __int64 a1,
        unsigned int a2,
        CDirectFnEnt *a3,
        _QWORD *a4,
        __int64 a5)
{
  _QWORD *v5; // r13
  unsigned int v6; // r12d
  unsigned int v7; // r14d
  unsigned int v8; // ebx
  unsigned int v9; // esi
  int v10; // r13d
  __int64 v11; // r12
  unsigned __int16 v12; // cx
  char v13; // al
  __int64 result; // rax
  __int64 v15; // r8
  _QWORD *v16; // r10
  unsigned int v17; // edx
  unsigned __int64 v18; // r11
  unsigned int v19; // r9d
  _QWORD *v20; // r12
  __int64 v21; // rcx
  _QWORD *v22; // rsi
  _QWORD *v23; // r14
  _QWORD *v24; // rsi
  int v25; // [rsp+20h] [rbp-98h]
  unsigned int v26; // [rsp+20h] [rbp-98h]
  unsigned int v27; // [rsp+24h] [rbp-94h]
  __int64 v28; // [rsp+40h] [rbp-78h]
  CDirectFnEnt *v31; // [rsp+D0h] [rbp+18h]
  __int16 v32; // [rsp+D0h] [rbp+18h]

  v31 = a3;
  v5 = a4;
  v6 = 0;
  v27 = 0;
  v25 = 0;
  while ( 1 )
  {
    v28 = *((_QWORD *)a3 + 1);
    v7 = *(unsigned __int8 *)(v28 + 2);
    v8 = v7;
    v9 = 0;
    if ( (_BYTE)v7 )
    {
      v10 = v25;
      v11 = *((_QWORD *)a3 + 1);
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
    if ( v9 < v7 || !CDirectFnEnt::ChainUp(a3) )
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
  v17 = 0;
  v18 = 0x7FFFFFFF0000LL;
  while ( 1 )
  {
    v26 = v17;
    if ( v9 >= v7 )
    {
      goto LABEL_60;
    }
    v32 = *(_WORD *)(v28 + 2LL * v9 + 4);
    v19 = HIBYTE(v32) >> 4;
    if ( (v32 & 0xF00) != 0 )
    {
      break;
    }
    if ( v17 >= a2 )
    {
      v20 = (_QWORD *)v5[1];
      if ( a1 < v18 )
      {
        ProbeForRead(v20, 1uLL, 4u);
        v19 = HIBYTE(v32) >> 4;
        v15 = a5;
        v16 = (_QWORD *)a5;
      }
      if ( *v16 && ((unsigned __int64)v20 < *(_QWORD *)*v16 || (unsigned __int64)v20 > **(_QWORD **)(v15 + 8) - 8LL) )
      {
        return 3221225512LL;
      }
      v5[1] += 8LL;
      RtlpAmd64SetContextGp<_CONTEXT_FOR_STACKWALK *>(v5, v19, *v20);
      v15 = a5;
      v21 = *(_QWORD *)(a5 + 16);
      v17 = v26;
      if ( v21 )
      {
        *(_QWORD *)(v21 + 8LL * v19 + 128) = v20;
      }
    }
    ++v9;
    v17 += 2 - (v19 < 8);
  }
  if ( v9 >= v7 )
  {
    goto LABEL_60;
  }
  if ( (HIBYTE(v32) & 0xF) == 2 && !v19 )
  {
    if ( v17 >= a2 )
    {
      v5[1] += 8LL;
    }
    ++v9;
  }
  if ( v9 >= v7 || (HIBYTE(*(_WORD *)(v28 + 2LL * v9 + 4)) & 0xF) != 0xA )
  {
LABEL_60:
    v24 = (_QWORD *)v5[1];
    if ( a1 < v18 )
    {
      ProbeForRead(v24, 1uLL, 4u);
      v15 = a5;
      v16 = (_QWORD *)a5;
    }
    if ( !*v16 || (unsigned __int64)v24 >= *(_QWORD *)*v16 && (unsigned __int64)v24 <= **(_QWORD **)(v15 + 8) - 8LL )
    {
      *v5 = *v24;
      v5[1] += 8LL;
      RtlpVirtualPopShadowStack<_CONTEXT_FOR_STACKWALK *>((__int64)v5, 1);
      return 0LL;
    }
    return 3221225512LL;
  }
  v22 = (_QWORD *)v5[1];
  if ( a1 < v18 )
  {
    ProbeForRead(v22, 1uLL, 4u);
    v15 = a5;
    v16 = (_QWORD *)a5;
    v18 = 0x7FFFFFFF0000LL;
  }
  if ( *v16 && ((unsigned __int64)v22 < *(_QWORD *)*v16 || (unsigned __int64)v22 > **(_QWORD **)(v15 + 8) - 8LL) )
  {
    result = 3221225512LL;
  }
  else
  {
    result = 0LL;
  }
  v23 = v22 + 3;
  if ( (int)result >= 0 )
  {
    if ( a1 < v18 )
    {
      ProbeForRead(v22 + 3, 1uLL, 4u);
    }
    if ( !*(_QWORD *)a5
      || (unsigned __int64)v23 >= **(_QWORD **)a5 && (unsigned __int64)v23 <= **(_QWORD **)(a5 + 8) - 8LL )
    {
      *v5 = *v22;
      v5[1] = *v23;
      return 0LL;
    }
    return 3221225512LL;
  }
  return result;
}
