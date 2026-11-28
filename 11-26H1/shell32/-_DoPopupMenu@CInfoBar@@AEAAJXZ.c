/*
 * XREFs of ?_DoPopupMenu@CInfoBar@@AEAAJXZ @ 0x1803ACA6C
 * Callers:
 *     ?OnEvent@CInfoBar@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803AC660 (-OnEvent@CInfoBar@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z @ 0x1800B0410 (-IsBiDiLocalizedSystemEx@@YAHPEAG@Z.c)
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x1800C7790 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z @ 0x180536784 (-DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CInfoBar::_DoPopupMenu(CInfoBar *this)
{
  int ElementRootHWND; // ebx
  LONG left; // esi
  LONG top; // r14d
  unsigned __int16 *v5; // rcx
  BOOL v6; // eax
  HWND v7; // r15
  unsigned int v8; // edx
  HWND hwnd; // [rsp+30h] [rbp-38h] BYREF
  HMENU hMenu; // [rsp+38h] [rbp-30h] BYREF
  tagPOINT Point; // [rsp+40h] [rbp-28h] BYREF
  RECT rc; // [rsp+48h] [rbp-20h] BYREF

  hMenu = 0LL;
  ElementRootHWND = 0;
  if ( (*(int (__fastcall **)(_QWORD, HMENU *))(**((_QWORD **)this + 27) + 40LL))(*((_QWORD *)this + 27), &hMenu) >= 0 )
  {
    hwnd = 0LL;
    ElementRootHWND = DUI_GetElementRootHWND(this, &hwnd);
    if ( ElementRootHWND >= 0 )
    {
      rc = 0LL;
      ElementRootHWND = DUI_GetElementScreenBounds(this, (LPPOINT)&rc);
      if ( ElementRootHWND >= 0 )
      {
        left = rc.left;
        top = rc.top;
        Point = 0LL;
        if ( GetCursorPos(&Point) && PtInRect(&rc, Point) )
        {
          left = Point.x;
          top = Point.y;
        }
        v6 = IsBiDiLocalizedSystemEx(v5);
        v7 = hwnd;
        v8 = TrackPopupMenuEx(hMenu, v6 ? 33154 : 386, left, top, hwnd, 0LL);
        if ( v8 )
          ElementRootHWND = (*(__int64 (__fastcall **)(_QWORD, HWND, _QWORD))(**((_QWORD **)this + 27) + 48LL))(
                              *((_QWORD *)this + 27),
                              v7,
                              v8);
      }
    }
    DestroyMenu(hMenu);
  }
  return (unsigned int)ElementRootHWND;
}
