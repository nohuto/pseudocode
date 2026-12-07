/*
 * XREFs of ??$RtlpUnwindSingleWodV3@VCUmaMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJ_KPEAU_CONTEXT_FOR_STACKWALK@@PEAU_AMD64_UNWIND_PARAMS@@PEBTUNWIND_OPERATION_V3@@0PEAE@Z
 * Callers:
 *     ??$RtlpUnwindEpilogueV3@VCUmaFnEnt@@VCUmaMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJ_KPEAU_CONTEXT_FOR_STACKWALK@@AEAVCUmaFnEnt@@PEBU_RESOLVED_EPILOG_V3@@PEBEKPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAXPEAU_CONTEXT@@6@ZPEAPEAXPEA_KPEAEPEAU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpUnwindPrologueV3@VCUmaFnEnt@@VCUmaMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJ_KPEAU_CONTEXT_FOR_STACKWALK@@AEAVCUmaFnEnt@@PEBEKPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAXPEAU_CONTEXT@@5@ZPEAPEAXPEA_KPEAEPEAU_AMD64_UNWIND_PARAMS@@@Z
 * Callees:
 *     ??$RtlpAmd64GetContextGp@PEAU_CONTEXT_FOR_STACKWALK@@@@YA_KPEAU_CONTEXT_FOR_STACKWALK@@KPEBU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpAmd64SetContextGp@PEAU_CONTEXT_FOR_STACKWALK@@@@YAXPEAU_CONTEXT_FOR_STACKWALK@@K_KPEBU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpUnwindWodV3PushContext@VCUmaMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJ_KPEAU_CONTEXT_FOR_STACKWALK@@PEAU_AMD64_UNWIND_PARAMS@@PEAE@Z
 *     ??$RtlpUnwindWodV3PushMachineFrame@VCUmaMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJ_KPEAU_CONTEXT_FOR_STACKWALK@@PEAU_AMD64_UNWIND_PARAMS@@PEBTUNWIND_OPERATION_V3@@PEAE@Z
 *     ?MemoryReadSimd@CUmaMemoryAccessors@@SA?AU_M128A@@PEBU_AMD64_UNWIND_PARAMS@@_K@Z
 *     ?RtlpDecodeWodOpcode@@YAEE@Z
 *     ProbeForRead
 *     RtlRaiseStatus
 *     RtlReadULong64FromUser
 */

__int64 __fastcall RtlpUnwindSingleWodV3<CUmaMemoryAccessors,_CONTEXT_FOR_STACKWALK *>(
        unsigned __int64 a1,
        __int64 *a2,
        __int64 a3,
        unsigned __int8 *a4,
        __int64 a5,
        _BYTE *a6)
{
  unsigned int v10; // ebx
  unsigned __int8 v11; // al
  const struct _AMD64_UNWIND_PARAMS *v12; // rdx
  unsigned int v13; // r13d
  volatile void *v14; // r12
  __int64 result; // rax
  __int64 v16; // rax
  __int64 v17; // r8
  unsigned int v18; // r13d
  volatile void *v19; // r12
  int v20; // eax
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 Context; // rax
  __int64 v24; // r8
  __int64 v25; // rcx
  unsigned __int16 v26; // dx
  volatile void **v27; // r13
  volatile void *Low; // r9
  __int64 v29; // r12
  __int64 v30; // rax
  __int64 v31; // r8
  volatile void *v32; // r12
  __int64 v33; // rsi
  __int64 v34; // rax
  __int64 v35; // r8
  unsigned int v36; // r12d
  volatile void *v37; // r14
  __int64 v38; // rcx
  volatile void *v39; // r9
  __int64 v40; // r12
  __int64 ULong64FromUser; // rax
  __int64 v42; // r8
  __int64 v43; // rax
  __int64 v44; // r8
  __int64 *v45; // [rsp+30h] [rbp-A8h]
  volatile void **v46; // [rsp+38h] [rbp-A0h]
  struct _M128A v47; // [rsp+40h] [rbp-98h] BYREF
  __int64 v48; // [rsp+50h] [rbp-88h]
  __int64 v49; // [rsp+58h] [rbp-80h]
  __int64 v50; // [rsp+60h] [rbp-78h]
  __int64 v51; // [rsp+68h] [rbp-70h]
  __int64 v52; // [rsp+70h] [rbp-68h]
  __int64 v53; // [rsp+78h] [rbp-60h]
  __int64 v54; // [rsp+80h] [rbp-58h]
  __int64 v55; // [rsp+88h] [rbp-50h]
  __int64 v56; // [rsp+90h] [rbp-48h]
  volatile void *v58; // [rsp+F8h] [rbp+20h]
  unsigned __int16 v59; // [rsp+108h] [rbp+30h]
  unsigned int v60; // [rsp+108h] [rbp+30h]

  v10 = 0;
  *a6 = 0;
  v11 = RtlpDecodeWodOpcode(*a4);
  if ( v11 > 6u )
  {
    if ( v11 == 7 )
    {
      v18 = *a4 >> 3;
      v46 = (volatile void **)(a2 + 1);
      v39 = (volatile void *)a2[1];
      v58 = v39;
      if ( a1 < 0x7FFFFFFF0000LL )
      {
        v55 = 1LL;
        ProbeForRead(v39, 1uLL, 4u);
        v39 = v58;
      }
      if ( *(_QWORD *)a3
        && ((unsigned __int64)v39 < **(_QWORD **)a3 || (unsigned __int64)v39 > **(_QWORD **)(a3 + 8) - 8LL) )
      {
        return 3221225512LL;
      }
      v40 = v18 + 1;
      ULong64FromUser = RtlReadULong64FromUser((__int64)v39);
      RtlpAmd64SetContextGp<_CONTEXT_FOR_STACKWALK *>(a2, v40, ULong64FromUser);
      v42 = *(_QWORD *)(a3 + 16);
      if ( v42 )
      {
        if ( (unsigned int)v40 >= 0x10 )
        {
          if ( (*(_DWORD *)(a3 + 24) & 2) != 0 && (unsigned int)v40 < 0x20 )
          {
            *(_QWORD *)(v42 + 8LL * (v18 - 15) + 256) = v58;
          }
        }
        else
        {
          *(_QWORD *)(v42 + 8 * v40 + 128) = v58;
        }
      }
      *v46 = (char *)*v46 + 8;
      v19 = *v46;
      if ( a1 < 0x7FFFFFFF0000LL )
      {
        v56 = 1LL;
        ProbeForRead(v19, 1uLL, 4u);
      }
      if ( *(_QWORD *)a3
        && ((unsigned __int64)v19 < **(_QWORD **)a3 || (unsigned __int64)v19 > **(_QWORD **)(a3 + 8) - 8LL) )
      {
        return 3221225512LL;
      }
LABEL_94:
      v43 = RtlReadULong64FromUser((__int64)v19);
      RtlpAmd64SetContextGp<_CONTEXT_FOR_STACKWALK *>(a2, v18, v43);
      v44 = *(_QWORD *)(a3 + 16);
      if ( v44 )
      {
        if ( v18 >= 0x10 )
        {
          if ( (*(_DWORD *)(a3 + 24) & 2) != 0 )
          {
            *(_QWORD *)(v44 + 8LL * (v18 - 16) + 256) = v19;
          }
        }
        else
        {
          *(_QWORD *)(v44 + 8LL * v18 + 128) = v19;
        }
      }
      *v46 = (char *)*v46 + 8;
      return 0LL;
    }
    if ( v11 != 8 )
    {
      switch ( v11 )
      {
        case 9u:
          v36 = *a4 >> 4;
          v37 = (volatile void *)(a5 + *(unsigned int *)(a4 + 1));
          if ( a1 < 0x7FFFFFFF0000LL )
          {
            v54 = 1LL;
            ProbeForRead(v37, 1uLL, 4u);
          }
          break;
        case 0xAu:
          v36 = *a4 >> 4;
          v37 = (volatile void *)(a5 + 16LL * *(unsigned __int16 *)(a4 + 1));
          if ( a1 < 0x7FFFFFFF0000LL )
          {
            v53 = 1LL;
            ProbeForRead(v37, 1uLL, 4u);
          }
          break;
        case 0x20u:
          v26 = *(_WORD *)a4;
          v59 = *(_WORD *)a4;
          v27 = (volatile void **)(a2 + 1);
          Low = (volatile void *)a2[1];
          v47.Low = (unsigned __int64)Low;
          if ( a1 < 0x7FFFFFFF0000LL )
          {
            v51 = 1LL;
            ProbeForRead(Low, 1uLL, 4u);
            Low = (volatile void *)v47.Low;
            v26 = v59;
          }
          if ( *(_QWORD *)a3
            && ((unsigned __int64)Low < **(_QWORD **)a3 || (unsigned __int64)Low > **(_QWORD **)(a3 + 8) - 8LL) )
          {
            return 3221225512LL;
          }
          v60 = v26;
          v29 = v26 >> 11;
          v30 = RtlReadULong64FromUser((__int64)Low);
          RtlpAmd64SetContextGp<_CONTEXT_FOR_STACKWALK *>(a2, v29, v30);
          v45 = (__int64 *)(a3 + 16);
          v31 = *(_QWORD *)(a3 + 16);
          if ( v31 )
          {
            if ( (unsigned int)v29 >= 0x10 )
            {
              if ( (*(_DWORD *)(a3 + 24) & 2) != 0 )
              {
                *(_QWORD *)(v31 + 8LL * (unsigned int)(v29 - 16) + 256) = v47.Low;
              }
            }
            else
            {
              *(_QWORD *)(v31 + 8 * v29 + 128) = v47.Low;
            }
          }
          *v27 = (char *)*v27 + 8;
          v32 = *v27;
          if ( a1 < 0x7FFFFFFF0000LL )
          {
            v52 = 1LL;
            ProbeForRead(v32, 1uLL, 4u);
          }
          if ( *(_QWORD *)a3
            && ((unsigned __int64)v32 < **(_QWORD **)a3 || (unsigned __int64)v32 > **(_QWORD **)(a3 + 8) - 8LL) )
          {
            return 3221225512LL;
          }
          v33 = (v60 >> 6) & 0x1F;
          v34 = RtlReadULong64FromUser((__int64)v32);
          RtlpAmd64SetContextGp<_CONTEXT_FOR_STACKWALK *>(a2, v33, v34);
          v35 = *v45;
          if ( *v45 )
          {
            if ( (v60 & 0x400) != 0 )
            {
              if ( (*(_DWORD *)(a3 + 24) & 2) != 0 )
              {
                *(_QWORD *)(v35 + 8LL * (unsigned int)(v33 - 16) + 256) = v32;
              }
            }
            else
            {
              *(_QWORD *)(v35 + 8 * v33 + 128) = v32;
            }
          }
          *v27 = (char *)*v27 + 8;
          return 0LL;
        default:
          goto LABEL_102;
      }
      if ( *(_QWORD *)a3
        && ((unsigned __int64)v37 < **(_QWORD **)a3 || (unsigned __int64)v37 > **(_QWORD **)(a3 + 8) - 16LL) )
      {
        return 3221225512LL;
      }
      CUmaMemoryAccessors::MemoryReadSimd(&v47, v12, v37);
      v38 = *(_QWORD *)(a3 + 16);
      if ( v38 )
      {
        *(_QWORD *)(v38 + 8LL * v36) = v37;
      }
      return 0LL;
    }
    v21 = (*a4 >> 4) + 1;
    goto LABEL_76;
  }
  switch ( v11 )
  {
    case 6u:
      v13 = *a4 >> 3;
      v25 = *(unsigned __int16 *)(a4 + 1);
      v14 = (volatile void *)(a5 + 8 * v25);
      if ( a1 < 0x7FFFFFFF0000LL )
      {
        v50 = 1LL;
        ProbeForRead((volatile void *)(a5 + 8 * v25), 1uLL, 4u);
      }
      goto LABEL_11;
    case 0u:
      Context = RtlpAmd64GetContextGp<_CONTEXT_FOR_STACKWALK *>(a2, a4[1] & 0xF);
      a2[1] = Context - (v24 & 0xFFFFFFFFFFFFFFF0uLL);
      return 0LL;
    case 1u:
      v22 = *(unsigned int *)(a4 + 1);
LABEL_77:
      a2[1] += v22;
      return 0LL;
    case 2u:
      v21 = *(unsigned __int16 *)(a4 + 1);
LABEL_76:
      v22 = 8 * v21;
      goto LABEL_77;
  }
  if ( v11 != 3 )
  {
    if ( v11 != 4 )
    {
      if ( v11 == 5 )
      {
        v13 = *a4 >> 3;
        v14 = (volatile void *)(a5 + *(unsigned int *)(a4 + 1));
        if ( a1 < 0x7FFFFFFF0000LL )
        {
          v48 = 1LL;
          ProbeForRead(v14, 1uLL, 4u);
        }
LABEL_11:
        if ( *(_QWORD *)a3
          && ((unsigned __int64)v14 < **(_QWORD **)a3 || (unsigned __int64)v14 > **(_QWORD **)(a3 + 8) - 8LL) )
        {
          return 3221225512LL;
        }
        v16 = RtlReadULong64FromUser((__int64)v14);
        RtlpAmd64SetContextGp<_CONTEXT_FOR_STACKWALK *>(a2, v13, v16);
        v17 = *(_QWORD *)(a3 + 16);
        if ( v17 )
        {
          if ( v13 >= 0x10 )
          {
            if ( (*(_DWORD *)(a3 + 24) & 2) != 0 )
            {
              *(_QWORD *)(v17 + 8LL * (v13 - 16) + 256) = v14;
            }
          }
          else
          {
            *(_QWORD *)(v17 + 8LL * v13 + 128) = v14;
          }
        }
        return 0LL;
      }
LABEL_102:
      RtlRaiseStatus(STATUS_BAD_FUNCTION_TABLE);
    }
    v18 = *a4 >> 3;
    v46 = (volatile void **)(a2 + 1);
    v19 = (volatile void *)a2[1];
    if ( a1 < 0x7FFFFFFF0000LL )
    {
      v49 = 1LL;
      ProbeForRead(v19, 1uLL, 4u);
    }
    if ( *(_QWORD *)a3
      && ((unsigned __int64)v19 < **(_QWORD **)a3 || (unsigned __int64)v19 > **(_QWORD **)(a3 + 8) - 8LL) )
    {
      return 3221225512LL;
    }
    goto LABEL_94;
  }
  if ( (a4[1] & 0x60) != 0
    || (result = RtlpUnwindWodV3PushMachineFrame<CUmaMemoryAccessors,_CONTEXT_FOR_STACKWALK *>(
                   a1,
                   a2,
                   a3,
                   (__int64)a4,
                   a6),
        (int)result >= 0) )
  {
    if ( (a4[1] & 0x60) == 0x20 )
    {
      v20 = RtlpUnwindWodV3PushContext<CUmaMemoryAccessors,_CONTEXT_FOR_STACKWALK *>(a1, (__int64)a2, a3, a6);
      if ( v20 < 0 )
      {
        return (unsigned int)v20;
      }
      return v10;
    }
    return 0LL;
  }
  return result;
}
