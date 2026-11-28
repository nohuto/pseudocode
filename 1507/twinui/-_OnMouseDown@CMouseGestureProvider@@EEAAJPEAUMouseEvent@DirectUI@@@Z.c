/*
 * XREFs of ?_OnMouseDown@CMouseGestureProvider@@EEAAJPEAUMouseEvent@DirectUI@@@Z @ 0x18057FC60
 * Callers:
 *     <none>
 * Callees:
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x180135E98 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?DUI_GetMouseEventAbsolutePos@@YAJPEAVElement@DirectUI@@PEBUtagPOINT@@PEAU3@@Z @ 0x180513F24 (-DUI_GetMouseEventAbsolutePos@@YAJPEAVElement@DirectUI@@PEBUtagPOINT@@PEAU3@@Z.c)
 *     ?ClientToScreen@CPoint@Geometry@@SA?AU12@PEAUHWND__@@AEBUtagPOINT@@@Z @ 0x18057F95C (-ClientToScreen@CPoint@Geometry@@SA-AU12@PEAUHWND__@@AEBUtagPOINT@@@Z.c)
 *     ?_SendGestureDetected@CMouseGestureProvider@@AEAAXW4GESTURE_PROVIDER_GESTURE@@MMPEA_N@Z @ 0x18057FEA8 (-_SendGestureDetected@CMouseGestureProvider@@AEAAXW4GESTURE_PROVIDER_GESTURE@@MMPEA_N@Z.c)
 */

__int64 __fastcall CMouseGestureProvider::_OnMouseDown(CMouseGestureProvider *this, struct DirectUI::MouseEvent *a2)
{
  DirectUI::Element *v4; // rcx
  DirectUI::Element *TopLevel; // rax
  HWND v7; // [rsp+50h] [rbp+8h] BYREF
  struct tagPOINT v8; // [rsp+58h] [rbp+10h] BYREF
  tagPOINT v9; // [rsp+60h] [rbp+18h] BYREF

  *((_BYTE *)this + 33) = 1;
  DUI_GetMouseEventAbsolutePos(
    *(struct DirectUI::Element **)a2,
    (const struct tagPOINT *)a2 + 4,
    (struct tagPOINT *)this + 10);
  if ( (int)DUI_GetElementRootHWND(*(struct DirectUI::Element **)a2, &v7) >= 0 )
  {
    v4 = (DirectUI::Element *)*((_QWORD *)this + 5);
    v8.x = 0;
    v8.y = 0;
    TopLevel = DirectUI::Element::GetTopLevel(v4);
    DirectUI::Element::MapElementPoint(TopLevel, *(struct DirectUI::Element **)a2, (const struct tagPOINT *)a2 + 4, &v8);
    Geometry::CPoint::ClientToScreen(&v9, v7, (LONG *)&v8);
    CMouseGestureProvider::_SendGestureDetected(this, 17LL);
    if ( *((_BYTE *)this + 35) )
    {
      (*(void (__fastcall **)(CMouseGestureProvider *, struct DirectUI::MouseEvent *))(*(_QWORD *)this + 80LL))(
        this,
        a2);
      *((_BYTE *)this + 35) = 0;
    }
  }
  return 0LL;
}
