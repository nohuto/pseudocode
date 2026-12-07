/*
 * XREFs of ??$RtlpUnwindWodV3PushContext@VCDirectMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJ_KPEAU_CONTEXT_FOR_STACKWALK@@PEAU_AMD64_UNWIND_PARAMS@@PEAE@Z
 * Callers:
 *     ??$RtlpUnwindSingleWodV3@VCDirectMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJ_KPEAU_CONTEXT_FOR_STACKWALK@@PEAU_AMD64_UNWIND_PARAMS@@PEBTUNWIND_OPERATION_V3@@0PEAE@Z
 * Callees:
 *     ??$RtlpAmd64SetContextGp@PEAU_CONTEXT_FOR_STACKWALK@@@@YAXPEAU_CONTEXT_FOR_STACKWALK@@K_KPEBU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpLocateTargetContextExExtendedFeature@VCDirectMemoryAccessors@@@@YAPEAXPEBU_CONTEXT_EX@@KPEAKPEBU_AMD64_UNWIND_PARAMS@@_K@Z
 *     ??$RtlpLocateTargetContextExXStateChunk@VCDirectMemoryAccessors@@@@YAPEAXPEBU_CONTEXT_EX@@PEBU_AMD64_UNWIND_PARAMS@@@Z
 */

__int64 __fastcall RtlpUnwindWodV3PushContext<CDirectMemoryAccessors,_CONTEXT_FOR_STACKWALK *>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _BYTE *a4)
{
  unsigned __int64 v6; // r9
  __int64 *v8; // r11
  unsigned int v9; // r10d
  __int64 *v10; // rdi
  unsigned int v11; // esi
  __int64 v12; // r9
  __int64 v13; // r10
  __int64 v14; // r11
  __int64 v15; // r8
  __int64 v16; // rcx
  __int64 i; // rax
  int *v18; // rdi
  __int64 v19; // r8
  char *TargetContext; // r10
  __int64 v21; // r15
  char *v22; // rdx
  __int64 v23; // r8
  char *v24; // r9
  __int64 v25; // r15
  __int64 v26; // r10
  __int64 v27; // r9
  _QWORD *v28; // r11

  v6 = *(_QWORD *)(a2 + 8);
  if ( *(_QWORD *)a3 && (v6 < **(_QWORD **)a3 || v6 > **(_QWORD **)(a3 + 8) - 1232LL) )
  {
    return 3221225512LL;
  }
  v8 = (__int64 *)(v6 + 120);
  v9 = 0;
  v10 = (__int64 *)(a3 + 16);
  v11 = 16;
  do
  {
    RtlpAmd64SetContextGp<_CONTEXT_FOR_STACKWALK *>((_QWORD *)a2, v9, *v8);
    v15 = *v10;
    if ( *v10 )
    {
      *(_QWORD *)(v15 + 8 * v13 + 128) = v14;
    }
    v8 = (__int64 *)(v14 + 8);
    v9 = v13 + 1;
  }
  while ( v9 < 0x10 );
  v16 = v12 + 416;
  for ( i = 0LL; i != 16; ++i )
  {
    if ( v15 )
    {
      *(_QWORD *)(v15 + 8 * i) = v16;
    }
    v16 += 16LL;
  }
  *(_QWORD *)a2 = *(_QWORD *)(v12 + 248);
  if ( (*(_DWORD *)(v12 + 48) & 0x100040) == 0x100040 )
  {
    v18 = (int *)(v12 + 1232);
    if ( *(_QWORD *)a3
      && ((unsigned __int64)v18 < **(_QWORD **)a3 || (unsigned __int64)v18 > **(_QWORD **)(a3 + 8) - 32LL) )
    {
      return 3221225512LL;
    }
    TargetContext = RtlpLocateTargetContextExXStateChunk<CDirectMemoryAccessors>((int *)(v12 + 1232));
    if ( TargetContext )
    {
      if ( *(_QWORD *)a3
        && ((unsigned __int64)TargetContext < **(_QWORD **)a3
         || (unsigned __int64)TargetContext > **(_QWORD **)(a3 + 8) - 64LL) )
      {
        return 3221225512LL;
      }
      v21 = *(_QWORD *)TargetContext;
      v22 = RtlpLocateTargetContextExExtendedFeature<CDirectMemoryAccessors>(v18, 11, v19, a3);
      if ( v22 )
      {
        if ( *(_QWORD *)a3
          && ((unsigned __int64)v22 < **(_QWORD **)a3 || (unsigned __int64)v22 > **(_QWORD **)(a3 + 8) - 16LL) )
        {
          return 3221225512LL;
        }
        if ( (v21 & 0x800) != 0 && (*v22 & 1) != 0 && (*(_BYTE *)(a2 + 56) & 1) != 0 )
        {
          *(_QWORD *)(a2 + 64) = *((_QWORD *)v22 + 1);
        }
      }
      v24 = RtlpLocateTargetContextExExtendedFeature<CDirectMemoryAccessors>(v18, 19, v23, a3);
      if ( v24 )
      {
        if ( !*(_QWORD *)a3
          || (unsigned __int64)v24 >= **(_QWORD **)a3 && (unsigned __int64)v24 <= **(_QWORD **)(a3 + 8) - 128LL )
        {
          v25 = v21 & 0x80000;
          v26 = 0LL;
          do
          {
            if ( v25 )
            {
              v26 = *(_QWORD *)v24;
            }
            RtlpAmd64SetContextGp<_CONTEXT_FOR_STACKWALK *>((_QWORD *)a2, v11, v26);
            if ( *v28 )
            {
              if ( (*(_BYTE *)(a3 + 24) & 2) != 0 )
              {
                *(_QWORD *)(*v28 + 8LL * (v11 - 16) + 256) = v27;
              }
            }
            v24 = (char *)(v27 + 8);
            ++v11;
          }
          while ( v11 < 0x20 );
          goto LABEL_40;
        }
        return 3221225512LL;
      }
    }
  }
LABEL_40:
  *a4 = 1;
  return 0LL;
}
