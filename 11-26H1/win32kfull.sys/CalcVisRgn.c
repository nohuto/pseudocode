/*
 * XREFs of CalcVisRgn
 * Callers:
 *     ?GetWindowRgn@@YAHPEAUtagWND@@PEAUHRGN__@@K@Z
 *     ?SwpCalcVisRgn@@YAHPEAUtagWND@@PEAUHRGN__@@@Z
 *     GreUpdateSpriteVisRgn
 *     InvalidateGDIWindows
 *     NtUserGetWindowRgnEx
 *     UserGetClientRgn
 *     UserVisrgnFromHwnd
 *     zzzResetSharedDesktops
 * Callees:
 *     ?CalcVisRgnWorker@@YAHQEBUtagWND@@PEAPEAUHRGN__@@K@Z
 *     __security_check_cookie
 *     GetLayeredOrRedirectedParent
 *     GetRedirectionBitmap
 *     GetStyleWindow
 *     IsVisible
 */

__int64 __fastcall CalcVisRgn(HRGN *a1, _QWORD *a2, struct tagWND *a3, int a4)
{
  __int64 v4; // rdi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 StyleWindow; // rax
  _QWORD *v14; // rsi
  const signed __int32 *LayeredOrRedirectedParent; // rax
  const signed __int32 *v17; // rdi
  __int64 v18; // rsi
  int v19; // eax
  __int128 v20; // [rsp+20h] [rbp-58h] BYREF

  v4 = a2[3];
  if ( !(unsigned int)IsVisible((__int64)a2)
    || v4 != *(_QWORD *)(W32GetUserSessionState(v10, v9) + 20312)
    && (a4 & 0x4000) == 0
    && (!GetStyleWindow((__int64)a2, 2568)
     || (a4 & 0x8000000) != 0 && !(unsigned int)IsWindowDesktopComposed((__int64)a2)) )
  {
    goto LABEL_13;
  }
  if ( (a4 & 0x4000) != 0 )
  {
    StyleWindow = GetStyleWindow((__int64)a2, 2848);
    v14 = (_QWORD *)StyleWindow;
    if ( StyleWindow )
    {
      if ( !GetRedirectionBitmap(StyleWindow) )
      {
        goto LABEL_13;
      }
      v11 = *(_QWORD *)(v14[2] + 456LL);
      v12 = *(_QWORD *)(v11 + 1200);
      if ( *(_QWORD *)(v12 + 64584) == *v14 )
      {
        goto LABEL_13;
      }
    }
  }
  if ( (unsigned int)UpdatesLockedForDwm(v12, v11) )
  {
    if ( (a4 & 0x4000) == 0 )
    {
LABEL_13:
      v20 = 0LL;
      SetOrCreateRectRgnIndirectPublic((__int64)a1, (__int64)&v20);
      return 0LL;
    }
    goto LABEL_15;
  }
  if ( (a4 & 0x4000) != 0 )
  {
LABEL_15:
    LayeredOrRedirectedParent = (const signed __int32 *)GetLayeredOrRedirectedParent(a2);
    v17 = LayeredOrRedirectedParent;
    if ( LayeredOrRedirectedParent )
    {
      v18 = *((_QWORD *)LayeredOrRedirectedParent + 5);
      if ( GetRedirectionBitmap((__int64)LayeredOrRedirectedParent) )
      {
        if ( _bittest((const signed __int32 *)(v18 + 24), 0x1Du) )
        {
          v19 = *(_DWORD *)(v18 + 232);
          if ( (v19 & 2) != 0 && (v19 & 1) == 0 && !_bittest(v17 + 95, 0x1Du) )
          {
            a4 &= ~0x4000u;
          }
        }
      }
    }
  }
  return CalcVisRgnWorker(a3, a1, a4);
}
