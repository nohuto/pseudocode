/*
 * XREFs of ??$RtlpLocateTargetContextExExtendedFeature@VCDirectMemoryAccessors@@@@YAPEAXPEBU_CONTEXT_EX@@KPEAKPEBU_AMD64_UNWIND_PARAMS@@_K@Z
 * Callers:
 *     ??$RtlpUnwindWodV3PushContext@VCDirectMemoryAccessors@@PEAU_CONTEXT@@@@YAJ_KPEAU_CONTEXT@@PEAU_AMD64_UNWIND_PARAMS@@PEAE@Z
 *     ??$RtlpUnwindWodV3PushContext@VCDirectMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJ_KPEAU_CONTEXT_FOR_STACKWALK@@PEAU_AMD64_UNWIND_PARAMS@@PEAE@Z
 * Callees:
 *     ??$RtlpLocateTargetContextExXStateChunk@VCDirectMemoryAccessors@@@@YAPEAXPEBU_CONTEXT_EX@@PEBU_AMD64_UNWIND_PARAMS@@@Z
 */

char *__fastcall RtlpLocateTargetContextExExtendedFeature<CDirectMemoryAccessors>(
        int *a1,
        char a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v5; // rbx
  char *TargetContext; // r10
  unsigned int v7; // r11d
  unsigned int v8; // ecx
  __int64 v9; // r9
  unsigned int v10; // edx
  __int64 Offset; // rax

  v5 = 1LL << a2;
  if ( ((SharedUserData.XState.EnabledFeatures | SharedUserData.XState.EnabledUserVisibleSupervisorFeatures) & (1LL << a2)) != 0
    && (SharedUserData.XState.ControlFlags & 0xFFFFFFF8) == 0 )
  {
    TargetContext = RtlpLocateTargetContextExXStateChunk<CDirectMemoryAccessors>(a1);
    if ( TargetContext )
    {
      if ( !*(_QWORD *)a4
        || (unsigned __int64)TargetContext >= **(_QWORD **)a4
        && (unsigned __int64)TargetContext <= **(_QWORD **)(a4 + 8) - 64LL )
      {
        v8 = 2;
        if ( (SharedUserData.XState.ControlFlags & 2) == 0 )
        {
          Offset = SharedUserData.XState.Features[v7].Offset;
          return &TargetContext[Offset - 512];
        }
        v9 = *((_QWORD *)TargetContext + 1);
        if ( (v5 & v9) != 0 )
        {
          v10 = 576;
          if ( v7 > 2 )
          {
            do
            {
              if ( ((1LL << v8) & v9) != 0 )
              {
                if ( ((1LL << v8) & SharedUserData.XState.AlignedFeatures) != 0 )
                {
                  v10 = (v10 + 63) & 0xFFFFFFC0;
                }
                v10 += SharedUserData.XState.AllFeatures[v8];
              }
              ++v8;
            }
            while ( v8 < v7 );
          }
          if ( (v5 & SharedUserData.XState.AlignedFeatures) != 0 )
          {
            v10 = (v10 + 63) & 0xFFFFFFC0;
          }
          Offset = v10;
          return &TargetContext[Offset - 512];
        }
      }
    }
  }
  return 0LL;
}
