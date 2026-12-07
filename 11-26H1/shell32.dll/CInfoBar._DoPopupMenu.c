/*
 * XREFs of ?_DoPopupMenu@CInfoBar@@AEAAJXZ
 * Callers:
 *     ?OnEvent@CInfoBar@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z
 *     ?DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z
 *     ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
        {
          ElementRootHWND = (*(__int64 (__fastcall **)(_QWORD, HWND, _QWORD))(**((_QWORD **)this + 27) + 48LL))(
                              *((_QWORD *)this + 27),
                              v7,
                              v8);
        }
      }
    }
    DestroyMenu(hMenu);
  }
  return (unsigned int)ElementRootHWND;
}
