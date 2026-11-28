/*
 * XREFs of ??$ElementCast@VTouchButton@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAVTouchButton@1@@Z @ 0x18027DB0C
 * Callers:
 *     ?StartRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z @ 0x18027ECC0 (-StartRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z.c)
 *     ?_CreateSuggestionItem@CUNCBar@@IEAAJPEAVElement@DirectUI@@PEAUIShellItem@@PEAPEAV23@@Z @ 0x180435190 (-_CreateSuggestionItem@CUNCBar@@IEAAJPEAVElement@DirectUI@@PEAUIShellItem@@PEAPEAV23@@Z.c)
 * Callees:
 *     ??$element_cast@VTouchButton@DirectUI@@@@YAPEAVTouchButton@DirectUI@@PEAVElement@1@@Z @ 0x180136BE8 (--$element_cast@VTouchButton@DirectUI@@@@YAPEAVTouchButton@DirectUI@@PEAVElement@1@@Z.c)
 */

__int64 __fastcall ElementCast<DirectUI::TouchButton>(__int64 a1, __int64 *a2)
{
  __int64 v3; // rax

  v3 = element_cast<DirectUI::TouchButton>(a1);
  *a2 = v3;
  return v3 == 0 ? 0x80004005 : 0;
}
