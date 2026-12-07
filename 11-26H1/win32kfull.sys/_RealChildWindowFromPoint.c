/*
 * XREFs of _RealChildWindowFromPoint
 * Callers:
 *     NtUserRealChildWindowFromPoint
 * Callees:
 *     ?IsWindowCloaked@@YA_NPEBUtagWND@@@Z
 *     ?PtOutsideClipRgnOrMaxClip@tagWND@@QEBA_NAEBUtagPOINT@@@Z
 *     _GetDesktopWindow
 *     PtInRect
 */

tagWND *__fastcall RealChildWindowFromPoint(tagWND *this, POINT a2)
{
  tagWND *v2; // rdi
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  __int64 v4; // rcx
  tagWND *v6; // rsi
  tagWND *v7; // rbx
  int v8; // edx
  int v9; // ecx
  __int64 v10; // r8
  POINT v11; // [rsp+40h] [rbp+20h] BYREF
  POINT pt; // [rsp+48h] [rbp+28h] BYREF

  pt = a2;
  v2 = this;
  CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext(this);
  if ( (unsigned __int8)ShouldVirtualizeWindowRect((__int64)v2, CurrentThreadDpiAwarenessContext) )
  {
    TransformPointBetweenCoordinateSpaces((__int64)&pt, (__int64)&pt, (__int64)v2, 0LL);
  }
  if ( v2 != (tagWND *)GetDesktopWindow((__int64)v2) )
  {
    v4 = *((_QWORD *)v2 + 5);
    pt.x += *(_DWORD *)(v4 + 104);
    pt.y += *(_DWORD *)(v4 + 108);
  }
  if ( !PtInRect((const RECT *)(*((_QWORD *)v2 + 5) + 104LL), pt) || tagWND::PtOutsideClipRgnOrMaxClip(v2, &pt) )
  {
    return 0LL;
  }
  v6 = 0LL;
  v7 = (tagWND *)*((_QWORD *)v2 + 14);
  v11 = pt;
  while ( v7 )
  {
    if ( (*(_BYTE *)(*((_QWORD *)v7 + 5) + 31LL) & 0x10) != 0
      && (!(unsigned int)IsWindowDesktopComposed((__int64)v7) || !IsWindowCloaked(v7)) )
    {
      TransformPointBetweenCoordinateSpaces((__int64)&pt, (__int64)&v11, (__int64)v7, (__int64)v2);
      if ( PtInRect((const RECT *)(*((_QWORD *)v7 + 5) + 88LL), pt) )
      {
        if ( !tagWND::PtOutsideClipRgnOrMaxClip(v7, &pt) )
        {
          if ( *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(v9, v8, v10) + 21040) + 868LL) != *(_WORD *)(*(_QWORD *)(*((_QWORD *)v7 + 17) + 8LL) + 2LL)
            || (*(_BYTE *)(*((_QWORD *)v7 + 5) + 28LL) & 0xF) != 7 )
          {
            return v7;
          }
          v6 = v7;
        }
      }
    }
    v7 = (tagWND *)*((_QWORD *)v7 + 11);
  }
  if ( v6 )
  {
    return v6;
  }
  return v2;
}
