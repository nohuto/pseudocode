/*
 * XREFs of xxxRedrawTitle
 * Callers:
 *     ?xxxDWP_SetIcon@@YAPEAUHICON__@@PEAUtagWND@@_KPEAU1@@Z
 *     ?xxxSetClassIconEnum@@YAHPEAUtagWND@@_J@Z
 *     NtUserRedrawTitle
 *     xxxEnableMenuItem
 *     xxxHelpLoop
 *     xxxRealDefWindowProc
 *     xxxSetSysMenu
 * Callees:
 *     ?IsInsideUserApiHook@@YAHXZ
 *     ?IsTrayWindow@@YA_NPEBUtagWND@@W4TrayCheckOption@@@Z
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     PostShellHookMessagesEx
 *     xxxDrawCaptionBar
 *     xxxSendMessage
 */

__int64 __fastcall xxxRedrawTitle(HWND hWnd, __int64 a2)
{
  unsigned int v3; // edi
  _BYTE *v4; // rcx
  unsigned int v5; // ebp
  __int64 v7; // rbx
  Gre::Base *DCEx; // rbx
  HDC v9; // rdx

  v3 = a2;
  v4 = (_BYTE *)*((_QWORD *)hWnd + 5);
  v5 = 1;
  if ( (v4[31] & 0x10) != 0 )
  {
    if ( (v4[30] & 0xC0) == 0xC0 )
    {
      if ( (v4[16] & 0x40) != 0 )
      {
        v4 = *(_BYTE **)(W32GetUserSessionState(v4, a2) + 20056);
        if ( *(_BYTE **)(*((_QWORD *)hWnd + 2) + 464LL) == v4 )
        {
          v3 |= 1u;
        }
      }
      if ( IsInsideUserApiHook((__int64)v4, a2) )
      {
        xxxSendMessage((_SLIST_HEADER **)hWnd, 174LL, v3, 0LL);
      }
      else
      {
        DCEx = (Gre::Base *)_GetDCEx(hWnd, 0LL, 0x10001u);
        xxxDrawCaptionBar((struct tagWND *)hWnd, DCEx, v3);
        _ReleaseDC((HWND)DCEx, v9);
      }
    }
    else
    {
      v5 = 0;
    }
  }
  if ( IsTrayWindow(hWnd, 1) && (v3 & 0xC) != 0 )
  {
    v7 = *(_QWORD *)hWnd;
    xxxCallHook(6LL, *(_QWORD *)hWnd, 0LL, 10);
    PostShellHookMessagesEx((LastWokenThread *)6, v7);
  }
  return v5;
}
