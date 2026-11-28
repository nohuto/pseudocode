/*
 * XREFs of ?GetMaxHeight@CCommandButton@@QEAAHXZ @ 0x18010F174
 * Callers:
 *     ?_SelfLayoutUpdateDesiredSize@CCommandButton@@UEAA?AUtagSIZE@@HHPEAVSurface@DirectUI@@@Z @ 0x18010EFC0 (-_SelfLayoutUpdateDesiredSize@CCommandButton@@UEAA-AUtagSIZE@@HHPEAVSurface@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCommandButton::GetMaxHeight(CCommandButton *this)
{
  DirectUI::Value *Value; // rdi
  unsigned int Int; // ebx

  Value = DirectUI::Element::GetValue(this, CCommandButton::MaxHeightProp, 2, 0LL);
  Int = DirectUI::Value::GetInt(Value);
  DirectUI::Value::Release(Value);
  return Int;
}
