/*
 * XREFs of ??$RtlpUnwindEpilogue@VCDirectFnEnt@@VCDirectMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJ_KKAEAVCDirectFnEnt@@PEAU_CONTEXT_FOR_STACKWALK@@PEAU_AMD64_UNWIND_PARAMS@@@Z
 * Callers:
 *     ??$RtlpxVirtualUnwind@VCDirectFnEnt@@VCDirectMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJK_KAEAVCDirectFnEnt@@PEAU_CONTEXT_FOR_STACKWALK@@PEAEPEAPEAXPEA_KPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAXPEAU_CONTEXT@@7@ZPEAU_AMD64_UNWIND_PARAMS@@@Z
 * Callees:
 *     ??$RtlpAmd64SetContextGp@PEAU_CONTEXT_FOR_STACKWALK@@@@YAXPEAU_CONTEXT_FOR_STACKWALK@@K_KPEBU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpVirtualPopShadowStack@PEAU_CONTEXT_FOR_STACKWALK@@@@YAXPEAU_CONTEXT_FOR_STACKWALK@@KK@Z
 *     ?ChainUp@CDirectFnEnt@@QEAA_NXZ
 *     RtlpUnwindOpSlots
 */

__int64 __fastcall RtlpUnwindEpilogue<CDirectFnEnt,CDirectMemoryAccessors,_CONTEXT_FOR_STACKWALK *>(
        __int64 a1,
        unsigned int a2,
        CDirectFnEnt *a3,
        _QWORD *a4,
        __int64 a5)
{
  _QWORD *v5; // rsi
  CDirectFnEnt *v6; // r13
  int v7; // r12d
  unsigned int v8; // r14d
  unsigned int v9; // r15d
  unsigned int v10; // edi
  int v11; // esi
  __int64 v12; // r13
  unsigned __int16 v13; // cx
  char v14; // al
  __int64 result; // rax
  unsigned int i; // r9d
  unsigned int v17; // r10d
  __int64 *v18; // r11
  __int64 v19; // r11
  __int64 v20; // rcx
  _QWORD *v21; // r8
  _QWORD *v22; // r9
  _QWORD *v23; // r9
  __int64 v24; // [rsp+40h] [rbp-48h]
  int v25; // [rsp+90h] [rbp+8h]
  __int16 v28; // [rsp+A0h] [rbp+18h]

  v5 = a4;
  v6 = a3;
  v7 = 0;
  v25 = 0;
  while ( 1 )
  {
    v24 = *((_QWORD *)v6 + 1);
    v8 = *(unsigned __int8 *)(v24 + 2);
    v9 = v8;
    v10 = 0;
    if ( (_BYTE)v8 )
    {
      v11 = v25;
      v12 = *((_QWORD *)v6 + 1);
      do
      {
        v13 = *(_WORD *)(v12 + 2LL * v10 + 4);
        v14 = HIBYTE(v13) & 0xF;
        if ( (v13 & 0xF00) == 0 || v14 == 10 )
        {
          break;
        }
        if ( v14 != 2 || HIBYTE(v13) >> 4 )
        {
          if ( v9 != v8 )
          {
            v9 = -1;
          }
        }
        else
        {
          v9 = v10;
        }
        if ( (unsigned __int8)(v14 - 1) <= 1u )
        {
          ++v11;
        }
        v10 += RtlpUnwindOpSlots(v13);
      }
      while ( v10 < v8 );
      v25 = v11;
      v5 = a4;
      v6 = a3;
    }
    if ( v10 < v8 || !CDirectFnEnt::ChainUp(v6) )
    {
      break;
    }
    if ( (unsigned int)++v7 > 0x20 )
    {
      return 3221225727LL;
    }
  }
  if ( v9 < v8 && v25 == 2 && v10 == v8 )
  {
    v10 = v9;
  }
  for ( i = 0; ; i += 2 - (v17 < 8) )
  {
    if ( v10 >= v8 )
    {
      goto LABEL_54;
    }
    v28 = *(_WORD *)(v24 + 2LL * v10 + 4);
    v17 = HIBYTE(v28) >> 4;
    if ( (v28 & 0xF00) != 0 )
    {
      break;
    }
    if ( i >= a2 )
    {
      v18 = (__int64 *)v5[1];
      if ( *(_QWORD *)a5
        && ((unsigned __int64)v18 < **(_QWORD **)a5 || (unsigned __int64)v18 > **(_QWORD **)(a5 + 8) - 8LL) )
      {
        return 3221225512LL;
      }
      v5[1] += 8LL;
      RtlpAmd64SetContextGp<_CONTEXT_FOR_STACKWALK *>(v5, v17, *v18);
      v20 = *(_QWORD *)(a5 + 16);
      if ( v20 )
      {
        *(_QWORD *)(v20 + 8LL * v17 + 128) = v19;
      }
    }
    ++v10;
  }
  if ( v10 >= v8 )
  {
    goto LABEL_54;
  }
  if ( (HIBYTE(v28) & 0xF) == 2 && !v17 )
  {
    if ( i >= a2 )
    {
      v5[1] += 8LL;
    }
    ++v10;
  }
  if ( v10 >= v8 || (HIBYTE(*(_WORD *)(v24 + 2LL * v10 + 4)) & 0xF) != 0xA )
  {
LABEL_54:
    v23 = (_QWORD *)v5[1];
    if ( !*(_QWORD *)a5
      || (unsigned __int64)v23 >= **(_QWORD **)a5 && (unsigned __int64)v23 <= **(_QWORD **)(a5 + 8) - 8LL )
    {
      *v5 = *v23;
      v5[1] += 8LL;
      RtlpVirtualPopShadowStack<_CONTEXT_FOR_STACKWALK *>((__int64)v5);
      return 0LL;
    }
    return 3221225512LL;
  }
  v21 = (_QWORD *)v5[1];
  if ( *(_QWORD *)a5 && ((unsigned __int64)v21 < **(_QWORD **)a5 || (unsigned __int64)v21 > **(_QWORD **)(a5 + 8) - 8LL) )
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
    if ( !*(_QWORD *)a5
      || (unsigned __int64)v22 >= **(_QWORD **)a5 && (unsigned __int64)v22 <= **(_QWORD **)(a5 + 8) - 8LL )
    {
      *v5 = *v21;
      v5[1] = *v22;
      return 0LL;
    }
    return 3221225512LL;
  }
  return result;
}
