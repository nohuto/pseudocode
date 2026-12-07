/*
 * XREFs of ?GetReservedSpace@CDUISizerElement@@QEAAHXZ
 * Callers:
 *     ?_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CDUISizerElement::GetReservedSpace(CDUISizerElement *this)
{
  __int64 Value; // rdi
  unsigned int Int; // ebx

  Value = DirectUI::Element::GetValue((__int64)this, (__int64)&off_1805E7610, 2LL, 0LL);
  Int = DirectUI::Value::GetInt(Value);
  DirectUI::Value::Release(Value);
  return Int;
}
