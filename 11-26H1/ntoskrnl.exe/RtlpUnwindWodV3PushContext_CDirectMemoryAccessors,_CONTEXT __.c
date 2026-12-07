/*
 * XREFs of ??$RtlpUnwindWodV3PushContext@VCDirectMemoryAccessors@@PEAU_CONTEXT@@@@YAJ_KPEAU_CONTEXT@@PEAU_AMD64_UNWIND_PARAMS@@PEAE@Z
 * Callers:
 *     ??$RtlpUnwindSingleWodV3@VCDirectMemoryAccessors@@PEAU_CONTEXT@@@@YAJ_KPEAU_CONTEXT@@PEAU_AMD64_UNWIND_PARAMS@@PEBTUNWIND_OPERATION_V3@@0PEAE@Z
 * Callees:
 *     ??$RtlpAmd64SetContextGp@PEAU_CONTEXT@@@@YAXPEAU_CONTEXT@@K_KPEBU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpAmd64SetContextSsp@PEAU_CONTEXT@@@@YAXPEAU_CONTEXT@@_KPEBU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpLocateTargetContextExExtendedFeature@VCDirectMemoryAccessors@@@@YAPEAXPEBU_CONTEXT_EX@@KPEAKPEBU_AMD64_UNWIND_PARAMS@@_K@Z
 *     ??$RtlpLocateTargetContextExKernelCetChunk@VCDirectMemoryAccessors@@@@YAPEAXPEBU_CONTEXT_EX@@PEBU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpLocateTargetContextExXStateChunk@VCDirectMemoryAccessors@@@@YAPEAXPEBU_CONTEXT_EX@@PEBU_AMD64_UNWIND_PARAMS@@@Z
 *     ProbeForRead
 */

__int64 __fastcall RtlpUnwindWodV3PushContext<CDirectMemoryAccessors,_CONTEXT *>(
        unsigned __int64 a1,
        __int64 a2,
        __int64 a3,
        _BYTE *a4)
{
  unsigned __int64 v5; // r13
  unsigned __int64 v6; // rbx
  __int64 *v8; // r14
  __int64 v9; // rbx
  _QWORD *v10; // r15
  unsigned __int64 v11; // rbx
  _QWORD *v12; // r9
  __int64 v13; // r8
  __int64 v14; // rsi
  __int64 v15; // rdx
  __int64 v16; // rcx
  int *v17; // r14
  char *TargetContext; // rax
  __int64 v19; // r8
  unsigned __int64 v20; // r10
  char *v21; // rbx
  __int64 v22; // r12
  __int64 *v23; // rbx
  __int64 v24; // r8
  char *v25; // rbx
  __int64 v26; // r12
  __int64 v27; // r14
  unsigned int i; // esi
  volatile void *v29; // rbx
  char *v30; // rax
  unsigned __int64 v31; // r10
  __int64 *v32; // rbx
  unsigned __int64 v33; // [rsp+38h] [rbp-A0h]
  _QWORD *v34; // [rsp+48h] [rbp-90h]
  int v35; // [rsp+50h] [rbp-88h]
  __int64 v36; // [rsp+60h] [rbp-78h]

  v5 = a1;
  v6 = *(_QWORD *)(a2 + 152);
  v33 = v6;
  if ( a1 < 0x7FFFFFFF0000LL )
  {
    ProbeForRead(*(volatile void **)(a2 + 152), 1uLL, 4u);
  }
  if ( *(_QWORD *)a3 && (v6 < **(_QWORD **)a3 || v6 > **(_QWORD **)(a3 + 8) - 1232LL) )
  {
    return 3221225512LL;
  }
  v36 = a3;
  v8 = (__int64 *)(v6 + 120);
  v9 = 0LL;
  v10 = (_QWORD *)(a3 + 16);
  v34 = (_QWORD *)(a3 + 16);
  do
  {
    RtlpAmd64SetContextGp<_CONTEXT *>(a2, (unsigned int)v9, *v8);
    if ( *v10 )
    {
      *(_QWORD *)(*v10 + 8 * v9 + 128) = v8;
    }
    ++v8;
    v9 = (unsigned int)(v9 + 1);
  }
  while ( (unsigned int)v9 < 0x10 );
  v11 = v33;
  v12 = (_QWORD *)(v33 + 416);
  v13 = 0LL;
  v14 = a3;
  do
  {
    v15 = v12[1];
    v16 = 2 * v13;
    *(_QWORD *)(a2 + 8 * v16 + 416) = *v12;
    *(_QWORD *)(a2 + 8 * v16 + 424) = v15;
    if ( *v10 )
    {
      *(_QWORD *)(*v10 + 8 * v13) = v12;
    }
    v12 += 2;
    ++v13;
  }
  while ( v13 != 16 );
  *(_QWORD *)(a2 + 248) = *(_QWORD *)(v33 + 248);
  v35 = *(_DWORD *)(v33 + 48);
  if ( (v35 & 0x100040) != 0x100040 )
  {
LABEL_51:
    v20 = 0x7FFFFFFF0000LL;
    goto LABEL_52;
  }
  v17 = (int *)(v33 + 1232);
  if ( v5 < 0x7FFFFFFF0000LL )
  {
    ProbeForRead((volatile void *)(v33 + 1232), 1uLL, 4u);
  }
  if ( *(_QWORD *)a3
    && ((unsigned __int64)v17 < **(_QWORD **)a3 || (unsigned __int64)v17 > **(_QWORD **)(a3 + 8) - 32LL) )
  {
    return 3221225512LL;
  }
  TargetContext = RtlpLocateTargetContextExXStateChunk<CDirectMemoryAccessors>((int *)(v33 + 1232));
  v21 = TargetContext;
  if ( TargetContext )
  {
    if ( v5 < v20 )
    {
      ProbeForRead(TargetContext, 1uLL, 4u);
    }
    if ( *(_QWORD *)a3
      && ((unsigned __int64)v21 < **(_QWORD **)a3 || (unsigned __int64)v21 > **(_QWORD **)(a3 + 8) - 64LL) )
    {
      return 3221225512LL;
    }
    v22 = *(_QWORD *)v21;
    v23 = (__int64 *)RtlpLocateTargetContextExExtendedFeature<CDirectMemoryAccessors>(v17, 0xBu, v19, a3, v5);
    if ( v23 )
    {
      if ( v5 < 0x7FFFFFFF0000LL )
      {
        ProbeForRead(v23, 1uLL, 4u);
      }
      if ( *(_QWORD *)a3
        && ((unsigned __int64)v23 < **(_QWORD **)a3 || (unsigned __int64)v23 > **(_QWORD **)(a3 + 8) - 16LL) )
      {
        return 3221225512LL;
      }
      if ( (v22 & 0x800) != 0 && (*(_BYTE *)v23 & 1) != 0 )
      {
        RtlpAmd64SetContextSsp<_CONTEXT *>(a2, v23[1]);
      }
    }
    v25 = RtlpLocateTargetContextExExtendedFeature<CDirectMemoryAccessors>(v17, 0x13u, v24, a3, v5);
    if ( v25 )
    {
      if ( v5 < 0x7FFFFFFF0000LL )
      {
        ProbeForRead(v25, 1uLL, 4u);
      }
      if ( *(_QWORD *)a3
        && ((unsigned __int64)v25 < **(_QWORD **)a3 || (unsigned __int64)v25 > **(_QWORD **)(a3 + 8) - 128LL) )
      {
        return 3221225512LL;
      }
      v26 = v22 & 0x80000;
      v27 = 0LL;
      for ( i = 16; i < 0x20; ++i )
      {
        if ( v26 )
        {
          v27 = *(_QWORD *)v25;
        }
        RtlpAmd64SetContextGp<_CONTEXT *>(a2, i, v27);
        if ( *v34 && (*(_DWORD *)(v36 + 24) & 2) != 0 )
        {
          *(_QWORD *)(*v34 + 8LL * (i - 16) + 256) = v25;
        }
        v25 += 8;
      }
      v14 = a3;
      v5 = a1;
    }
    v11 = v33;
    goto LABEL_51;
  }
  v11 = v33;
LABEL_52:
  if ( (v35 & 0x100080) == 0x100080 )
  {
    v29 = (volatile void *)(v11 + 1232);
    if ( v5 < v20 )
    {
      ProbeForRead(v29, 1uLL, 4u);
    }
    if ( !*(_QWORD *)v14
      || (unsigned __int64)v29 >= **(_QWORD **)v14 && (unsigned __int64)v29 <= **(_QWORD **)(v14 + 8) - 32LL )
    {
      v30 = RtlpLocateTargetContextExKernelCetChunk<CDirectMemoryAccessors>((int *)v29);
      v32 = (__int64 *)v30;
      if ( !v30 )
      {
        goto LABEL_67;
      }
      if ( v5 < v31 )
      {
        ProbeForRead(v30, 1uLL, 4u);
      }
      if ( !*(_QWORD *)v14
        || (unsigned __int64)v32 >= **(_QWORD **)v14 && (unsigned __int64)v32 <= **(_QWORD **)(v14 + 8) - 24LL )
      {
        RtlpAmd64SetContextSsp<_CONTEXT *>(a2, *v32);
        goto LABEL_67;
      }
    }
    return 3221225512LL;
  }
LABEL_67:
  *a4 = 1;
  return 0LL;
}
