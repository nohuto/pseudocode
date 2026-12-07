/*
 * XREFs of ??$RtlpUnwindSingleWodV3@VCDirectMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJ_KPEAU_CONTEXT_FOR_STACKWALK@@PEAU_AMD64_UNWIND_PARAMS@@PEBTUNWIND_OPERATION_V3@@0PEAE@Z
 * Callers:
 *     ??$RtlpUnwindEpilogueV3@VCDirectFnEnt@@VCDirectMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJ_KPEAU_CONTEXT_FOR_STACKWALK@@AEAVCDirectFnEnt@@PEBU_RESOLVED_EPILOG_V3@@PEBEKPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAXPEAU_CONTEXT@@6@ZPEAPEAXPEA_KPEAEPEAU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpUnwindPrologueV3@VCDirectFnEnt@@VCDirectMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJ_KPEAU_CONTEXT_FOR_STACKWALK@@AEAVCDirectFnEnt@@PEBEKPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAXPEAU_CONTEXT@@5@ZPEAPEAXPEA_KPEAEPEAU_AMD64_UNWIND_PARAMS@@@Z
 * Callees:
 *     ??$RtlpAmd64GetContextGp@PEAU_CONTEXT_FOR_STACKWALK@@@@YA_KPEAU_CONTEXT_FOR_STACKWALK@@KPEBU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpAmd64SetContextGp@PEAU_CONTEXT_FOR_STACKWALK@@@@YAXPEAU_CONTEXT_FOR_STACKWALK@@K_KPEBU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpUnwindWodV3PushContext@VCDirectMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJ_KPEAU_CONTEXT_FOR_STACKWALK@@PEAU_AMD64_UNWIND_PARAMS@@PEAE@Z
 *     ??$RtlpUnwindWodV3PushMachineFrame@VCDirectMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJ_KPEAU_CONTEXT_FOR_STACKWALK@@PEAU_AMD64_UNWIND_PARAMS@@PEBTUNWIND_OPERATION_V3@@PEAE@Z
 *     ?RtlpDecodeWodOpcode@@YAEE@Z
 *     RtlRaiseStatus
 */

__int64 __fastcall RtlpUnwindSingleWodV3<CDirectMemoryAccessors,_CONTEXT_FOR_STACKWALK *>(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        unsigned __int8 *a4,
        __int64 a5,
        _BYTE *a6)
{
  unsigned int v9; // ebx
  unsigned __int8 v10; // al
  __int64 v11; // rcx
  int v12; // r9d
  __int64 *v13; // r10
  __int64 result; // rax
  unsigned int v15; // r9d
  __int64 v16; // r10
  __int64 v17; // r8
  __int64 *v18; // r10
  unsigned int v19; // r9d
  __int64 v20; // r10
  _QWORD *v21; // r11
  __int64 v22; // r8
  int v23; // eax
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 Context; // rax
  __int64 v27; // r8
  __int64 *v28; // r10
  __int64 v29; // rax
  __int64 **v30; // r9
  __int64 v31; // r10
  unsigned int v32; // r11d
  __int64 *v33; // rsi
  __int64 v34; // rdx
  __int64 *v35; // r10
  __int64 v36; // rax
  _QWORD *v37; // r9
  __int64 v38; // r10
  __int16 v39; // r11
  __int64 v40; // r8
  unsigned int v41; // r8d
  unsigned __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 *v44; // r11
  __int64 v45; // rax
  int v46; // r9d
  __int64 **v47; // r10
  __int64 v48; // r11
  __int64 *v49; // rsi
  __int64 v50; // rdx
  __int64 *v51; // r11
  unsigned int v52; // r9d
  _QWORD *v53; // r10
  __int64 v54; // r11
  __int64 v55; // r8

  v9 = 0;
  *a6 = 0;
  v10 = RtlpDecodeWodOpcode(*a4);
  if ( v10 > 6u )
  {
    if ( v10 == 7 )
    {
      v44 = (__int64 *)a2[1];
      if ( *(_QWORD *)a3
        && ((unsigned __int64)v44 < **(_QWORD **)a3 || (unsigned __int64)v44 > **(_QWORD **)(a3 + 8) - 8LL) )
      {
        return 3221225512LL;
      }
      RtlpAmd64SetContextGp<_CONTEXT_FOR_STACKWALK *>(a2, (*a4 >> 3) + 1, *v44);
      v49 = (__int64 *)(a3 + 16);
      v50 = *(_QWORD *)(a3 + 16);
      if ( v50 )
      {
        if ( (unsigned int)v45 >= 0x10 )
        {
          if ( (*(_BYTE *)(a3 + 24) & 2) != 0 && (unsigned int)v45 < 0x20 )
          {
            *(_QWORD *)(v50 + 8LL * (unsigned int)(v46 - 15) + 256) = v48;
          }
        }
        else
        {
          *(_QWORD *)(v50 + 8 * v45 + 128) = v48;
        }
      }
      v51 = ++*v47;
      if ( *(_QWORD *)a3 )
      {
        if ( (unsigned __int64)v51 < **(_QWORD **)a3 || (unsigned __int64)v51 > **(_QWORD **)(a3 + 8) - 8LL )
        {
          return 3221225512LL;
        }
      }
      RtlpAmd64SetContextGp<_CONTEXT_FOR_STACKWALK *>(a2, v46, *v51);
      v55 = *v49;
      if ( *v49 )
      {
        if ( v52 >= 0x10 )
        {
          if ( (*(_BYTE *)(a3 + 24) & 2) != 0 )
          {
            *(_QWORD *)(v55 + 8LL * (v52 - 16) + 256) = v54;
          }
        }
        else
        {
          *(_QWORD *)(v55 + 8LL * v52 + 128) = v54;
        }
      }
      *v53 += 8LL;
      return 0LL;
    }
    if ( v10 != 8 )
    {
      switch ( v10 )
      {
        case 9u:
          v41 = *a4 >> 4;
          v42 = a5 + *(unsigned int *)(a4 + 1);
          break;
        case 0xAu:
          v41 = *a4 >> 4;
          v42 = a5 + 16LL * *(unsigned __int16 *)(a4 + 1);
          break;
        case 0x20u:
          v28 = (__int64 *)a2[1];
          if ( *(_QWORD *)a3
            && ((unsigned __int64)v28 < **(_QWORD **)a3 || (unsigned __int64)v28 > **(_QWORD **)(a3 + 8) - 8LL) )
          {
            return 3221225512LL;
          }
          RtlpAmd64SetContextGp<_CONTEXT_FOR_STACKWALK *>(a2, *(unsigned __int16 *)a4 >> 11, *v28);
          v33 = (__int64 *)(a3 + 16);
          v34 = *(_QWORD *)(a3 + 16);
          if ( v34 )
          {
            if ( (unsigned int)v29 >= 0x10 )
            {
              if ( (*(_BYTE *)(a3 + 24) & 2) != 0 )
              {
                *(_QWORD *)(v34 + 8LL * (unsigned int)(v29 - 16) + 256) = v31;
              }
            }
            else
            {
              *(_QWORD *)(v34 + 8 * v29 + 128) = v31;
            }
          }
          v35 = ++*v30;
          if ( *(_QWORD *)a3 )
          {
            if ( (unsigned __int64)v35 < **(_QWORD **)a3 || (unsigned __int64)v35 > **(_QWORD **)(a3 + 8) - 8LL )
            {
              return 3221225512LL;
            }
          }
          RtlpAmd64SetContextGp<_CONTEXT_FOR_STACKWALK *>(a2, (v32 >> 6) & 0x1F, *v35);
          v40 = *v33;
          if ( *v33 )
          {
            if ( (v39 & 0x400) != 0 )
            {
              if ( (*(_BYTE *)(a3 + 24) & 2) != 0 )
              {
                *(_QWORD *)(v40 + 8LL * (unsigned int)(v36 - 16) + 256) = v38;
              }
            }
            else
            {
              *(_QWORD *)(v40 + 8 * v36 + 128) = v38;
            }
          }
          *v37 += 8LL;
          return 0LL;
        default:
          goto LABEL_91;
      }
      if ( *(_QWORD *)a3 && (v42 < **(_QWORD **)a3 || v42 > **(_QWORD **)(a3 + 8) - 16LL) )
      {
        return 3221225512LL;
      }
      v43 = *(_QWORD *)(a3 + 16);
      if ( v43 )
      {
        *(_QWORD *)(v43 + 8LL * v41) = v42;
      }
      return 0LL;
    }
    v24 = (*a4 >> 4) + 1;
    goto LABEL_69;
  }
  switch ( v10 )
  {
    case 6u:
      v12 = *a4 >> 3;
      v13 = (__int64 *)(a5 + 8LL * *(unsigned __int16 *)(a4 + 1));
LABEL_10:
      if ( *(_QWORD *)a3
        && ((unsigned __int64)v13 < **(_QWORD **)a3 || (unsigned __int64)v13 > **(_QWORD **)(a3 + 8) - 8LL) )
      {
        return 3221225512LL;
      }
      RtlpAmd64SetContextGp<_CONTEXT_FOR_STACKWALK *>(a2, v12, *v13);
      v17 = *(_QWORD *)(a3 + 16);
      if ( v17 )
      {
        if ( v15 >= 0x10 )
        {
          if ( (*(_BYTE *)(a3 + 24) & 2) != 0 )
          {
            *(_QWORD *)(v17 + 8LL * (v15 - 16) + 256) = v16;
          }
        }
        else
        {
          *(_QWORD *)(v17 + 8LL * v15 + 128) = v16;
        }
      }
      return 0LL;
    case 0u:
      Context = RtlpAmd64GetContextGp<_CONTEXT_FOR_STACKWALK *>(a2, a4[1] & 0xF);
      a2[1] = Context - (v27 & 0xFFFFFFFFFFFFFFF0uLL);
      return 0LL;
    case 1u:
      v25 = *(unsigned int *)(a4 + 1);
LABEL_70:
      a2[1] += v25;
      return 0LL;
    case 2u:
      v24 = *(unsigned __int16 *)(a4 + 1);
LABEL_69:
      v25 = 8 * v24;
      goto LABEL_70;
  }
  v11 = (unsigned int)v10 - 3;
  if ( v10 != 3 )
  {
    if ( v10 != 4 )
    {
      if ( v10 == 5 )
      {
        v12 = *a4 >> 3;
        v13 = (__int64 *)(a5 + *(unsigned int *)(a4 + 1));
        goto LABEL_10;
      }
LABEL_91:
      RtlRaiseStatus(STATUS_BAD_FUNCTION_TABLE);
    }
    v18 = (__int64 *)a2[1];
    if ( *(_QWORD *)a3
      && ((unsigned __int64)v18 < **(_QWORD **)a3 || (unsigned __int64)v18 > **(_QWORD **)(a3 + 8) - 8LL) )
    {
      return 3221225512LL;
    }
    RtlpAmd64SetContextGp<_CONTEXT_FOR_STACKWALK *>(a2, *a4 >> 3, *v18);
    v22 = *(_QWORD *)(a3 + 16);
    if ( v22 )
    {
      if ( v19 >= 0x10 )
      {
        if ( (*(_BYTE *)(a3 + 24) & 2) != 0 )
        {
          *(_QWORD *)(v22 + 8LL * (v19 - 16) + 256) = v20;
        }
      }
      else
      {
        *(_QWORD *)(v22 + 8LL * v19 + 128) = v20;
      }
    }
    *v21 += 8LL;
    return 0LL;
  }
  if ( (a4[1] & 0x60) != 0
    || (result = RtlpUnwindWodV3PushMachineFrame<CDirectMemoryAccessors,_CONTEXT_FOR_STACKWALK *>(
                   v11,
                   a2,
                   a3,
                   (__int64)a4,
                   a6),
        (int)result >= 0) )
  {
    LOBYTE(v11) = a4[1] & 0x60;
    if ( (_BYTE)v11 != 32 )
    {
      return 0LL;
    }
    v23 = RtlpUnwindWodV3PushContext<CDirectMemoryAccessors,_CONTEXT_FOR_STACKWALK *>(v11, (__int64)a2, a3, a6);
    if ( v23 < 0 )
    {
      return (unsigned int)v23;
    }
    return v9;
  }
  return result;
}
