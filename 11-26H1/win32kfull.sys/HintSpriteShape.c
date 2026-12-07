/*
 * XREFs of HintSpriteShape
 * Callers:
 *     ?RestoreOldRedirectionBitmap@@YAHPEAUtagWND@@PEAUHBITMAP__@@@Z
 *     RecreateRedirectionBitmap
 *     SetRedirectedWindow
 *     UnsetRedirectedWindow
 *     UserRecreateRedirectionBitmap
 * Callees:
 *     ?InitializeMiniWinInfo@@YAXQEBUtagWND@@PEAUtagMINIWINDOWINFO@@@Z
 *     __security_check_cookie
 *     GreHintSpriteShape
 *     memset_0
 */

_BOOL8 __fastcall HintSpriteShape(HDEV a1, struct tagWND *a2, __int64 a3, int a4)
{
  int v8; // eax
  _BYTE v10[144]; // [rsp+40h] [rbp-C8h] BYREF

  memset_0(v10, 0, 0x88uLL);
  InitializeMiniWinInfo(a2, (struct tagMINIWINDOWINFO *)v10);
  v8 = IsWindowDesktopComposed((__int64)a2);
  return (unsigned int)GreHintSpriteShape(a1, *(Gre::Base **)a2, a3, (__int64)v10, a4, v8, 1) != 0;
}
