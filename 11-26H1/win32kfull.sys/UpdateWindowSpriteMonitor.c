/*
 * XREFs of UpdateWindowSpriteMonitor
 * Callers:
 *     ?xxxEnableNonClientDpiScaling@@YA_NPEAUtagWND@@@Z
 *     ComposeWindow
 *     SetRedirectedWindow
 *     UpdateWindowMonitor
 *     xxxSetLayeredWindow
 * Callees:
 *     GreDwmNotifySpriteMonitorChange
 *     InitializeMonitorInfo
 *     memset_0
 */

void __fastcall UpdateWindowSpriteMonitor(Gre::Base **a1, _QWORD *a2)
{
  Gre::Base *v2; // rsi
  Gre::Base *v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 UserSessionState; // rax
  __int128 v11[5]; // [rsp+20h] [rbp-58h] BYREF

  if ( a2 )
  {
    v2 = a1[5];
    if ( (*((_BYTE *)v2 + 26) & 8) != 0 )
    {
      memset_0(v11, 0, 0x48uLL);
      InitializeMonitorInfo((__int64)v11, *((_DWORD *)v2 + 72), a2, (__int64)a1);
      v5 = *a1;
      UserSessionState = W32GetUserSessionState(v7, v6, v8, v9);
      GreDwmNotifySpriteMonitorChange(*(Gre::Base **)(*(_QWORD *)(UserSessionState + 58104) + 40LL), v5, 0LL, v11);
    }
  }
}
