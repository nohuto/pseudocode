/*
 * XREFs of ??$element_cast@VTouchHWNDElement@DirectUI@@@@YAPEAVTouchHWNDElement@DirectUI@@PEAVElement@1@@Z @ 0x18029810C
 * Callers:
 *     ?OnHosted@CAccentBackground@@UEAAXPEAVElement@DirectUI@@@Z @ 0x180298F70 (-OnHosted@CAccentBackground@@UEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?_IsFocusOnEnterHandlingButton@CActionBar@@IEAA_NPEAVElement@DirectUI@@@Z @ 0x180436838 (-_IsFocusOnEnterHandlingButton@CActionBar@@IEAA_NPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ??$IsSubclassOf@VTouchHWNDElement@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z @ 0x180297D9C (--$IsSubclassOf@VTouchHWNDElement@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall element_cast<DirectUI::TouchHWNDElement>(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)IsSubclassOf<DirectUI::TouchHWNDElement>(a1) )
    return a1;
  return v1;
}
