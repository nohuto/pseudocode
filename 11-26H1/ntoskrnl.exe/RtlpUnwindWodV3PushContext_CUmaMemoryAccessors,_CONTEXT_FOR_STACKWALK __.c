/*
 * XREFs of ??$RtlpUnwindWodV3PushContext@VCUmaMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJ_KPEAU_CONTEXT_FOR_STACKWALK@@PEAU_AMD64_UNWIND_PARAMS@@PEAE@Z
 * Callers:
 *     ??$RtlpUnwindSingleWodV3@VCUmaMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJ_KPEAU_CONTEXT_FOR_STACKWALK@@PEAU_AMD64_UNWIND_PARAMS@@PEBTUNWIND_OPERATION_V3@@0PEAE@Z
 * Callees:
 *     ??$RtlpAmd64SetContextGp@PEAU_CONTEXT_FOR_STACKWALK@@@@YAXPEAU_CONTEXT_FOR_STACKWALK@@K_KPEBU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpLocateTargetContextExExtendedFeature@VCUmaMemoryAccessors@@@@YAPEAXPEBU_CONTEXT_EX@@KPEAKPEBU_AMD64_UNWIND_PARAMS@@_K@Z
 *     ??$RtlpLocateTargetContextExXStateChunk@VCUmaMemoryAccessors@@@@YAPEAXPEBU_CONTEXT_EX@@PEBU_AMD64_UNWIND_PARAMS@@@Z
 *     ?MemoryReadSimd@CUmaMemoryAccessors@@SA?AU_M128A@@PEBU_AMD64_UNWIND_PARAMS@@_K@Z
 *     ProbeForRead
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 */

__int64 __fastcall RtlpUnwindWodV3PushContext<CUmaMemoryAccessors,_CONTEXT_FOR_STACKWALK *>(
        unsigned __int64 a1,
        __int64 a2,
        __int64 a3,
        _BYTE *a4)
{
  unsigned int *v6; // rbx
  __int64 v8; // r14
  __int64 v9; // rbx
  _QWORD *v10; // r15
  unsigned int v11; // r12d
  __int64 ULong64FromUser; // rax
  const struct _AMD64_UNWIND_PARAMS *v13; // rdx
  char *v14; // r14
  __int64 v15; // rbx
  __int64 v16; // rsi
  unsigned int *v17; // r14
  __int64 v18; // rdx
  volatile void *v19; // r14
  char *TargetContext; // rax
  unsigned __int64 v21; // rbx
  int v22; // r15d
  __int64 v23; // r8
  char *v24; // rbx
  __int64 v25; // r8
  __int64 v26; // rax
  char *v27; // rbx
  __int64 v28; // r15
  __int64 v29; // r9
  unsigned __int64 v30; // rbx
  __int64 v31; // rbx
  __int64 v32; // r15
  __int64 v33; // r14
  unsigned int v34; // eax
  char *v35; // rbx
  __int64 v36; // rax
  unsigned int *v37; // [rsp+30h] [rbp-B8h]
  _QWORD *v38; // [rsp+38h] [rbp-B0h]
  int ULongFromUser; // [rsp+50h] [rbp-98h]
  struct _M128A v40; // [rsp+60h] [rbp-88h] BYREF
  __int64 v41; // [rsp+70h] [rbp-78h]
  __int64 v42; // [rsp+78h] [rbp-70h]
  __int64 v43; // [rsp+80h] [rbp-68h]
  __int64 v44; // [rsp+88h] [rbp-60h]
  __int64 v45; // [rsp+90h] [rbp-58h]
  __int64 v46; // [rsp+98h] [rbp-50h]
  __int64 v47; // [rsp+A0h] [rbp-48h]
  __int64 v48; // [rsp+A8h] [rbp-40h]

  v6 = *(unsigned int **)(a2 + 8);
  v37 = v6;
  if ( a1 < 0x7FFFFFFF0000LL )
  {
    v41 = 1LL;
    ProbeForRead(v6, 1uLL, 4u);
  }
  if ( *(_QWORD *)a3
    && ((unsigned __int64)v6 < **(_QWORD **)a3 || (unsigned __int64)v6 > **(_QWORD **)(a3 + 8) - 1232LL) )
  {
    return 3221225512LL;
  }
  v46 = a3;
  v8 = (__int64)(v6 + 30);
  v9 = 0LL;
  v10 = (_QWORD *)(a3 + 16);
  v38 = (_QWORD *)(a3 + 16);
  v11 = 16;
  do
  {
    ULong64FromUser = RtlReadULong64FromUser(v8);
    RtlpAmd64SetContextGp<_CONTEXT_FOR_STACKWALK *>((_QWORD *)a2, v9, ULong64FromUser);
    if ( *v10 )
    {
      *(_QWORD *)(*v10 + 8 * v9 + 128) = v8;
    }
    v8 += 8LL;
    v9 = (unsigned int)(v9 + 1);
  }
  while ( (unsigned int)v9 < 0x10 );
  v14 = (char *)(v37 + 104);
  v15 = 0LL;
  v16 = a3;
  do
  {
    CUmaMemoryAccessors::MemoryReadSimd(&v40, v13, v14);
    if ( *v10 )
    {
      *(_QWORD *)(*v10 + 8 * v15) = v14;
    }
    v14 += 16;
    ++v15;
  }
  while ( v15 != 16 );
  v17 = v37;
  *(_QWORD *)a2 = RtlReadULong64FromUser((__int64)(v37 + 62));
  ULongFromUser = RtlReadULongFromUser(v37 + 12);
  if ( (ULongFromUser & 0x100040) == 0x100040 )
  {
    v19 = v37 + 308;
    if ( a1 < 0x7FFFFFFF0000LL )
    {
      v42 = 1LL;
      ProbeForRead(v19, 1uLL, 4u);
    }
    if ( *(_QWORD *)a3
      && ((unsigned __int64)v19 < **(_QWORD **)a3 || (unsigned __int64)v19 > **(_QWORD **)(a3 + 8) - 32LL) )
    {
      return 3221225512LL;
    }
    TargetContext = RtlpLocateTargetContextExXStateChunk<CUmaMemoryAccessors>((unsigned int *)v19, v18);
    v21 = (unsigned __int64)TargetContext;
    if ( TargetContext )
    {
      if ( a1 < 0x7FFFFFFF0000LL )
      {
        v43 = 1LL;
        ProbeForRead(TargetContext, 1uLL, 4u);
      }
      if ( *(_QWORD *)a3 && (v21 < **(_QWORD **)a3 || v21 > **(_QWORD **)(a3 + 8) - 64LL) )
      {
        return 3221225512LL;
      }
      v22 = RtlReadULong64FromUser(v21);
      v24 = RtlpLocateTargetContextExExtendedFeature<CUmaMemoryAccessors>((unsigned int *)v19, 0xBu, v23, a3, a1);
      v40.Low = (unsigned __int64)v24;
      if ( v24 )
      {
        if ( a1 < 0x7FFFFFFF0000LL )
        {
          v44 = 1LL;
          ProbeForRead(v24, 1uLL, 4u);
        }
        if ( *(_QWORD *)a3
          && ((unsigned __int64)v24 < **(_QWORD **)a3 || (unsigned __int64)v24 > **(_QWORD **)(a3 + 8) - 16LL) )
        {
          return 3221225512LL;
        }
        if ( (v22 & 0x800) != 0 && (RtlReadULong64FromUser((__int64)v24) & 1) != 0 )
        {
          v26 = RtlReadULong64FromUser((__int64)(v24 + 8));
          if ( (*(_BYTE *)(a2 + 56) & 1) != 0 )
          {
            *(_QWORD *)(a2 + 64) = v26;
          }
        }
      }
      v27 = RtlpLocateTargetContextExExtendedFeature<CUmaMemoryAccessors>((unsigned int *)v19, 0x13u, v25, a3, a1);
      v40.Low = (unsigned __int64)v27;
      if ( v27 )
      {
        if ( a1 < 0x7FFFFFFF0000LL )
        {
          v45 = 1LL;
          ProbeForRead(v27, 1uLL, 4u);
        }
        if ( *(_QWORD *)a3
          && ((unsigned __int64)v27 < **(_QWORD **)a3 || (unsigned __int64)v27 > **(_QWORD **)(a3 + 8) - 128LL) )
        {
          return 3221225512LL;
        }
        v28 = v22 & 0x80000;
        v29 = 0LL;
        do
        {
          if ( v28 )
          {
            v29 = RtlReadULong64FromUser((__int64)v27);
          }
          RtlpAmd64SetContextGp<_CONTEXT_FOR_STACKWALK *>((_QWORD *)a2, v11, v29);
          if ( *v38 && (*(_DWORD *)(v46 + 24) & 2) != 0 )
          {
            *(_QWORD *)(*v38 + 8LL * (v11 - 16) + 256) = v27;
          }
          v27 += 8;
          ++v11;
        }
        while ( v11 < 0x20 );
        v16 = a3;
      }
    }
    v17 = v37;
  }
  if ( (ULongFromUser & 0x100080) == 0x100080 )
  {
    v30 = (unsigned __int64)(v17 + 308);
    if ( a1 < 0x7FFFFFFF0000LL )
    {
      v47 = 1LL;
      ProbeForRead(v17 + 308, 1uLL, 4u);
    }
    if ( !*(_QWORD *)v16 || v30 >= **(_QWORD **)v16 && v30 <= **(_QWORD **)(v16 + 8) - 32LL )
    {
      v31 = (int)RtlReadULongFromUser(v17 + 308);
      v32 = (unsigned int)RtlReadULongFromUser(v17 + 309);
      v33 = (int)RtlReadULongFromUser(v17 + 314);
      v34 = RtlReadULongFromUser(v37 + 315);
      if ( (int)v31 > (int)v33 || v32 + v31 < v33 + v34 )
      {
        v35 = 0LL;
      }
      else
      {
        v35 = (char *)v37 + v33 + 1232;
      }
      if ( !v35 )
      {
        goto LABEL_70;
      }
      if ( a1 < 0x7FFFFFFF0000LL )
      {
        v48 = 1LL;
        ProbeForRead(v35, 1uLL, 4u);
      }
      if ( !*(_QWORD *)v16
        || (unsigned __int64)v35 >= **(_QWORD **)v16 && (unsigned __int64)v35 <= **(_QWORD **)(v16 + 8) - 24LL )
      {
        v36 = RtlReadULong64FromUser((__int64)v35);
        if ( (*(_BYTE *)(a2 + 56) & 1) != 0 )
        {
          *(_QWORD *)(a2 + 64) = v36;
        }
        goto LABEL_70;
      }
    }
    return 3221225512LL;
  }
LABEL_70:
  *a4 = 1;
  return 0LL;
}
