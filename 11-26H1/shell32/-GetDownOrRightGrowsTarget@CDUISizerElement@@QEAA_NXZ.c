/*
 * XREFs of ?GetDownOrRightGrowsTarget@CDUISizerElement@@QEAA_NXZ @ 0x1800C6288
 * Callers:
 *     ?OnInput@CDUISizerElement@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1800C7A40 (-OnInput@CDUISizerElement@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 *     ?ResizeByDelta@CDUISizerElement@@QEAAJH@Z @ 0x18057F934 (-ResizeByDelta@CDUISizerElement@@QEAAJH@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall CDUISizerElement::GetDownOrRightGrowsTarget(CDUISizerElement *this)
{
  DirectUI::Value *Value; // rdi
  bool Bool; // bl

  Value = DirectUI::Element::GetValue(this, (const struct DirectUI::PropertyInfo *)&off_180723820, 2, 0LL);
  Bool = DirectUI::Value::GetBool(Value);
  DirectUI::Value::Release(Value);
  return Bool;
}
