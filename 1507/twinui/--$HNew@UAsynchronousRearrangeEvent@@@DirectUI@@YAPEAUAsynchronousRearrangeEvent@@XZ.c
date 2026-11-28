/*
 * XREFs of ??$HNew@UAsynchronousRearrangeEvent@@@DirectUI@@YAPEAUAsynchronousRearrangeEvent@@XZ @ 0x18027DE38
 * Callers:
 *     ?SendRearrangeEvent@CRearrangeBehavior@@MEAAXPEAURearrangeEvent@@@Z @ 0x18027EC00 (-SendRearrangeEvent@CRearrangeBehavior@@MEAAXPEAURearrangeEvent@@@Z.c)
 *     ?_OnKeyboardRearrangeEvent@CTileRearrangeEngine@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x1802FAEE4 (-_OnKeyboardRearrangeEvent@CTileRearrangeEngine@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

_QWORD *DirectUI::HNew<AsynchronousRearrangeEvent>()
{
  _QWORD *result; // rax

  result = DirectUI::AccHAllocAndZero((DirectUI *)0x68);
  if ( result )
  {
    result[1] = 0LL;
    result[5] = 0LL;
  }
  return result;
}
