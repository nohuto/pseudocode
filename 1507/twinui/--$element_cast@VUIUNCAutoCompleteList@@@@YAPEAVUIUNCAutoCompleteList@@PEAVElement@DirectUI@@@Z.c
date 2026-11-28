/*
 * XREFs of ??$element_cast@VUIUNCAutoCompleteList@@@@YAPEAVUIUNCAutoCompleteList@@PEAVElement@DirectUI@@@Z @ 0x18043024C
 * Callers:
 *     ?_CreateAutoCompleteElements@CUNCBar@@IEAAJPEAPEAVElement@DirectUI@@@Z @ 0x1804349E8 (-_CreateAutoCompleteElements@CUNCBar@@IEAAJPEAPEAVElement@DirectUI@@@Z.c)
 *     ?_CreateSuggestionList@CUNCBar@@IEAAJPEAUIObjectCollection@@PEAPEAVElement@DirectUI@@@Z @ 0x180435348 (-_CreateSuggestionList@CUNCBar@@IEAAJPEAUIObjectCollection@@PEAPEAVElement@DirectUI@@@Z.c)
 *     ?OnHosted@RestrictAutoCompleteBounds@@UEAAJPEAVElement@DirectUI@@0@Z @ 0x180442E20 (-OnHosted@RestrictAutoCompleteBounds@@UEAAJPEAVElement@DirectUI@@0@Z.c)
 * Callees:
 *     ??$IsSubclassOf@VUIUNCAutoCompleteList@@@@YAHPEAVElement@DirectUI@@@Z @ 0x18042F804 (--$IsSubclassOf@VUIUNCAutoCompleteList@@@@YAHPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall element_cast<UIUNCAutoCompleteList>(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)IsSubclassOf<UIUNCAutoCompleteList>(a1) )
    return a1;
  return v1;
}
