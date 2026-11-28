/*
 * XREFs of ?DUI_GetMouseEventAbsolutePos@@YAJPEAVElement@DirectUI@@PEBUtagPOINT@@PEAU3@@Z @ 0x180378AF8
 * Callers:
 *     ?_HandlePointerInput@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x180258F90 (-_HandlePointerInput@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 *     ?_OnPointerDown@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x180259474 (-_OnPointerDown@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 *     ?_OnMouseDown@CMouseGestureProvider@@EEAAJPEAUMouseEvent@DirectUI@@@Z @ 0x18025BD60 (-_OnMouseDown@CMouseGestureProvider@@EEAAJPEAUMouseEvent@DirectUI@@@Z.c)
 *     ?_OnMouseDrag@CMouseGestureProvider@@EEAAJPEAUMouseEvent@DirectUI@@@Z @ 0x18025BE60 (-_OnMouseDrag@CMouseGestureProvider@@EEAAJPEAUMouseEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?ResultFromLastError@@YAJXZ @ 0x180104738 (-ResultFromLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x180378978 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 */

__int64 __fastcall DUI_GetMouseEventAbsolutePos(
        struct DirectUI::Element *a1,
        const struct tagPOINT *a2,
        struct tagPOINT *a3)
{
  int ElementRootHWND; // edx
  HWND hWnd[2]; // [rsp+20h] [rbp-38h] BYREF
  tagRECT Rect; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0LL;
  hWnd[0] = 0LL;
  ElementRootHWND = DUI_GetElementRootHWND(a1, hWnd);
  if ( ElementRootHWND >= 0 )
  {
    Rect = 0LL;
    if ( GetWindowRect(hWnd[0], &Rect) )
    {
      *(_OWORD *)hWnd = 0LL;
      ElementRootHWND = DirectUI::Element::GetRootRelativeBounds(a1, (struct tagRECT *)hWnd);
      if ( ElementRootHWND >= 0 )
      {
        a3->x = Rect.left + LODWORD(hWnd[0]) + a2->x;
        a3->y = Rect.top + HIDWORD(hWnd[0]) + a2->y;
      }
    }
    else
    {
      return (unsigned int)ResultFromLastError();
    }
  }
  return (unsigned int)ElementRootHWND;
}
