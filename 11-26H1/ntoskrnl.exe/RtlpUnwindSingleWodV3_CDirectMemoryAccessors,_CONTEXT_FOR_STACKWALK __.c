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
 *     ProbeForRead
 *     RtlRaiseStatus
 */

__int64 __fastcall RtlpUnwindSingleWodV3<CDirectMemoryAccessors,_CONTEXT_FOR_STACKWALK *>(
        unsigned __int64 a1,
        _QWORD *a2,
        __int64 a3,
        unsigned __int8 *a4,
        __int64 a5,
        _BYTE *a6)
{
  unsigned int v10; // ebx
  unsigned __int8 v11; // al
  unsigned int v12; // r13d
  _QWORD *v13; // r12
  __int64 result; // rax
  __int64 v15; // r8
  unsigned int v16; // r13d
  _QWORD *v17; // r12
  int v18; // eax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 Context; // rax
  __int64 v22; // r8
  __int64 v23; // rcx
  unsigned __int16 v24; // dx
  _QWORD *v25; // r13
  _QWORD *v26; // r12
  __int64 v27; // r9
  __int64 v28; // rdx
  _QWORD *v29; // r12
  __int16 v30; // ax
  __int64 v31; // r9
  __int64 v32; // r8
  unsigned int v33; // r12d
  volatile void *v34; // r14
  __int64 v35; // rcx
  _QWORD *v36; // r12
  _QWORD *v37; // r9
  __int64 v38; // r9
  __int64 v39; // r10
  __int64 v40; // rdx
  __int64 v41; // r8
  __int64 *v42; // [rsp+30h] [rbp-98h]
  _QWORD *v43; // [rsp+38h] [rbp-90h]
  _QWORD *v45; // [rsp+E8h] [rbp+20h]
  unsigned __int16 v46; // [rsp+F8h] [rbp+30h]
  unsigned int v47; // [rsp+F8h] [rbp+30h]

  v10 = 0;
  *a6 = 0;
  v11 = RtlpDecodeWodOpcode(*a4);
  if ( v11 > 6u )
  {
    if ( v11 == 7 )
    {
      v16 = *a4 >> 3;
      v36 = a2 + 1;
      v43 = a2 + 1;
      v37 = (_QWORD *)a2[1];
      v45 = v37;
      if ( a1 < 0x7FFFFFFF0000LL )
      {
        ProbeForRead(v37, 1uLL, 4u);
        v37 = v45;
      }
      if ( *(_QWORD *)a3
        && ((unsigned __int64)v37 < **(_QWORD **)a3 || (unsigned __int64)v37 > **(_QWORD **)(a3 + 8) - 8LL) )
      {
        return 3221225512LL;
      }
      RtlpAmd64SetContextGp<_CONTEXT_FOR_STACKWALK *>(a2, v16 + 1, *v37);
      v40 = *(_QWORD *)(a3 + 16);
      if ( v40 )
      {
        if ( (unsigned int)v39 >= 0x10 )
        {
          if ( (*(_DWORD *)(a3 + 24) & 2) != 0 && (unsigned int)v39 < 0x20 )
          {
            *(_QWORD *)(v40 + 8LL * (v16 - 15) + 256) = v38;
          }
        }
        else
        {
          *(_QWORD *)(v40 + 8 * v39 + 128) = v38;
        }
      }
      *v36 += 8LL;
      v17 = (_QWORD *)*v36;
      if ( a1 < 0x7FFFFFFF0000LL )
      {
        ProbeForRead(v17, 1uLL, 4u);
      }
      if ( *(_QWORD *)a3
        && ((unsigned __int64)v17 < **(_QWORD **)a3 || (unsigned __int64)v17 > **(_QWORD **)(a3 + 8) - 8LL) )
      {
        return 3221225512LL;
      }
LABEL_94:
      RtlpAmd64SetContextGp<_CONTEXT_FOR_STACKWALK *>(a2, v16, *v17);
      v41 = *(_QWORD *)(a3 + 16);
      if ( v41 )
      {
        if ( v16 >= 0x10 )
        {
          if ( (*(_DWORD *)(a3 + 24) & 2) != 0 )
          {
            *(_QWORD *)(v41 + 8LL * (v16 - 16) + 256) = v17;
          }
        }
        else
        {
          *(_QWORD *)(v41 + 8LL * v16 + 128) = v17;
        }
      }
      *v43 += 8LL;
      return 0LL;
    }
    if ( v11 != 8 )
    {
      switch ( v11 )
      {
        case 9u:
          v33 = *a4 >> 4;
          v34 = (volatile void *)(a5 + *(unsigned int *)(a4 + 1));
          if ( a1 < 0x7FFFFFFF0000LL )
          {
            ProbeForRead(v34, 1uLL, 4u);
          }
          break;
        case 0xAu:
          v33 = *a4 >> 4;
          v34 = (volatile void *)(a5 + 16LL * *(unsigned __int16 *)(a4 + 1));
          if ( a1 < 0x7FFFFFFF0000LL )
          {
            ProbeForRead(v34, 1uLL, 4u);
          }
          break;
        case 0x20u:
          v24 = *(_WORD *)a4;
          v46 = *(_WORD *)a4;
          v25 = a2 + 1;
          v26 = (_QWORD *)a2[1];
          if ( a1 < 0x7FFFFFFF0000LL )
          {
            ProbeForRead(v26, 1uLL, 4u);
            v24 = v46;
          }
          if ( *(_QWORD *)a3
            && ((unsigned __int64)v26 < **(_QWORD **)a3 || (unsigned __int64)v26 > **(_QWORD **)(a3 + 8) - 8LL) )
          {
            return 3221225512LL;
          }
          v47 = v24;
          RtlpAmd64SetContextGp<_CONTEXT_FOR_STACKWALK *>(a2, v24 >> 11, *v26);
          v42 = (__int64 *)(a3 + 16);
          v28 = *(_QWORD *)(a3 + 16);
          if ( v28 )
          {
            if ( (unsigned int)v27 >= 0x10 )
            {
              if ( (*(_DWORD *)(a3 + 24) & 2) != 0 )
              {
                *(_QWORD *)(v28 + 8LL * (unsigned int)(v27 - 16) + 256) = v26;
              }
            }
            else
            {
              *(_QWORD *)(v28 + 8 * v27 + 128) = v26;
            }
          }
          *v25 += 8LL;
          v29 = (_QWORD *)*v25;
          if ( a1 < 0x7FFFFFFF0000LL )
          {
            ProbeForRead(v29, 1uLL, 4u);
          }
          if ( *(_QWORD *)a3
            && ((unsigned __int64)v29 < **(_QWORD **)a3 || (unsigned __int64)v29 > **(_QWORD **)(a3 + 8) - 8LL) )
          {
            return 3221225512LL;
          }
          RtlpAmd64SetContextGp<_CONTEXT_FOR_STACKWALK *>(a2, (v47 >> 6) & 0x1F, *v29);
          v32 = *v42;
          if ( *v42 )
          {
            if ( (v30 & 0x400) != 0 )
            {
              if ( (*(_DWORD *)(a3 + 24) & 2) != 0 )
              {
                *(_QWORD *)(v32 + 8LL * (unsigned int)(v31 - 16) + 256) = v29;
              }
            }
            else
            {
              *(_QWORD *)(v32 + 8 * v31 + 128) = v29;
            }
          }
          *v25 += 8LL;
          return 0LL;
        default:
          goto LABEL_102;
      }
      if ( *(_QWORD *)a3
        && ((unsigned __int64)v34 < **(_QWORD **)a3 || (unsigned __int64)v34 > **(_QWORD **)(a3 + 8) - 16LL) )
      {
        return 3221225512LL;
      }
      v35 = *(_QWORD *)(a3 + 16);
      if ( v35 )
      {
        *(_QWORD *)(v35 + 8LL * v33) = v34;
      }
      return 0LL;
    }
    v19 = (*a4 >> 4) + 1;
    goto LABEL_76;
  }
  switch ( v11 )
  {
    case 6u:
      v12 = *a4 >> 3;
      v23 = *(unsigned __int16 *)(a4 + 1);
      v13 = (_QWORD *)(a5 + 8 * v23);
      if ( a1 < 0x7FFFFFFF0000LL )
      {
        ProbeForRead((volatile void *)(a5 + 8 * v23), 1uLL, 4u);
      }
      goto LABEL_11;
    case 0u:
      Context = RtlpAmd64GetContextGp<_CONTEXT_FOR_STACKWALK *>(a2, a4[1] & 0xF);
      a2[1] = Context - (v22 & 0xFFFFFFFFFFFFFFF0uLL);
      return 0LL;
    case 1u:
      v20 = *(unsigned int *)(a4 + 1);
LABEL_77:
      a2[1] += v20;
      return 0LL;
    case 2u:
      v19 = *(unsigned __int16 *)(a4 + 1);
LABEL_76:
      v20 = 8 * v19;
      goto LABEL_77;
  }
  if ( v11 != 3 )
  {
    if ( v11 != 4 )
    {
      if ( v11 == 5 )
      {
        v12 = *a4 >> 3;
        v13 = (_QWORD *)(a5 + *(unsigned int *)(a4 + 1));
        if ( a1 < 0x7FFFFFFF0000LL )
        {
          ProbeForRead(v13, 1uLL, 4u);
        }
LABEL_11:
        if ( *(_QWORD *)a3
          && ((unsigned __int64)v13 < **(_QWORD **)a3 || (unsigned __int64)v13 > **(_QWORD **)(a3 + 8) - 8LL) )
        {
          return 3221225512LL;
        }
        RtlpAmd64SetContextGp<_CONTEXT_FOR_STACKWALK *>(a2, v12, *v13);
        v15 = *(_QWORD *)(a3 + 16);
        if ( v15 )
        {
          if ( v12 >= 0x10 )
          {
            if ( (*(_DWORD *)(a3 + 24) & 2) != 0 )
            {
              *(_QWORD *)(v15 + 8LL * (v12 - 16) + 256) = v13;
            }
          }
          else
          {
            *(_QWORD *)(v15 + 8LL * v12 + 128) = v13;
          }
        }
        return 0LL;
      }
LABEL_102:
      RtlRaiseStatus(STATUS_BAD_FUNCTION_TABLE);
    }
    v16 = *a4 >> 3;
    v43 = a2 + 1;
    v17 = (_QWORD *)a2[1];
    if ( a1 < 0x7FFFFFFF0000LL )
    {
      ProbeForRead(v17, 1uLL, 4u);
    }
    if ( *(_QWORD *)a3
      && ((unsigned __int64)v17 < **(_QWORD **)a3 || (unsigned __int64)v17 > **(_QWORD **)(a3 + 8) - 8LL) )
    {
      return 3221225512LL;
    }
    goto LABEL_94;
  }
  if ( (a4[1] & 0x60) != 0
    || (result = RtlpUnwindWodV3PushMachineFrame<CDirectMemoryAccessors,_CONTEXT_FOR_STACKWALK *>(
                   a1,
                   a2,
                   a3,
                   (__int64)a4,
                   a6),
        (int)result >= 0) )
  {
    if ( (a4[1] & 0x60) == 0x20 )
    {
      v18 = RtlpUnwindWodV3PushContext<CDirectMemoryAccessors,_CONTEXT_FOR_STACKWALK *>(a1, (__int64)a2, a3, a6);
      if ( v18 < 0 )
      {
        return (unsigned int)v18;
      }
      return v10;
    }
    return 0LL;
  }
  return result;
}
