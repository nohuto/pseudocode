/*
 * XREFs of ?OnShellHookMessage@XamlLauncher@@UEAAJ_K_J@Z @ 0x1800673C0
 * Callers:
 *     <none>
 * Callees:
 *     ?ShowStartView@XamlLauncher@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERSHOWFLAGS@@@Z @ 0x18001B2E0 (-ShowStartView@XamlLauncher@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERSHOWFLAGS@@@.c)
 *     ?IsStartVisible@XamlLauncherState@@UEAA_NXZ @ 0x180068D80 (-IsStartVisible@XamlLauncherState@@UEAA_NXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?HandleInitialHShellEvent@XamlLauncher@@AEAAXXZ @ 0x1800B3DB0 (-HandleInitialHShellEvent@XamlLauncher@@AEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Dismiss@XamlLauncher@@UEAAJW4IMMERSIVELAUNCHERDISMISSMETHOD@@@Z @ 0x18036D000 (-Dismiss@XamlLauncher@@UEAAJW4IMMERSIVELAUNCHERDISMISSMETHOD@@@Z.c)
 */

__int64 __fastcall XamlLauncher::OnShellHookMessage(XamlLauncher *this)
{
  __int64 v1; // rdi
  bool (__fastcall *v3)(XamlLauncherState *__hidden); // rsi
  bool IsStartVisible; // al
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *((_QWORD *)this + 24);
  if ( !v1 )
    return 2147943568LL;
  v3 = *(bool (__fastcall **)(XamlLauncherState *__hidden))(*(_QWORD *)v1 + 88LL);
  if ( v3 == XamlLauncherState::IsStartVisible )
    IsStartVisible = XamlLauncherState::IsStartVisible(*((XamlLauncherState **)this + 24));
  else
    IsStartVisible = v3(*((XamlLauncherState **)this + 24));
  if ( !IsStartVisible )
  {
    if ( *((_BYTE *)this + 177) )
    {
      *((_BYTE *)this + 177) = 0;
      XamlLauncher::HandleInitialHShellEvent((XamlLauncher *)((char *)this - 32));
    }
    else
    {
      XamlLauncher::ShowStartView((__int64)this - 16, 1u, 0);
    }
    return 0LL;
  }
  v6 = XamlLauncher::Dismiss((char *)this - 16, 1LL);
  v7 = v6;
  if ( v6 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x156,
    (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp",
    (const char *)(unsigned int)v6,
    v8);
  return v7;
}
