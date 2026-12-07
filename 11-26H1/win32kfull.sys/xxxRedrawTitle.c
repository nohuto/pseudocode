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

__int64 __fastcall xxxRedrawTitle(HWND hWnd, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v5; // edi
  _BYTE *v6; // rcx
  unsigned int v7; // ebp
  __int64 v9; // rbx
  __int64 v10; // r8
  __int64 v11; // r9
  Gre::Base *DCEx; // rbx
  HDC v13; // rdx

  v5 = a2;
  v6 = (_BYTE *)*((_QWORD *)hWnd + 5);
  v7 = 1;
  if ( (v6[31] & 0x10) != 0 )
  {
    if ( (v6[30] & 0xC0) == 0xC0 )
    {
      if ( (v6[16] & 0x40) != 0 )
      {
        v6 = *(_BYTE **)(W32GetUserSessionState(v6, a2, a3, a4) + 20056);
        if ( *(_BYTE **)(*((_QWORD *)hWnd + 2) + 464LL) == v6 )
        {
          v5 |= 1u;
        }
      }
      if ( IsInsideUserApiHook((__int64)v6, a2, a3, a4) )
      {
        xxxSendMessage(hWnd, 174LL, v5, 0LL);
      }
      else
      {
        DCEx = (Gre::Base *)_GetDCEx(hWnd, 0LL, 0x10001u);
        xxxDrawCaptionBar((struct tagWND *)hWnd, DCEx, v5);
        _ReleaseDC((HWND)DCEx, v13);
      }
    }
    else
    {
      v7 = 0;
    }
  }
  if ( IsTrayWindow(hWnd, 1) && (v5 & 0xC) != 0 )
  {
    v9 = *(_QWORD *)hWnd;
    xxxCallHook(6LL, *(_QWORD *)hWnd, 0LL, 10LL);
    PostShellHookMessagesEx((LastWokenThread *)6, v9, v10, v11);
  }
  return v7;
}
