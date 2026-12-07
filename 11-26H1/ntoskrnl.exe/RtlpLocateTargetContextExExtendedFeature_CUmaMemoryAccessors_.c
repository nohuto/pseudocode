/*
 * XREFs of ??$RtlpLocateTargetContextExExtendedFeature@VCUmaMemoryAccessors@@@@YAPEAXPEBU_CONTEXT_EX@@KPEAKPEBU_AMD64_UNWIND_PARAMS@@_K@Z
 * Callers:
 *     ??$RtlpUnwindWodV3PushContext@VCUmaMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJ_KPEAU_CONTEXT_FOR_STACKWALK@@PEAU_AMD64_UNWIND_PARAMS@@PEAE@Z
 * Callees:
 *     ??$RtlpLocateTargetContextExXStateChunk@VCUmaMemoryAccessors@@@@YAPEAXPEBU_CONTEXT_EX@@PEBU_AMD64_UNWIND_PARAMS@@@Z
 *     ProbeForRead
 *     RtlReadULong64FromUser
 */

char *__fastcall RtlpLocateTargetContextExExtendedFeature<CUmaMemoryAccessors>(
        unsigned int *a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        unsigned __int64 a5)
{
  __int64 v7; // r15
  char *TargetContext; // rbx
  unsigned int v9; // edi
  __int64 ULong64FromUser; // r9
  unsigned int v11; // edx
  __int64 v12; // rax

  v7 = 1LL << a2;
  if ( ((SharedUserData.XState.EnabledFeatures | SharedUserData.XState.EnabledUserVisibleSupervisorFeatures) & (1LL << a2)) != 0
    && (SharedUserData.XState.ControlFlags & 0xFFFFFFF8) == 0 )
  {
    TargetContext = RtlpLocateTargetContextExXStateChunk<CUmaMemoryAccessors>(a1, (__int64)a1);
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
        ULong64FromUser = RtlReadULong64FromUser((__int64)(TargetContext + 8));
        if ( (v7 & ULong64FromUser) != 0 )
        {
          v11 = 576;
          if ( a2 > 2 )
          {
            do
            {
              if ( ((1LL << v9) & ULong64FromUser) != 0 )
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
