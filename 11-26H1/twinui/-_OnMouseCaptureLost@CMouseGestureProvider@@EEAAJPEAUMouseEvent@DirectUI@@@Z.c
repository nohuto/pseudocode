/*
 * XREFs of ?_OnMouseCaptureLost@CMouseGestureProvider@@EEAAJPEAUMouseEvent@DirectUI@@@Z @ 0x18025BCC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_SendGestureDetected@CMouseGestureProvider@@AEAAXW4GESTURE_PROVIDER_GESTURE@@MMPEA_N@Z @ 0x18025C004 (-_SendGestureDetected@CMouseGestureProvider@@AEAAXW4GESTURE_PROVIDER_GESTURE@@MMPEA_N@Z.c)
 */

__int64 __fastcall CMouseGestureProvider::_OnMouseCaptureLost(
        CMouseGestureProvider *this,
        struct DirectUI::MouseEvent *a2)
{
  bool v2; // zf
  DirectUI::Element *v5; // rcx
  DirectUI::Element *TopLevel; // rax
  struct tagPOINT v8; // [rsp+50h] [rbp+18h] BYREF

  v2 = *((_BYTE *)this + 42) == 0;
  *((_BYTE *)this + 41) = 0;
  if ( !v2 )
  {
    *((_BYTE *)this + 42) = 0;
    v5 = (DirectUI::Element *)*((_QWORD *)this + 6);
    v8 = 0LL;
    TopLevel = DirectUI::Element::GetTopLevel(v5);
    DirectUI::Element::MapElementPoint(TopLevel, *(struct DirectUI::Element **)a2, (const struct tagPOINT *)a2 + 4, &v8);
    CMouseGestureProvider::_SendGestureDetected(this, 15LL);
  }
  return 0LL;
}
