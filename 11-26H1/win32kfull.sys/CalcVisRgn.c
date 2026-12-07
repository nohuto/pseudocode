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
  __int64 StyleWindow; // rax
  _QWORD *v12; // rsi
  const signed __int32 *LayeredOrRedirectedParent; // rax
  const signed __int32 *v15; // rdi
  __int64 v16; // rsi
  int v17; // eax
  __int128 v18; // [rsp+20h] [rbp-58h] BYREF

  v4 = a2[3];
  if ( !(unsigned int)IsVisible((__int64)a2)
    || v4 != *(_QWORD *)(W32GetUserSessionState() + 20312)
    && (a4 & 0x4000) == 0
    && (!GetStyleWindow((__int64)a2, 2568)
     || (a4 & 0x8000000) != 0 && !(unsigned int)IsWindowDesktopComposed((__int64)a2)) )
  {
    goto LABEL_13;
  }
  if ( (a4 & 0x4000) != 0 )
  {
    StyleWindow = GetStyleWindow((__int64)a2, 2848);
    v12 = (_QWORD *)StyleWindow;
    if ( StyleWindow )
    {
      if ( !GetRedirectionBitmap(StyleWindow) )
      {
        goto LABEL_13;
      }
      v9 = *(_QWORD *)(v12[2] + 456LL);
      v10 = *(_QWORD *)(v9 + 1200);
      if ( *(_QWORD *)(v10 + 64584) == *v12 )
      {
        goto LABEL_13;
      }
    }
  }
  if ( (unsigned int)UpdatesLockedForDwm(v10, v9) )
  {
    if ( (a4 & 0x4000) == 0 )
    {
LABEL_13:
      v18 = 0LL;
      SetOrCreateRectRgnIndirectPublic((__int64)a1, (__int64)&v18);
      return 0LL;
    }
    goto LABEL_15;
  }
  if ( (a4 & 0x4000) != 0 )
  {
LABEL_15:
    LayeredOrRedirectedParent = (const signed __int32 *)GetLayeredOrRedirectedParent(a2);
    v15 = LayeredOrRedirectedParent;
    if ( LayeredOrRedirectedParent )
    {
      v16 = *((_QWORD *)LayeredOrRedirectedParent + 5);
      if ( GetRedirectionBitmap((__int64)LayeredOrRedirectedParent) )
      {
        if ( _bittest((const signed __int32 *)(v16 + 24), 0x1Du) )
        {
          v17 = *(_DWORD *)(v16 + 232);
          if ( (v17 & 2) != 0 && (v17 & 1) == 0 && !_bittest(v15 + 95, 0x1Du) )
          {
            a4 &= ~0x4000u;
          }
        }
      }
    }
  }
  return CalcVisRgnWorker(a3, a1, a4);
}
