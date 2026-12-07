/*
 * XREFs of ?GetSlidesUpAndDown@CDUISizerElement@@QEAA_NXZ
 * Callers:
 *     ?_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z
 *     ?_GetResizeDelta@CDUISizerElement@@AEAAJPEAH@Z
 *     ?_Render@CDUISizerElement@@AEAAJXZ
 *     ?LayoutInitialized@CDUISizerElement@@UEAAJXZ
 *     ?OnInput@CDUISizerElement@@UEAAXPEAUInputEvent@DirectUI@@@Z
 *     ?ResizeByDelta@CDUISizerElement@@QEAAJH@Z
 * Callees:
 *     <none>
 */

char __fastcall CDUISizerElement::GetSlidesUpAndDown(CDUISizerElement *this)
{
  __int64 Value; // rdi
  char Bool; // bl

  Value = DirectUI::Element::GetValue((__int64)this, (__int64)&off_180723790, 2LL, 0LL);
  Bool = DirectUI::Value::GetBool(Value);
  DirectUI::Value::Release(Value);
  return Bool;
}
