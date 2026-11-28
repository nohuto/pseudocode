/*
 * XREFs of ?GetInitialSize@CDUISizerElement@@QEAAHXZ @ 0x1800C5984
 * Callers:
 *     ?LoadFromStream@CDUISizerElement@@QEAAJXZ @ 0x1800C540C (-LoadFromStream@CDUISizerElement@@QEAAJXZ.c)
 *     ?_Render@CDUISizerElement@@AEAAJXZ @ 0x1800C75F4 (-_Render@CDUISizerElement@@AEAAJXZ.c)
 *     ?_ReadSizeFromPropBag@CDUISizerElement@@AEAAJPEAH@Z @ 0x1801AD318 (-_ReadSizeFromPropBag@CDUISizerElement@@AEAAJPEAH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDUISizerElement::GetInitialSize(CDUISizerElement *this)
{
  DirectUI::Value *Value; // rdi
  unsigned int Int; // ebx

  Value = DirectUI::Element::GetValue(this, (const struct DirectUI::PropertyInfo *)&off_1805E60E0, 2, 0LL);
  Int = DirectUI::Value::GetInt(Value);
  DirectUI::Value::Release(Value);
  return Int;
}
