/*
 * XREFs of ??$RtlpLocateTargetContextExXStateChunk@VCDirectMemoryAccessors@@@@YAPEAXPEBU_CONTEXT_EX@@PEBU_AMD64_UNWIND_PARAMS@@@Z
 * Callers:
 *     ??$RtlpLocateTargetContextExExtendedFeature@VCDirectMemoryAccessors@@@@YAPEAXPEBU_CONTEXT_EX@@KPEAKPEBU_AMD64_UNWIND_PARAMS@@_K@Z
 *     ??$RtlpUnwindWodV3PushContext@VCDirectMemoryAccessors@@PEAU_CONTEXT@@@@YAJ_KPEAU_CONTEXT@@PEAU_AMD64_UNWIND_PARAMS@@PEAE@Z
 *     ??$RtlpUnwindWodV3PushContext@VCDirectMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJ_KPEAU_CONTEXT_FOR_STACKWALK@@PEAU_AMD64_UNWIND_PARAMS@@PEAE@Z
 * Callees:
 *     <none>
 */

char *__fastcall RtlpLocateTargetContextExXStateChunk<CDirectMemoryAccessors>(int *a1)
{
  __int64 v1; // rax
  __int64 v2; // rdx
  __int64 v3; // r9
  __int64 v4; // rdx
  char *v5; // rcx
  char *result; // rax

  v1 = *a1;
  v2 = a1[4];
  if ( (int)v1 > (int)v2 )
  {
    return 0LL;
  }
  v3 = v2 + (unsigned int)a1[5];
  v4 = v1 + (unsigned int)a1[1];
  v5 = (char *)a1 + a1[4];
  result = 0LL;
  if ( v4 >= v3 )
  {
    return v5;
  }
  return result;
}
