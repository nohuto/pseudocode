/*
 * XREFs of IdnaMemAlloc
 * Callers:
 *     OpenGlobalizationUserSettingsKey_ForMua
 *     OpenGlobalizationUserSettingsKey_ForSingleUserModel
 *     RtlIdnToUnicode
 * Callees:
 *     RtlAllocateHeap_0
 */

PVOID __fastcall IdnaMemAlloc(SIZE_T Size)
{
  return RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, Size);
}
