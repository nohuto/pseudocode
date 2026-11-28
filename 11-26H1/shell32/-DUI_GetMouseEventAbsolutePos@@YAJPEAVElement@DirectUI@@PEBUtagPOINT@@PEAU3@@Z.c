/*
 * XREFs of ?DUI_GetMouseEventAbsolutePos@@YAJPEAVElement@DirectUI@@PEBUtagPOINT@@PEAU3@@Z @ 0x180536814
 * Callers:
 *     ?_LaunchContextMenu@CPreviewThumbnailInner@@AEAAJPEBUMouseEvent@DirectUI@@@Z @ 0x180399138 (-_LaunchContextMenu@CPreviewThumbnailInner@@AEAAJPEBUMouseEvent@DirectUI@@@Z.c)
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803A41B0 (-OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_LaunchContextMenu@CPreviewBackground@@AEAAXPEBUMouseEvent@DirectUI@@@Z @ 0x1803AD85C (-_LaunchContextMenu@CPreviewBackground@@AEAAXPEBUMouseEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x1800C7790 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     ResultFromLastError @ 0x180230630 (ResultFromLastError.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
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
