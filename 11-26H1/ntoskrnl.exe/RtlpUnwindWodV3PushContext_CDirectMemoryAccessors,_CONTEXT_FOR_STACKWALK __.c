/*
 * XREFs of ??$RtlpUnwindWodV3PushContext@VCDirectMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJ_KPEAU_CONTEXT_FOR_STACKWALK@@PEAU_AMD64_UNWIND_PARAMS@@PEAE@Z
 * Callers:
 *     ??$RtlpUnwindSingleWodV3@VCDirectMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJ_KPEAU_CONTEXT_FOR_STACKWALK@@PEAU_AMD64_UNWIND_PARAMS@@PEBTUNWIND_OPERATION_V3@@0PEAE@Z
 * Callees:
 *     ??$RtlpAmd64SetContextGp@PEAU_CONTEXT_FOR_STACKWALK@@@@YAXPEAU_CONTEXT_FOR_STACKWALK@@K_KPEBU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpLocateTargetContextExExtendedFeature@VCDirectMemoryAccessors@@@@YAPEAXPEBU_CONTEXT_EX@@KPEAKPEBU_AMD64_UNWIND_PARAMS@@_K@Z
 *     ??$RtlpLocateTargetContextExKernelCetChunk@VCDirectMemoryAccessors@@@@YAPEAXPEBU_CONTEXT_EX@@PEBU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpLocateTargetContextExXStateChunk@VCDirectMemoryAccessors@@@@YAPEAXPEBU_CONTEXT_EX@@PEBU_AMD64_UNWIND_PARAMS@@@Z
 *     ProbeForRead
 */

__int64 __fastcall RtlpUnwindWodV3PushContext<CDirectMemoryAccessors,_CONTEXT_FOR_STACKWALK *>(
        unsigned __int64 a1,
        __int64 a2,
        __int64 a3,
        _BYTE *a4)
{
  __int64 *v7; // rbx
  __int64 *v8; // r14
  __int64 *v10; // rbx
  unsigned int v11; // r9d
  __int64 v12; // r9
  __int64 v13; // r11
  __int64 *v14; // r10
  __int64 v15; // r8
  __int64 *v16; // rcx
  __int64 v17; // rax
  volatile void *v18; // r14
  char *TargetContext; // rax
  __int64 v20; // r8
  char *v21; // rbx
  __int64 v22; // r15
  char *v23; // rbx
  __int64 v24; // r8
  char *v25; // rbx
  unsigned int v26; // r11d
  __int64 v27; // r15
  __int64 v28; // r9
  _QWORD *v29; // r10
  int v30; // r11d
  unsigned __int64 v31; // rbx
  char *v32; // rax
  unsigned __int64 v33; // r10
  char *v34; // rbx
  __int64 *v35; // [rsp+40h] [rbp-98h]
  int v36; // [rsp+48h] [rbp-90h]

  v7 = *(__int64 **)(a2 + 8);
  v8 = v7;
  v35 = v7;
  if ( a1 < 0x7FFFFFFF0000LL )
  {
    ProbeForRead(v7, 1uLL, 4u);
  }
  if ( *(_QWORD *)a3
    && ((unsigned __int64)v7 < **(_QWORD **)a3 || (unsigned __int64)v7 > **(_QWORD **)(a3 + 8) - 1232LL) )
  {
    return 3221225512LL;
  }
  v10 = v7 + 15;
  v11 = 0;
  do
  {
    RtlpAmd64SetContextGp<_CONTEXT_FOR_STACKWALK *>((_QWORD *)a2, v11, *v10);
    v15 = *v14;
    if ( *v14 )
    {
      *(_QWORD *)(v15 + 8 * v12 + 128) = v10;
    }
    ++v10;
    v11 = v12 + 1;
  }
  while ( v11 < (unsigned int)v13 );
  v16 = v8 + 52;
  v17 = 0LL;
  do
  {
    if ( v15 )
    {
      *(_QWORD *)(v15 + 8 * v17) = v16;
    }
    v16 = (__int64 *)((char *)v16 + v13);
    ++v17;
  }
  while ( v17 != v13 );
  *(_QWORD *)a2 = v8[31];
  v36 = *((_DWORD *)v8 + 12);
  if ( (v36 & 0x100040) == 0x100040 )
  {
    v18 = v8 + 154;
    if ( a1 < 0x7FFFFFFF0000LL )
    {
      ProbeForRead(v18, 1uLL, 4u);
    }
    if ( *(_QWORD *)a3
      && ((unsigned __int64)v18 < **(_QWORD **)a3 || (unsigned __int64)v18 > **(_QWORD **)(a3 + 8) - 32LL) )
    {
      return 3221225512LL;
    }
    TargetContext = RtlpLocateTargetContextExXStateChunk<CDirectMemoryAccessors>((int *)v18);
    v21 = TargetContext;
    if ( TargetContext )
    {
      if ( a1 < 0x7FFFFFFF0000LL )
      {
        ProbeForRead(TargetContext, 1uLL, 4u);
      }
      if ( *(_QWORD *)a3
        && ((unsigned __int64)v21 < **(_QWORD **)a3 || (unsigned __int64)v21 > **(_QWORD **)(a3 + 8) - 64LL) )
      {
        return 3221225512LL;
      }
      v22 = *(_QWORD *)v21;
      v23 = RtlpLocateTargetContextExExtendedFeature<CDirectMemoryAccessors>((int *)v18, 0xBu, v20, a3, a1);
      if ( v23 )
      {
        if ( a1 < 0x7FFFFFFF0000LL )
        {
          ProbeForRead(v23, 1uLL, 4u);
        }
        if ( *(_QWORD *)a3
          && ((unsigned __int64)v23 < **(_QWORD **)a3 || (unsigned __int64)v23 > **(_QWORD **)(a3 + 8) - 16LL) )
        {
          return 3221225512LL;
        }
        if ( (v22 & 0x800) != 0 && (*v23 & 1) != 0 && (*(_BYTE *)(a2 + 56) & 1) != 0 )
        {
          *(_QWORD *)(a2 + 64) = *((_QWORD *)v23 + 1);
        }
      }
      v25 = RtlpLocateTargetContextExExtendedFeature<CDirectMemoryAccessors>((int *)v18, 0x13u, v24, a3, a1);
      if ( v25 )
      {
        if ( a1 < 0x7FFFFFFF0000LL )
        {
          ProbeForRead(v25, 1uLL, 4u);
        }
        if ( *(_QWORD *)a3
          && ((unsigned __int64)v25 < **(_QWORD **)a3 || (unsigned __int64)v25 > **(_QWORD **)(a3 + 8) - 128LL) )
        {
          return 3221225512LL;
        }
        v26 = 16;
        v27 = v22 & 0x80000;
        v28 = 0LL;
        do
        {
          if ( v27 )
          {
            v28 = *(_QWORD *)v25;
          }
          RtlpAmd64SetContextGp<_CONTEXT_FOR_STACKWALK *>((_QWORD *)a2, v26, v28);
          if ( *v29 && (*(_DWORD *)(a3 + 24) & 2) != 0 )
          {
            *(_QWORD *)(*v29 + 8LL * (unsigned int)(v30 - 16) + 256) = v25;
          }
          v25 += 8;
          v26 = v30 + 1;
        }
        while ( v26 < 0x20 );
      }
    }
    v8 = v35;
  }
  if ( (v36 & 0x100080) == 0x100080 )
  {
    v31 = (unsigned __int64)(v8 + 154);
    if ( a1 < 0x7FFFFFFF0000LL )
    {
      ProbeForRead(v8 + 154, 1uLL, 4u);
    }
    if ( *(_QWORD *)a3 && (v31 < **(_QWORD **)a3 || v31 > **(_QWORD **)(a3 + 8) - 32LL) )
    {
      return 3221225512LL;
    }
    v32 = RtlpLocateTargetContextExKernelCetChunk<CDirectMemoryAccessors>((int *)v8 + 308);
    v34 = v32;
    if ( v32 )
    {
      if ( a1 < v33 )
      {
        ProbeForRead(v32, 1uLL, 4u);
      }
      if ( !*(_QWORD *)a3
        || (unsigned __int64)v34 >= **(_QWORD **)a3 && (unsigned __int64)v34 <= **(_QWORD **)(a3 + 8) - 24LL )
      {
        if ( (*(_BYTE *)(a2 + 56) & 1) != 0 )
        {
          *(_QWORD *)(a2 + 64) = *(_QWORD *)v34;
        }
        goto LABEL_65;
      }
      return 3221225512LL;
    }
  }
LABEL_65:
  *a4 = 1;
  return 0LL;
}
