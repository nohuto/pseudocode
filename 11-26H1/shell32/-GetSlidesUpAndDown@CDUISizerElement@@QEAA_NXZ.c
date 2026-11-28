/*
 * XREFs of ?GetSlidesUpAndDown@CDUISizerElement@@QEAA_NXZ @ 0x1800C7DB8
 * Callers:
 *     ?LayoutInitialized@CDUISizerElement@@UEAAJXZ @ 0x1800C5130 (-LayoutInitialized@CDUISizerElement@@UEAAJXZ.c)
 *     ?_Render@CDUISizerElement@@AEAAJXZ @ 0x1800C75F4 (-_Render@CDUISizerElement@@AEAAJXZ.c)
 *     ?OnInput@CDUISizerElement@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1800C7A40 (-OnInput@CDUISizerElement@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 *     ?_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z @ 0x1800C7BC0 (-_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z.c)
 *     ?ResizeByDelta@CDUISizerElement@@QEAAJH@Z @ 0x18057F934 (-ResizeByDelta@CDUISizerElement@@QEAAJH@Z.c)
 *     ?_GetResizeDelta@CDUISizerElement@@AEAAJPEAH@Z @ 0x18057FB70 (-_GetResizeDelta@CDUISizerElement@@AEAAJPEAH@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall CDUISizerElement::GetSlidesUpAndDown(CDUISizerElement *this)
{
  DirectUI::Value *Value; // rdi
  bool Bool; // bl

  Value = DirectUI::Element::GetValue(this, (const struct DirectUI::PropertyInfo *)&off_180723790, 2, 0LL);
  Bool = DirectUI::Value::GetBool(Value);
  DirectUI::Value::Release(Value);
  return Bool;
}
