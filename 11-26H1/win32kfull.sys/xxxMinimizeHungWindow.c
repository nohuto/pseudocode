/*
 * XREFs of xxxMinimizeHungWindow
 * Callers:
 *     ?xxxShowWindowEx@@YAHPEAUtagWND@@EW4MinMaxOptions@@@Z
 * Callees:
 *     ?IsRectEmptyInl@@YAHPEBUtagRECT@@@Z
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?SetVisible@@YA_NPEAUtagWND@@W4SetVisibleOptions@@@Z
 *     ?xxxActivateOnMinimize@@YAHPEAUtagWND@@@Z
 *     __security_check_cookie
 *     _GetDesktopWindow
 *     xxxDrawAnimatedRects
 *     xxxRedrawWindow
 *     xxxSendMinRectMessages
 *     xxxShowOwnedWindows
 *     zzzLockDisplayAreaAndInvalidateDCCache
 */

__int64 __fastcall xxxMinimizeHungWindow(struct tagWND *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  struct tagWND *v5; // rdi
  __int64 RectRgnIndirect; // rbx
  struct tagWND *v7; // rcx
  struct tagRECT v8; // [rsp+40h] [rbp-28h] BYREF

  result = *((_QWORD *)a1 + 5);
  v5 = a1;
  v8 = 0LL;
  LOBYTE(a1) = *(_BYTE *)(result + 31);
  if ( ((unsigned __int8)a1 & 0x20) == 0 && ((unsigned __int8)a1 & 0x10) != 0 )
  {
    if ( (*(_DWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 68144) & 0x10000) != 0 )
    {
      xxxSendMinRectMessages((__int64 *)v5, (__int64)&v8);
      if ( !IsRectEmptyInl(&v8) )
      {
        xxxDrawAnimatedRects(v5, 3, (struct tagRECT *)(*((_QWORD *)v5 + 5) + 88LL), &v8);
      }
    }
    SetVisible(v5, 0LL);
    RectRgnIndirect = GreCreateRectRgnIndirect(*((_QWORD *)v5 + 5) + 88LL);
    xxxShowOwnedWindows((__int64)v5, 1, RectRgnIndirect);
    zzzLockDisplayAreaAndInvalidateDCCache(v5, 1LL, 0LL);
    xxxRedrawWindow(0LL, 0LL, RectRgnIndirect, 133LL);
    GreDeleteObject(RectRgnIndirect);
    if ( *((_QWORD *)v5 + 13) == GetDesktopWindow((__int64)v5) )
    {
      xxxActivateOnMinimize(v7);
    }
    return PostEventMessageEx(
             *((struct tagTHREADINFO **)v5 + 2),
             *(struct tagQ **)(*((_QWORD *)v5 + 2) + 464LL),
             10LL,
             v5,
             0,
             0LL,
             0LL,
             0LL);
  }
  return result;
}
