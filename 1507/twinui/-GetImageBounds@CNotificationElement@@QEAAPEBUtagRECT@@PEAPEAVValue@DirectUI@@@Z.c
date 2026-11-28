/*
 * XREFs of ?GetImageBounds@CNotificationElement@@QEAAPEBUtagRECT@@PEAPEAVValue@DirectUI@@@Z @ 0x18034EDB4
 * Callers:
 *     ?_ApplyDimmedOverlay@CAppSpaceElement@@IEAAJXZ @ 0x1803503FC (-_ApplyDimmedOverlay@CAppSpaceElement@@IEAAJXZ.c)
 *     ?_PaintFromCache@CAppSpaceElement@@AEAAJPEAUITileCacheStartView@@PEAUHDC__@@PEBUtagRECT@@_N3PEA_N@Z @ 0x180352F5C (-_PaintFromCache@CAppSpaceElement@@AEAAJPEAUITileCacheStartView@@PEAUHDC__@@PEBUtagRECT@@_N3PEA_.c)
 *     ?_PaintFromTickleCache@CAppSpaceElement@@AEAAJPEAUITileCacheTickle@@PEAUHDC__@@PEBUtagRECT@@_N@Z @ 0x1803531BC (-_PaintFromTickleCache@CAppSpaceElement@@AEAAJPEAUITileCacheTickle@@PEAUHDC__@@PEBUtagRECT@@_N@Z.c)
 * Callees:
 *     <none>
 */

const struct tagRECT *__fastcall CNotificationElement::GetImageBounds(
        CNotificationElement *this,
        struct DirectUI::Value **a2)
{
  struct DirectUI::Value *Value; // rax

  Value = DirectUI::Element::GetValue(
            this,
            (const struct DirectUI::PropertyInfo *(*)(void))CNotificationElement::ImageBoundsProp,
            2,
            0LL);
  *a2 = Value;
  return DirectUI::Value::GetRect(Value);
}
