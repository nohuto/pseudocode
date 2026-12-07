/*
 * XREFs of ??$RtlpLocateTargetContextExXStateChunk@VCUmaMemoryAccessors@@@@YAPEAXPEBU_CONTEXT_EX@@PEBU_AMD64_UNWIND_PARAMS@@@Z
 * Callers:
 *     ??$RtlpLocateTargetContextExExtendedFeature@VCUmaMemoryAccessors@@@@YAPEAXPEBU_CONTEXT_EX@@KPEAKPEBU_AMD64_UNWIND_PARAMS@@_K@Z
 *     ??$RtlpUnwindWodV3PushContext@VCUmaMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJ_KPEAU_CONTEXT_FOR_STACKWALK@@PEAU_AMD64_UNWIND_PARAMS@@PEAE@Z
 * Callees:
 *     RtlReadULongFromUser
 */

char *__fastcall RtlpLocateTargetContextExXStateChunk<CUmaMemoryAccessors>(unsigned int *a1)
{
  __int64 ULongFromUser; // rdi
  __int64 v3; // rbp
  __int64 v4; // rsi
  unsigned int v5; // eax
  __int64 v6; // r9
  char *result; // rax

  ULongFromUser = (int)RtlReadULongFromUser(a1);
  v3 = (unsigned int)RtlReadULongFromUser(a1 + 1);
  v4 = (int)RtlReadULongFromUser(a1 + 4);
  v5 = RtlReadULongFromUser(a1 + 5);
  if ( (int)ULongFromUser > (int)v4 )
  {
    return 0LL;
  }
  v6 = v5;
  result = 0LL;
  if ( ULongFromUser + v3 >= v4 + v6 )
  {
    return (char *)a1 + v4;
  }
  return result;
}
