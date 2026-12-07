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
 *     ProbeForRead
 *     RtlRaiseStatus
 */

__int64 __fastcall RtlpUnwindSingleWodV3<CDirectMemoryAccessors,_CONTEXT *>(
        unsigned __int64 a1,
        __int64 a2,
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
  __int64 v15; // rdx
  unsigned int v16; // r13d
  _QWORD *v17; // r12
  int v18; // eax
  __int64 v19; // rax
  __int64 v20; // rax
  int v21; // ebx
  __int64 v22; // rcx
  unsigned __int16 v23; // dx
  _QWORD *v24; // r13
  _QWORD *v25; // r12
  __int64 v26; // rdx
  _QWORD *v27; // r12
  size_t v28; // rsi
  __int64 v29; // rdx
  unsigned int v30; // r13d
  _QWORD *v31; // r12
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rax
  _QWORD *v35; // r12
  _QWORD *v36; // r9
  __int64 v37; // r8
  __int64 v38; // rcx
  __int64 v39; // rdx
  _QWORD *v40; // [rsp+38h] [rbp-90h]
  __int64 *v41; // [rsp+40h] [rbp-88h]
  unsigned int v43; // [rsp+E8h] [rbp+20h]
  _QWORD *v44; // [rsp+E8h] [rbp+20h]
  unsigned __int16 v45; // [rsp+F8h] [rbp+30h]
  unsigned int v46; // [rsp+F8h] [rbp+30h]

  v10 = 0;
  *a6 = 0;
  v11 = RtlpDecodeWodOpcode(*a4);
  if ( v11 > 6u )
  {
    if ( v11 == 7 )
    {
      v16 = *a4 >> 3;
      v35 = (_QWORD *)(a2 + 152);
      v40 = (_QWORD *)(a2 + 152);
      v36 = *(_QWORD **)(a2 + 152);
      v44 = v36;
      if ( a1 < 0x7FFFFFFF0000LL )
      {
        ProbeForRead(v36, 1uLL, 4u);
        v36 = v44;
      }
      if ( *(_QWORD *)a3
        && ((unsigned __int64)v36 < **(_QWORD **)a3 || (unsigned __int64)v36 > **(_QWORD **)(a3 + 8) - 8LL) )
      {
        return 3221225512LL;
      }
      RtlpAmd64SetContextGp<_CONTEXT *>(a2, v16 + 1, *v36);
      v37 = *(_QWORD *)(a3 + 16);
      if ( v37 )
      {
        v38 = v16 + 1;
        if ( (unsigned int)v38 >= 0x10 )
        {
          if ( (*(_DWORD *)(a3 + 24) & 2) != 0 && (unsigned int)v38 < 0x20 )
          {
            *(_QWORD *)(v37 + 8LL * (v16 - 15) + 256) = v44;
          }
        }
        else
        {
          *(_QWORD *)(v37 + 8 * v38 + 128) = v44;
        }
      }
      *v35 += 8LL;
      v17 = (_QWORD *)*v35;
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
      RtlpAmd64SetContextGp<_CONTEXT *>(a2, v16, *v17);
      v39 = *(_QWORD *)(a3 + 16);
      if ( v39 )
      {
        if ( v16 >= 0x10 )
        {
          if ( (*(_DWORD *)(a3 + 24) & 2) != 0 )
          {
            *(_QWORD *)(v39 + 8LL * (v16 - 16) + 256) = v17;
          }
        }
        else
        {
          *(_QWORD *)(v39 + 8LL * v16 + 128) = v17;
        }
      }
      *v40 += 8LL;
      return 0LL;
    }
    if ( v11 != 8 )
    {
      switch ( v11 )
      {
        case 9u:
          v30 = *a4 >> 4;
          v31 = (_QWORD *)(a5 + *(unsigned int *)(a4 + 1));
          if ( a1 < 0x7FFFFFFF0000LL )
          {
            ProbeForRead(v31, 1uLL, 4u);
          }
          break;
        case 0xAu:
          v30 = *a4 >> 4;
          v31 = (_QWORD *)(a5 + 16LL * *(unsigned __int16 *)(a4 + 1));
          if ( a1 < 0x7FFFFFFF0000LL )
          {
            ProbeForRead(v31, 1uLL, 4u);
          }
          break;
        case 0x20u:
          v23 = *(_WORD *)a4;
          v45 = *(_WORD *)a4;
          v24 = (_QWORD *)(a2 + 152);
          v25 = *(_QWORD **)(a2 + 152);
          if ( a1 < 0x7FFFFFFF0000LL )
          {
            ProbeForRead(v25, 1uLL, 4u);
            v23 = v45;
          }
          if ( *(_QWORD *)a3
            && ((unsigned __int64)v25 < **(_QWORD **)a3 || (unsigned __int64)v25 > **(_QWORD **)(a3 + 8) - 8LL) )
          {
            return 3221225512LL;
          }
          v43 = v23;
          v46 = v23 >> 11;
          RtlpAmd64SetContextGp<_CONTEXT *>(a2, v46, *v25);
          v41 = (__int64 *)(a3 + 16);
          v26 = *(_QWORD *)(a3 + 16);
          if ( v26 )
          {
            if ( v46 >= 0x10 )
            {
              if ( (*(_DWORD *)(a3 + 24) & 2) != 0 )
              {
                *(_QWORD *)(v26 + 8LL * (v46 - 16) + 256) = v25;
              }
            }
            else
            {
              *(_QWORD *)(v26 + 8LL * v46 + 128) = v25;
            }
          }
          *v24 += 8LL;
          v27 = (_QWORD *)*v24;
          if ( a1 < 0x7FFFFFFF0000LL )
          {
            ProbeForRead(v27, 1uLL, 4u);
          }
          if ( *(_QWORD *)a3
            && ((unsigned __int64)v27 < **(_QWORD **)a3 || (unsigned __int64)v27 > **(_QWORD **)(a3 + 8) - 8LL) )
          {
            return 3221225512LL;
          }
          v28 = (v43 >> 6) & 0x1F;
          RtlpAmd64SetContextGp<_CONTEXT *>(a2, v28, *v27);
          v29 = *v41;
          if ( *v41 )
          {
            if ( (v43 & 0x400) != 0 )
            {
              if ( (*(_DWORD *)(a3 + 24) & 2) != 0 )
              {
                *(_QWORD *)(v29 + 8LL * (unsigned int)(v28 - 16) + 256) = v27;
              }
            }
            else
            {
              *(_QWORD *)(v29 + 8 * v28 + 128) = v27;
            }
          }
          *v24 += 8LL;
          return 0LL;
        default:
          goto LABEL_102;
      }
      if ( *(_QWORD *)a3
        && ((unsigned __int64)v31 < **(_QWORD **)a3 || (unsigned __int64)v31 > **(_QWORD **)(a3 + 8) - 16LL) )
      {
        return 3221225512LL;
      }
      v32 = v31[1];
      v33 = 2 * (v30 + 26LL);
      *(_QWORD *)(a2 + 8 * v33) = *v31;
      *(_QWORD *)(a2 + 8 * v33 + 8) = v32;
      v34 = *(_QWORD *)(a3 + 16);
      if ( v34 )
      {
        *(_QWORD *)(v34 + 8LL * v30) = v31;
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
      v22 = *(unsigned __int16 *)(a4 + 1);
      v13 = (_QWORD *)(a5 + 8 * v22);
      if ( a1 < 0x7FFFFFFF0000LL )
      {
        ProbeForRead((volatile void *)(a5 + 8 * v22), 1uLL, 4u);
      }
      goto LABEL_11;
    case 0u:
      v21 = a4[1];
      *(_QWORD *)(a2 + 152) = (char *)RtlpAmd64GetContextGp<_CONTEXT *>(a2, a4[1] & 0xF) - (v21 & 0xFFFFFFF0);
      return 0LL;
    case 1u:
      v20 = *(unsigned int *)(a4 + 1);
LABEL_77:
      *(_QWORD *)(a2 + 152) += v20;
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
        RtlpAmd64SetContextGp<_CONTEXT *>(a2, v12, *v13);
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
    v40 = (_QWORD *)(a2 + 152);
    v17 = *(_QWORD **)(a2 + 152);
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
    || (result = RtlpUnwindWodV3PushMachineFrame<CDirectMemoryAccessors,_CONTEXT *>(a1, a2, a3, (__int64)a4, a6),
        (int)result >= 0) )
  {
    if ( (a4[1] & 0x60) == 0x20 )
    {
      v18 = RtlpUnwindWodV3PushContext<CDirectMemoryAccessors,_CONTEXT *>(a1, a2, a3, a6);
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
