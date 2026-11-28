/*
 * XREFs of ?Paint@CLightedRectElement@@UEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z @ 0x18051F1D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?PaintLightedRect@@YAJPEAUHDC__@@AEBUtagRECT@@K_N@Z @ 0x18051E208 (-PaintLightedRect@@YAJPEAUHDC__@@AEBUtagRECT@@K_N@Z.c)
 */

void __fastcall CLightedRectElement::Paint(
        CLightedRectElement *this,
        HDC a2,
        const struct tagRECT *a3,
        const struct tagRECT *a4,
        struct tagRECT *a5,
        struct tagRECT *a6)
{
  DirectUI::Value *Value; // rbx
  HRGN RectRgn; // rax
  HRGN v12; // rdi
  const struct DirectUI::Fill *Fill; // rbx
  char v14; // al
  DirectUI::Value *v15[5]; // [rsp+30h] [rbp-28h] BYREF

  v15[0] = 0LL;
  Value = DirectUI::Element::GetValue(
            this,
            (const struct DirectUI::PropertyInfo *(*)(void))CLightedRectElement::EffectColorProp,
            2,
            0LL);
  CValuePtr::Release(v15);
  v15[0] = Value;
  if ( (DirectUI::Value *)DirectUI::Value::GetColorTrans() != Value )
  {
    RectRgn = CreateRectRgn(0, 0, 0, 0);
    v12 = RectRgn;
    if ( RectRgn )
    {
      if ( GetClipRgn(a2, RectRgn) < 1 )
      {
        DeleteObject(v12);
        v12 = 0LL;
      }
      if ( IntersectClipRect(a2, a4->left, a4->top, a4->right, a4->bottom) )
      {
        Fill = DirectUI::Value::GetFill(Value);
        DirectUI::Element::IsRTL(this);
        PaintLightedRect(a2, a3, *((_DWORD *)Fill + 2), v14);
      }
      if ( v12 )
      {
        SelectClipRgn(a2, v12);
        DeleteObject(v12);
      }
      else
      {
        SelectClipRgn(a2, 0LL);
      }
    }
  }
  DirectUI::Element::Paint(this, a2, a3, a4, a5, a6);
  CValuePtr::Release(v15);
}
