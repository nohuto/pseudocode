/*
 * XREFs of ??$RtlpUnwindWodV3PushContext@VCDirectMemoryAccessors@@PEAU_CONTEXT@@@@YAJ_KPEAU_CONTEXT@@PEAU_AMD64_UNWIND_PARAMS@@PEAE@Z
 * Callers:
 *     ??$RtlpUnwindSingleWodV3@VCDirectMemoryAccessors@@PEAU_CONTEXT@@@@YAJ_KPEAU_CONTEXT@@PEAU_AMD64_UNWIND_PARAMS@@PEBTUNWIND_OPERATION_V3@@0PEAE@Z
 * Callees:
 *     ??$RtlpAmd64SetContextGp@PEAU_CONTEXT@@@@YAXPEAU_CONTEXT@@K_KPEBU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpLocateTargetContextExExtendedFeature@VCDirectMemoryAccessors@@@@YAPEAXPEBU_CONTEXT_EX@@KPEAKPEBU_AMD64_UNWIND_PARAMS@@_K@Z
 *     ??$RtlpLocateTargetContextExXStateChunk@VCDirectMemoryAccessors@@@@YAPEAXPEBU_CONTEXT_EX@@PEBU_AMD64_UNWIND_PARAMS@@@Z
 *     RtlLocateExtendedFeature
 */

__int64 __fastcall RtlpUnwindWodV3PushContext<CDirectMemoryAccessors,_CONTEXT *>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _BYTE *a4)
{
  unsigned __int64 v6; // rbx
  __int64 *v8; // r12
  __int64 v9; // r15
  _QWORD *v10; // r13
  unsigned int v11; // r14d
  _QWORD *v12; // r9
  __int64 i; // r8
  __int64 v14; // rdx
  __int64 v15; // rcx
  int *v16; // r15
  __int64 v17; // r8
  char *TargetContext; // r10
  __int64 v19; // r12
  char *v20; // rdx
  __int64 v21; // r8
  __int64 v22; // r13
  __int64 v23; // rbx
  _QWORD *ExtendedFeature; // rax
  char *v25; // rbx
  __int64 v26; // r12
  __int64 v27; // rdi
  _QWORD *v28; // [rsp+38h] [rbp-50h]

  v6 = *(_QWORD *)(a2 + 152);
  if ( *(_QWORD *)a3 && (v6 < **(_QWORD **)a3 || v6 > **(_QWORD **)(a3 + 8) - 1232LL) )
  {
    return 3221225512LL;
  }
  v8 = (__int64 *)(v6 + 120);
  v9 = 0LL;
  v10 = (_QWORD *)(a3 + 16);
  v28 = (_QWORD *)(a3 + 16);
  v11 = 16;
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
  v12 = (_QWORD *)(v6 + 416);
  for ( i = 0LL; i != 16; ++i )
  {
    v14 = v12[1];
    v15 = 2 * i;
    *(_QWORD *)(a2 + 8 * v15 + 416) = *v12;
    *(_QWORD *)(a2 + 8 * v15 + 424) = v14;
    if ( *v10 )
    {
      *(_QWORD *)(*v10 + 8 * i) = v12;
    }
    v12 += 2;
  }
  *(_QWORD *)(a2 + 248) = *(_QWORD *)(v6 + 248);
  if ( (*(_DWORD *)(v6 + 48) & 0x100040) == 0x100040 )
  {
    v16 = (int *)(v6 + 1232);
    if ( *(_QWORD *)a3
      && ((unsigned __int64)v16 < **(_QWORD **)a3 || (unsigned __int64)v16 > **(_QWORD **)(a3 + 8) - 32LL) )
    {
      return 3221225512LL;
    }
    TargetContext = RtlpLocateTargetContextExXStateChunk<CDirectMemoryAccessors>((int *)(v6 + 1232));
    if ( TargetContext )
    {
      if ( *(_QWORD *)a3
        && ((unsigned __int64)TargetContext < **(_QWORD **)a3
         || (unsigned __int64)TargetContext > **(_QWORD **)(a3 + 8) - 64LL) )
      {
        return 3221225512LL;
      }
      v19 = *(_QWORD *)TargetContext;
      v20 = RtlpLocateTargetContextExExtendedFeature<CDirectMemoryAccessors>((int *)(v6 + 1232), 11, v17, a3);
      if ( v20 )
      {
        if ( *(_QWORD *)a3
          && ((unsigned __int64)v20 < **(_QWORD **)a3 || (unsigned __int64)v20 > **(_QWORD **)(a3 + 8) - 16LL) )
        {
          return 3221225512LL;
        }
        if ( (v19 & 0x800) != 0 && (*v20 & 1) != 0 && (*(_DWORD *)(a2 + 48) & 0x100040) == 0x100040 )
        {
          v22 = *((_QWORD *)v20 + 1);
          v23 = *(int *)(a2 + 1248);
          ExtendedFeature = RtlLocateExtendedFeature((PCONTEXT_EX)(a2 + 1232), 0xBu, 0LL);
          if ( (*(_DWORD *)(v23 + a2 + 1232) & 0x800LL) != 0 && ExtendedFeature && (*(_BYTE *)ExtendedFeature & 1) != 0 )
          {
            ExtendedFeature[1] = v22;
          }
        }
      }
      v25 = RtlpLocateTargetContextExExtendedFeature<CDirectMemoryAccessors>(v16, 19, v21, a3);
      if ( v25 )
      {
        if ( !*(_QWORD *)a3
          || (unsigned __int64)v25 >= **(_QWORD **)a3 && (unsigned __int64)v25 <= **(_QWORD **)(a3 + 8) - 128LL )
        {
          v26 = v19 & 0x80000;
          v27 = 0LL;
          do
          {
            if ( v26 )
            {
              v27 = *(_QWORD *)v25;
            }
            RtlpAmd64SetContextGp<_CONTEXT *>(a2, v11, v27);
            if ( *v28 )
            {
              if ( (*(_BYTE *)(a3 + 24) & 2) != 0 )
              {
                *(_QWORD *)(*v28 + 8LL * (v11 - 16) + 256) = v25;
              }
            }
            v25 += 8;
            ++v11;
          }
          while ( v11 < 0x20 );
          goto LABEL_43;
        }
        return 3221225512LL;
      }
    }
  }
LABEL_43:
  *a4 = 1;
  return 0LL;
}
