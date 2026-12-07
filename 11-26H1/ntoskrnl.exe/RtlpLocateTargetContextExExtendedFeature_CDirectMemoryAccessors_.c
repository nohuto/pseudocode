/*
 * XREFs of ??$RtlpLocateTargetContextExExtendedFeature@VCDirectMemoryAccessors@@@@YAPEAXPEBU_CONTEXT_EX@@KPEAKPEBU_AMD64_UNWIND_PARAMS@@_K@Z
 * Callers:
 *     ??$RtlpUnwindWodV3PushContext@VCDirectMemoryAccessors@@PEAU_CONTEXT@@@@YAJ_KPEAU_CONTEXT@@PEAU_AMD64_UNWIND_PARAMS@@PEAE@Z
 *     ??$RtlpUnwindWodV3PushContext@VCDirectMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJ_KPEAU_CONTEXT_FOR_STACKWALK@@PEAU_AMD64_UNWIND_PARAMS@@PEAE@Z
 * Callees:
 *     ??$RtlpLocateTargetContextExXStateChunk@VCDirectMemoryAccessors@@@@YAPEAXPEBU_CONTEXT_EX@@PEBU_AMD64_UNWIND_PARAMS@@@Z
 *     ProbeForRead
 */

char *__fastcall RtlpLocateTargetContextExExtendedFeature<CDirectMemoryAccessors>(
        int *a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        unsigned __int64 a5)
{
  __int64 v7; // r15
  char *TargetContext; // rbx
  unsigned int v9; // ecx
  __int64 v10; // r9
  unsigned int v11; // edx
  __int64 v12; // rax

  v7 = 1LL << a2;
  if ( ((SharedUserData.XState.EnabledFeatures | SharedUserData.XState.EnabledUserVisibleSupervisorFeatures) & (1LL << a2)) != 0
    && (SharedUserData.XState.ControlFlags & 0xFFFFFFF8) == 0 )
  {
    TargetContext = RtlpLocateTargetContextExXStateChunk<CDirectMemoryAccessors>(a1);
    if ( TargetContext )
    {
      if ( a5 < 0x7FFFFFFF0000LL )
      {
        ProbeForRead(TargetContext, 1uLL, 4u);
      }
      if ( !*(_QWORD *)a4
        || (unsigned __int64)TargetContext >= **(_QWORD **)a4
        && (unsigned __int64)TargetContext <= **(_QWORD **)(a4 + 8) - 64LL )
      {
        v9 = 2;
        if ( (SharedUserData.XState.ControlFlags & 2) == 0 )
        {
          v12 = *(unsigned int *)(8LL * a2 - 0x87FFFFFFC10LL);
          return &TargetContext[v12 - 512];
        }
        v10 = *((_QWORD *)TargetContext + 1);
        if ( (v7 & v10) != 0 )
        {
          v11 = 576;
          if ( a2 > 2 )
          {
            do
            {
              if ( ((1LL << v9) & v10) != 0 )
              {
                if ( ((1LL << v9) & SharedUserData.XState.AlignedFeatures) != 0 )
                {
                  v11 = (v11 + 63) & 0xFFFFFFC0;
                }
                v11 += *(_DWORD *)(4LL * v9 - 0x87FFFFFF9FCLL);
              }
              ++v9;
            }
            while ( v9 < a2 );
          }
          if ( (v7 & SharedUserData.XState.AlignedFeatures) != 0 )
          {
            v11 = (v11 + 63) & 0xFFFFFFC0;
          }
          v12 = v11;
          return &TargetContext[v12 - 512];
        }
      }
    }
  }
  return 0LL;
}
