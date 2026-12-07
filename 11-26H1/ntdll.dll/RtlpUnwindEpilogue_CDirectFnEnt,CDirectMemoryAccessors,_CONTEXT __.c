/*
 * XREFs of ??$RtlpUnwindEpilogue@VCDirectFnEnt@@VCDirectMemoryAccessors@@PEAU_CONTEXT@@@@YAJ_KKAEAVCDirectFnEnt@@PEAU_CONTEXT@@PEAU_AMD64_UNWIND_PARAMS@@@Z
 * Callers:
 *     ??$RtlpxVirtualUnwind@VCDirectFnEnt@@VCDirectMemoryAccessors@@PEAU_CONTEXT@@@@YAJK_KAEAVCDirectFnEnt@@PEAU_CONTEXT@@PEAEPEAPEAXPEA_KPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAX27@ZPEAU_AMD64_UNWIND_PARAMS@@@Z
 * Callees:
 *     ??$RtlpAmd64SetContextGp@PEAU_CONTEXT@@@@YAXPEAU_CONTEXT@@K_KPEBU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpVirtualPopShadowStack@PEAU_CONTEXT@@@@YAXPEAU_CONTEXT@@KK@Z
 *     ?ChainUp@CDirectFnEnt@@QEAA_NXZ
 *     RtlpUnwindOpSlots
 */

__int64 __fastcall RtlpUnwindEpilogue<CDirectFnEnt,CDirectMemoryAccessors,_CONTEXT *>(
        __int64 a1,
        unsigned int a2,
        CDirectFnEnt *a3,
        __int64 a4,
        _QWORD *a5)
{
  __int64 v5; // rsi
  CDirectFnEnt *v6; // rax
  unsigned int v7; // r12d
  int v8; // r13d
  unsigned int v9; // r14d
  unsigned int v10; // r15d
  unsigned int v11; // edi
  __int64 v12; // rsi
  unsigned __int16 v13; // cx
  char v14; // al
  __int64 result; // rax
  _QWORD *v16; // r11
  _QWORD *v17; // rdx
  unsigned int i; // r15d
  unsigned int v19; // r12d
  __int64 *v20; // r13
  __int64 v21; // rcx
  _QWORD *v22; // r8
  _QWORD *v23; // r9
  _QWORD *v24; // r9
  __int64 v25; // [rsp+40h] [rbp-48h]
  __int16 v28; // [rsp+A0h] [rbp+18h]

  v5 = a4;
  v6 = a3;
  v7 = 0;
  v8 = 0;
  while ( 1 )
  {
    v25 = *((_QWORD *)v6 + 1);
    v9 = *(unsigned __int8 *)(v25 + 2);
    v10 = v9;
    v11 = 0;
    if ( (_BYTE)v9 )
    {
      v12 = *((_QWORD *)v6 + 1);
      do
      {
        v13 = *(_WORD *)(v12 + 2LL * v11 + 4);
        v14 = HIBYTE(v13) & 0xF;
        if ( (v13 & 0xF00) == 0 || v14 == 10 )
        {
          break;
        }
        if ( v14 != 2 || HIBYTE(v13) >> 4 )
        {
          if ( v10 != v9 )
          {
            v10 = -1;
          }
        }
        else
        {
          v10 = v11;
        }
        if ( (unsigned __int8)(v14 - 1) <= 1u )
        {
          ++v8;
        }
        v11 += RtlpUnwindOpSlots(v13);
      }
      while ( v11 < v9 );
      v5 = a4;
      v6 = a3;
    }
    if ( v11 < v9 || !CDirectFnEnt::ChainUp(v6) )
    {
      break;
    }
    ++v7;
    v6 = a3;
    if ( v7 > 0x20 )
    {
      return 3221225727LL;
    }
  }
  v16 = a5;
  v17 = a5;
  if ( v10 < v9 && v8 == 2 && v11 == v9 )
  {
    v11 = v10;
  }
  for ( i = 0; ; i += 2 - (v19 < 8) )
  {
    if ( v11 >= v9 )
    {
      goto LABEL_54;
    }
    v28 = *(_WORD *)(v25 + 2LL * v11 + 4);
    v19 = HIBYTE(v28) >> 4;
    if ( (v28 & 0xF00) != 0 )
    {
      break;
    }
    if ( i >= a2 )
    {
      v20 = *(__int64 **)(v5 + 152);
      if ( *v17 && ((unsigned __int64)v20 < *(_QWORD *)*v17 || (unsigned __int64)v20 > *(_QWORD *)v16[1] - 8LL) )
      {
        return 3221225512LL;
      }
      *(_QWORD *)(v5 + 152) += 8LL;
      RtlpAmd64SetContextGp<_CONTEXT *>(v5, v19, *v20);
      v16 = a5;
      v21 = a5[2];
      v17 = a5;
      if ( v21 )
      {
        *(_QWORD *)(v21 + 8LL * v19 + 128) = v20;
      }
    }
    ++v11;
  }
  if ( v11 >= v9 )
  {
    goto LABEL_54;
  }
  if ( (HIBYTE(v28) & 0xF) == 2 && !v19 )
  {
    if ( i >= a2 )
    {
      *(_QWORD *)(v5 + 152) += 8LL;
    }
    ++v11;
  }
  if ( v11 >= v9 || (HIBYTE(*(_WORD *)(v25 + 2LL * v11 + 4)) & 0xF) != 0xA )
  {
LABEL_54:
    v24 = *(_QWORD **)(v5 + 152);
    if ( !*v17 || (unsigned __int64)v24 >= *(_QWORD *)*v17 && (unsigned __int64)v24 <= *(_QWORD *)v16[1] - 8LL )
    {
      *(_QWORD *)(v5 + 248) = *v24;
      *(_QWORD *)(v5 + 152) += 8LL;
      RtlpVirtualPopShadowStack<_CONTEXT *>(v5);
      return 0LL;
    }
    return 3221225512LL;
  }
  v22 = *(_QWORD **)(v5 + 152);
  if ( *v17 && ((unsigned __int64)v22 < *(_QWORD *)*v17 || (unsigned __int64)v22 > *(_QWORD *)v16[1] - 8LL) )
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
    if ( !*a5 || (unsigned __int64)v23 >= *(_QWORD *)*a5 && (unsigned __int64)v23 <= *(_QWORD *)v16[1] - 8LL )
    {
      *(_QWORD *)(v5 + 248) = *v22;
      *(_QWORD *)(v5 + 152) = *v23;
      return 0LL;
    }
    return 3221225512LL;
  }
  return result;
}
