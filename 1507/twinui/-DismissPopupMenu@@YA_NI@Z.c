/*
 * XREFs of ?DismissPopupMenu@@YA_NI@Z @ 0x180012BB8
 * Callers:
 *     ?ShowStartView@XamlLauncher@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERSHOWFLAGS@@@Z @ 0x18001B2E0 (-ShowStartView@XamlLauncher@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERSHOWFLAGS@@@.c)
 *     ?ShowStartView@CImmersiveLauncher@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERSHOWFLAGS@@@Z @ 0x180289980 (-ShowStartView@CImmersiveLauncher@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERSHOWFL.c)
 *     ?_DismissHelper@CImmersiveLauncher@@AEAAJPEAUIImmersiveApplication@@W4IMMERSIVELAUNCHERDISMISSMETHOD@@@Z @ 0x180289DC8 (-_DismissHelper@CImmersiveLauncher@@AEAAJPEAUIImmersiveApplication@@W4IMMERSIVELAUNCHERDISMISSME.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

char __fastcall DismissPopupMenu()
{
  char v0; // bl
  HWND WindowW; // rdi
  DWORD WindowThreadProcessId; // eax
  tagGUITHREADINFO pgui; // [rsp+40h] [rbp-68h] BYREF

  v0 = 0;
  WindowW = FindWindowW((LPCWSTR)0x8000, 0LL);
  if ( WindowW )
  {
    pgui.cbSize = 72;
    memset_0(&pgui.flags, 0, 0x44uLL);
    WindowThreadProcessId = GetWindowThreadProcessId(WindowW, 0LL);
    if ( GetGUIThreadInfo(WindowThreadProcessId, &pgui) )
    {
      if ( (pgui.flags & 4) != 0 )
        return SendMessageTimeoutW(pgui.hwndMenuOwner, 0x1Fu, 0LL, 0LL, 3u, 0x12Cu, 0LL) != 0;
    }
  }
  return v0;
}
