/*
 * XREFs of ?DUI_GetMouseEventAbsolutePos@@YAJPEAVElement@DirectUI@@PEBUtagPOINT@@PEAU3@@Z @ 0x180513F24
 * Callers:
 *     ?OnInput@CClickAndDragPreventionBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x180303980 (-OnInput@CClickAndDragPreventionBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z.c)
 *     ?OnInput@CTileTapBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x18057E4E0 (-OnInput@CTileTapBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z.c)
 *     ?_OnMouseDown@CMouseGestureProvider@@EEAAJPEAUMouseEvent@DirectUI@@@Z @ 0x18057FC60 (-_OnMouseDown@CMouseGestureProvider@@EEAAJPEAUMouseEvent@DirectUI@@@Z.c)
 *     ?_OnMouseDrag@CMouseGestureProvider@@EEAAJPEAUMouseEvent@DirectUI@@@Z @ 0x18057FD30 (-_OnMouseDrag@CMouseGestureProvider@@EEAAJPEAUMouseEvent@DirectUI@@@Z.c)
 *     ?_HandlePointerInput@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x1805813FC (-_HandlePointerInput@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 *     ?_OnPointerDown@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x180581880 (-_OnPointerDown@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 *     ?_OnPointerDown@CBaseTouchGestureProvider@@MEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x180583760 (-_OnPointerDown@CBaseTouchGestureProvider@@MEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 *     ?_OnPointerInput@CBaseTouchGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x180583864 (-_OnPointerInput@CBaseTouchGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x180135E98 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

__int64 __fastcall DUI_GetMouseEventAbsolutePos(
        struct DirectUI::Element *a1,
        const struct tagPOINT *a2,
        struct tagPOINT *a3)
{
  int ElementRootHWND; // r9d
  signed int LastError; // eax
  struct tagRECT hWnd; // [rsp+20h] [rbp-38h] BYREF
  tagRECT Rect; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0LL;
  ElementRootHWND = DUI_GetElementRootHWND(a1, (HWND *)&hWnd);
  if ( ElementRootHWND >= 0 )
  {
    if ( GetWindowRect(*(HWND *)&hWnd.left, &Rect) )
    {
      ElementRootHWND = DirectUI::Element::GetRootRelativeBounds(a1, &hWnd);
      if ( ElementRootHWND >= 0 )
      {
        a3->x = Rect.left + hWnd.left + a2->x;
        a3->y = Rect.top + hWnd.top + a2->y;
      }
    }
    else
    {
      LastError = GetLastError();
      ElementRootHWND = LastError;
      if ( LastError > 0 )
        return (unsigned __int16)LastError | 0x80070000;
    }
  }
  return (unsigned int)ElementRootHWND;
}
