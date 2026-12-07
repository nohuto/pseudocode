/*
 * XREFs of ?_OnMouseCaptureLost@CMouseGestureProvider@@EEAAJPEAUMouseEvent@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_SendGestureDetected@CMouseGestureProvider@@AEAAXW4GESTURE_PROVIDER_GESTURE@@MMPEA_N@Z
 */

__int64 __fastcall CMouseGestureProvider::_OnMouseCaptureLost(
        CMouseGestureProvider *this,
        struct DirectUI::MouseEvent *a2)
{
  bool v2; // zf
  __int64 v5; // rcx
  __int64 TopLevel; // rax
  __int64 v7; // r8
  __int64 v8; // r9
  char v10; // [rsp+40h] [rbp+8h] BYREF
  __int64 v11; // [rsp+50h] [rbp+18h] BYREF

  v2 = *((_BYTE *)this + 42) == 0;
  *((_BYTE *)this + 41) = 0;
  if ( !v2 )
  {
    *((_BYTE *)this + 42) = 0;
    v5 = *((_QWORD *)this + 6);
    v11 = 0LL;
    TopLevel = DirectUI::Element::GetTopLevel(v5);
    DirectUI::Element::MapElementPoint(TopLevel, *(_QWORD *)a2, (__int64)a2 + 32, (__int64)&v11);
    v10 = 0;
    CMouseGestureProvider::_SendGestureDetected((__int64)this, 0xFu, v7, v8, &v10);
  }
  return 0LL;
}
