/*
 * XREFs of ??$RtlpUnwindEpilogue@VCDirectFnEnt@@VCDirectMemoryAccessors@@PEAU_CONTEXT@@@@YAJ_KKAEAVCDirectFnEnt@@PEAU_CONTEXT@@PEAU_AMD64_UNWIND_PARAMS@@@Z
 * Callers:
 *     ??$RtlpxVirtualUnwind@VCDirectFnEnt@@VCDirectMemoryAccessors@@PEAU_CONTEXT@@@@YAJK_KAEAVCDirectFnEnt@@PEAU_CONTEXT@@PEAEPEAPEAXPEA_KPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAX27@ZPEAU_AMD64_UNWIND_PARAMS@@@Z
 * Callees:
 *     ??$RtlpAmd64SetContextGp@PEAU_CONTEXT@@@@YAXPEAU_CONTEXT@@K_KPEBU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpVirtualPopShadowStack@PEAU_CONTEXT@@@@YAXPEAU_CONTEXT@@KK@Z
 *     ?ChainUp@CDirectFnEnt@@QEAA_NXZ
 *     ProbeForRead
 *     RtlpUnwindOpSlots
 */

__int64 __fastcall RtlpUnwindEpilogue<CDirectFnEnt,CDirectMemoryAccessors,_CONTEXT *>(
        unsigned __int64 a1,
        unsigned int a2,
        CDirectFnEnt *a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v5; // r13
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
  unsigned int i; // edx
  unsigned int v18; // r9d
  _QWORD *v19; // r12
  __int64 v20; // rcx
  _QWORD *v21; // rsi
  _QWORD *v22; // r14
  _QWORD *v23; // rsi
  int v24; // [rsp+20h] [rbp-98h]
  unsigned int v25; // [rsp+24h] [rbp-94h]
  unsigned int v26; // [rsp+24h] [rbp-94h]
  __int64 v27; // [rsp+40h] [rbp-78h]
  CDirectFnEnt *v30; // [rsp+D0h] [rbp+18h]
  __int16 v31; // [rsp+D0h] [rbp+18h]

  v30 = a3;
  v5 = a4;
  v6 = 0;
  v25 = 0;
  v24 = 0;
  while ( 1 )
  {
    v27 = *((_QWORD *)a3 + 1);
    v7 = *(unsigned __int8 *)(v27 + 2);
    v8 = v7;
    v9 = 0;
    if ( (_BYTE)v7 )
    {
      v10 = v24;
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
      v24 = v10;
      v5 = a4;
      v6 = v25;
      a3 = v30;
    }
    if ( v9 < v7 || !CDirectFnEnt::ChainUp(a3) )
    {
      break;
    }
    v25 = ++v6;
    a3 = v30;
    if ( v6 > 0x20 )
    {
      return 3221225727LL;
    }
  }
  v15 = a5;
  v16 = (_QWORD *)a5;
  if ( v8 < v7 && v24 == 2 && v9 == v7 )
  {
    v9 = v8;
  }
  for ( i = 0; ; i += 2 - (v18 < 8) )
  {
    v26 = i;
    if ( v9 >= v7 )
    {
      goto LABEL_60;
    }
    v31 = *(_WORD *)(v27 + 2LL * v9 + 4);
    v18 = HIBYTE(v31) >> 4;
    if ( (v31 & 0xF00) != 0 )
    {
      break;
    }
    if ( i >= a2 )
    {
      v19 = *(_QWORD **)(v5 + 152);
      if ( a1 < 0x7FFFFFFF0000LL )
      {
        ProbeForRead(v19, 1uLL, 4u);
        v18 = HIBYTE(v31) >> 4;
        v15 = a5;
        v16 = (_QWORD *)a5;
      }
      if ( *v16 && ((unsigned __int64)v19 < *(_QWORD *)*v16 || (unsigned __int64)v19 > **(_QWORD **)(v15 + 8) - 8LL) )
      {
        return 3221225512LL;
      }
      *(_QWORD *)(v5 + 152) += 8LL;
      RtlpAmd64SetContextGp<_CONTEXT *>(v5, v18, *v19);
      v15 = a5;
      v20 = *(_QWORD *)(a5 + 16);
      i = v26;
      v16 = (_QWORD *)a5;
      v18 = HIBYTE(v31) >> 4;
      if ( v20 )
      {
        *(_QWORD *)(v20 + 8LL * v18 + 128) = v19;
      }
    }
    ++v9;
  }
  if ( v9 >= v7 )
  {
    goto LABEL_60;
  }
  if ( (HIBYTE(v31) & 0xF) == 2 && !v18 )
  {
    if ( i >= a2 )
    {
      *(_QWORD *)(v5 + 152) += 8LL;
    }
    ++v9;
  }
  if ( v9 >= v7 || (HIBYTE(*(_WORD *)(v27 + 2LL * v9 + 4)) & 0xF) != 0xA )
  {
LABEL_60:
    v23 = *(_QWORD **)(v5 + 152);
    if ( a1 < 0x7FFFFFFF0000LL )
    {
      ProbeForRead(v23, 1uLL, 4u);
      v15 = a5;
      v16 = (_QWORD *)a5;
    }
    if ( !*v16 || (unsigned __int64)v23 >= *(_QWORD *)*v16 && (unsigned __int64)v23 <= **(_QWORD **)(v15 + 8) - 8LL )
    {
      *(_QWORD *)(v5 + 248) = *v23;
      *(_QWORD *)(v5 + 152) += 8LL;
      RtlpVirtualPopShadowStack<_CONTEXT *>((_DWORD *)v5, 1, 1);
      return 0LL;
    }
    return 3221225512LL;
  }
  v21 = *(_QWORD **)(v5 + 152);
  if ( a1 < 0x7FFFFFFF0000LL )
  {
    ProbeForRead(v21, 1uLL, 4u);
    v15 = a5;
    v16 = (_QWORD *)a5;
  }
  if ( *v16 && ((unsigned __int64)v21 < *(_QWORD *)*v16 || (unsigned __int64)v21 > **(_QWORD **)(v15 + 8) - 8LL) )
  {
    result = 3221225512LL;
  }
  else
  {
    result = 0LL;
  }
  v22 = v21 + 3;
  if ( (int)result >= 0 )
  {
    if ( a1 < 0x7FFFFFFF0000LL )
    {
      ProbeForRead(v21 + 3, 1uLL, 4u);
    }
    if ( !*(_QWORD *)a5
      || (unsigned __int64)v22 >= **(_QWORD **)a5 && (unsigned __int64)v22 <= **(_QWORD **)(a5 + 8) - 8LL )
    {
      *(_QWORD *)(v5 + 248) = *v21;
      *(_QWORD *)(v5 + 152) = *v22;
      return 0LL;
    }
    return 3221225512LL;
  }
  return result;
}
