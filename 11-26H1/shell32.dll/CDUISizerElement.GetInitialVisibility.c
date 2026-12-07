/*
 * XREFs of ?GetInitialVisibility@CDUISizerElement@@QEAA_NXZ
 * Callers:
 *     ?LoadFromStream@CDUISizerElement@@QEAAJXZ
 * Callees:
 *     <none>
 */

char __fastcall CDUISizerElement::GetInitialVisibility(CDUISizerElement *this)
{
  __int64 Value; // rdi
  char Bool; // bl

  Value = DirectUI::Element::GetValue((__int64)this, (__int64)&off_1807237C0, 2LL, 0LL);
  Bool = DirectUI::Value::GetBool(Value);
  DirectUI::Value::Release(Value);
  return Bool;
}
