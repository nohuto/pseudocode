/*
 * XREFs of ??$RtlpUnwindSingleWodV3@VCDirectMemoryAccessors@@PEAU_CONTEXT@@@@YAJ_KPEAU_CONTEXT@@PEAU_AMD64_UNWIND_PARAMS@@PEBTUNWIND_OPERATION_V3@@0PEAE@Z
 * Callers:
 *     ??$RtlpUnwindEpilogueV3@VCDirectFnEnt@@VCDirectMemoryAccessors@@PEAU_CONTEXT@@@@YAJ_KPEAU_CONTEXT@@AEAVCDirectFnEnt@@PEBU_RESOLVED_EPILOG_V3@@PEBEKPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAX16@ZPEAPEAXPEA_KPEAEPEAU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpUnwindPrologueV3@VCDirectFnEnt@@VCDirectMemoryAccessors@@PEAU_CONTEXT@@@@YAJ_KPEAU_CONTEXT@@AEAVCDirectFnEnt@@PEBEKPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAX15@ZPEAPEAXPEA_KPEAEPEAU_AMD64_UNWIND_PARAMS@@@Z
 * Callees:
 *     ??$RtlpAmd64GetContextGp@PEAU_CONTEXT@@@@YA_KPEAU_CONTEXT@@KPEBU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpAmd64SetContextGp@PEAU_CONTEXT@@@@YAXPEAU_CONTEXT@@K_KPEBU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpUnwindWodV3PushContext@VCDirectMemoryAccessors@@PEAU_CONTEXT@@@@YAJ_KPEAU_CONTEXT@@PEAU_AMD64_UNWIND_PARAMS@@PEAE@Z
 *     ??$RtlpUnwindWodV3PushMachineFrame@VCDirectMemoryAccessors@@PEAU_CONTEXT@@@@YAJ_KPEAU_CONTEXT@@PEAU_AMD64_UNWIND_PARAMS@@PEBTUNWIND_OPERATION_V3@@PEAE@Z
 *     ?RtlpDecodeWodOpcode@@YAEE@Z
 *     RtlRaiseStatus
 */

__int64 __fastcall RtlpUnwindSingleWodV3<CDirectMemoryAccessors,_CONTEXT *>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int8 *a4,
        __int64 a5,
        _BYTE *a6)
{
  unsigned int v9; // ebx
  unsigned __int8 v10; // al
  __int64 v11; // rcx
  unsigned int v12; // r15d
  __int64 *v13; // r14
  __int64 result; // rax
  __int64 v15; // rdx
  unsigned int v16; // r14d
  __int64 *v17; // r15
  __int64 v18; // rdx
  int v19; // eax
  __int64 v20; // rax
  __int64 v21; // rax
  int v22; // ebx
  unsigned __int16 v23; // dx
  __int64 **v24; // r14
  __int64 *v25; // r15
  unsigned int v26; // r12d
  size_t v27; // r13
  __int64 v28; // rdx
  __int64 *v29; // r15
  size_t v30; // r13
  __int64 v31; // rdx
  unsigned int v32; // r9d
  _QWORD *v33; // r8
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rax
  unsigned int v37; // r14d
  __int64 **v38; // r15
  __int64 *v39; // r12
  size_t v40; // r13
  __int64 v41; // rdx
  __int64 *v42; // r12
  __int64 v43; // rdx
  __int64 *v44; // [rsp+30h] [rbp-48h]
  __int64 *v45; // [rsp+30h] [rbp-48h]

  v9 = 0;
  *a6 = 0;
  v10 = RtlpDecodeWodOpcode(*a4);
  if ( v10 > 6u )
  {
    if ( v10 == 7 )
    {
      v37 = *a4 >> 3;
      v38 = (__int64 **)(a2 + 152);
      v39 = *(__int64 **)(a2 + 152);
      if ( *(_QWORD *)a3
        && ((unsigned __int64)v39 < **(_QWORD **)a3 || (unsigned __int64)v39 > **(_QWORD **)(a3 + 8) - 8LL) )
      {
        return 3221225512LL;
      }
      v40 = v37 + 1;
      RtlpAmd64SetContextGp<_CONTEXT *>(a2, v40, *v39);
      v45 = (__int64 *)(a3 + 16);
      v41 = *(_QWORD *)(a3 + 16);
      if ( v41 )
      {
        if ( (unsigned int)v40 >= 0x10 )
        {
          if ( (*(_BYTE *)(a3 + 24) & 2) != 0 && (unsigned int)v40 < 0x20 )
          {
            *(_QWORD *)(v41 + 8LL * (v37 - 15) + 256) = v39;
          }
        }
        else
        {
          *(_QWORD *)(v41 + 8 * v40 + 128) = v39;
        }
      }
      v42 = ++*v38;
      if ( *(_QWORD *)a3 )
      {
        if ( (unsigned __int64)v42 < **(_QWORD **)a3 || (unsigned __int64)v42 > **(_QWORD **)(a3 + 8) - 8LL )
        {
          return 3221225512LL;
        }
      }
      RtlpAmd64SetContextGp<_CONTEXT *>(a2, v37, *v42);
      v43 = *v45;
      if ( *v45 )
      {
        if ( v37 >= 0x10 )
        {
          if ( (*(_BYTE *)(a3 + 24) & 2) != 0 )
          {
            *(_QWORD *)(v43 + 8LL * (v37 - 16) + 256) = v42;
          }
        }
        else
        {
          *(_QWORD *)(v43 + 8LL * v37 + 128) = v42;
        }
      }
      ++*v38;
      return 0LL;
    }
    if ( v10 != 8 )
    {
      switch ( v10 )
      {
        case 9u:
          v32 = *a4 >> 4;
          v33 = (_QWORD *)(a5 + *(unsigned int *)(a4 + 1));
          break;
        case 0xAu:
          v32 = *a4 >> 4;
          v33 = (_QWORD *)(a5 + 16LL * *(unsigned __int16 *)(a4 + 1));
          break;
        case 0x20u:
          v23 = *(_WORD *)a4;
          v24 = (__int64 **)(a2 + 152);
          v25 = *(__int64 **)(a2 + 152);
          if ( *(_QWORD *)a3
            && ((unsigned __int64)v25 < **(_QWORD **)a3 || (unsigned __int64)v25 > **(_QWORD **)(a3 + 8) - 8LL) )
          {
            return 3221225512LL;
          }
          v26 = v23;
          v27 = v23 >> 11;
          RtlpAmd64SetContextGp<_CONTEXT *>(a2, v27, *v25);
          v44 = (__int64 *)(a3 + 16);
          v28 = *(_QWORD *)(a3 + 16);
          if ( v28 )
          {
            if ( (unsigned int)v27 >= 0x10 )
            {
              if ( (*(_BYTE *)(a3 + 24) & 2) != 0 )
              {
                *(_QWORD *)(v28 + 8LL * (unsigned int)(v27 - 16) + 256) = v25;
              }
            }
            else
            {
              *(_QWORD *)(v28 + 8 * v27 + 128) = v25;
            }
          }
          v29 = ++*v24;
          if ( *(_QWORD *)a3 )
          {
            if ( (unsigned __int64)v29 < **(_QWORD **)a3 || (unsigned __int64)v29 > **(_QWORD **)(a3 + 8) - 8LL )
            {
              return 3221225512LL;
            }
          }
          v30 = (v26 >> 6) & 0x1F;
          RtlpAmd64SetContextGp<_CONTEXT *>(a2, v30, *v29);
          v31 = *v44;
          if ( *v44 )
          {
            if ( (v26 & 0x400) != 0 )
            {
              if ( (*(_BYTE *)(a3 + 24) & 2) != 0 )
              {
                *(_QWORD *)(v31 + 8LL * (unsigned int)(v30 - 16) + 256) = v29;
              }
            }
            else
            {
              *(_QWORD *)(v31 + 8 * v30 + 128) = v29;
            }
          }
          ++*v24;
          return 0LL;
        default:
          goto LABEL_91;
      }
      if ( *(_QWORD *)a3
        && ((unsigned __int64)v33 < **(_QWORD **)a3 || (unsigned __int64)v33 > **(_QWORD **)(a3 + 8) - 16LL) )
      {
        return 3221225512LL;
      }
      v34 = v33[1];
      v35 = 2 * (v32 + 26LL);
      *(_QWORD *)(a2 + 8 * v35) = *v33;
      *(_QWORD *)(a2 + 8 * v35 + 8) = v34;
      v36 = *(_QWORD *)(a3 + 16);
      if ( v36 )
      {
        *(_QWORD *)(v36 + 8LL * v32) = v33;
      }
      return 0LL;
    }
    v20 = (*a4 >> 4) + 1;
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
      RtlpAmd64SetContextGp<_CONTEXT *>(a2, v12, *v13);
      v15 = *(_QWORD *)(a3 + 16);
      if ( v15 )
      {
        if ( v12 >= 0x10 )
        {
          if ( (*(_BYTE *)(a3 + 24) & 2) != 0 )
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
    case 0u:
      v22 = a4[1];
      *(_QWORD *)(a2 + 152) = (char *)RtlpAmd64GetContextGp<_CONTEXT *>(a2, a4[1] & 0xF) - (v22 & 0xFFFFFFF0);
      return 0LL;
    case 1u:
      v21 = *(unsigned int *)(a4 + 1);
LABEL_70:
      *(_QWORD *)(a2 + 152) += v21;
      return 0LL;
    case 2u:
      v20 = *(unsigned __int16 *)(a4 + 1);
LABEL_69:
      v21 = 8 * v20;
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
    v16 = *a4 >> 3;
    v17 = *(__int64 **)(a2 + 152);
    if ( *(_QWORD *)a3
      && ((unsigned __int64)v17 < **(_QWORD **)a3 || (unsigned __int64)v17 > **(_QWORD **)(a3 + 8) - 8LL) )
    {
      return 3221225512LL;
    }
    RtlpAmd64SetContextGp<_CONTEXT *>(a2, v16, *v17);
    v18 = *(_QWORD *)(a3 + 16);
    if ( v18 )
    {
      if ( v16 >= 0x10 )
      {
        if ( (*(_BYTE *)(a3 + 24) & 2) != 0 )
        {
          *(_QWORD *)(v18 + 8LL * (v16 - 16) + 256) = v17;
        }
      }
      else
      {
        *(_QWORD *)(v18 + 8LL * v16 + 128) = v17;
      }
    }
    *(_QWORD *)(a2 + 152) += 8LL;
    return 0LL;
  }
  if ( (a4[1] & 0x60) != 0
    || (result = RtlpUnwindWodV3PushMachineFrame<CDirectMemoryAccessors,_CONTEXT *>(v11, a2, a3, (__int64)a4, a6),
        (int)result >= 0) )
  {
    LOBYTE(v11) = a4[1] & 0x60;
    if ( (_BYTE)v11 != 32 )
    {
      return 0LL;
    }
    v19 = RtlpUnwindWodV3PushContext<CDirectMemoryAccessors,_CONTEXT *>(v11, a2, a3, a6);
    if ( v19 < 0 )
    {
      return (unsigned int)v19;
    }
    return v9;
  }
  return result;
}
