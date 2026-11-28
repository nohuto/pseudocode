/*
 * XREFs of ?OnStartButtonPressed@XamlLauncher@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERDISMISSMETHOD@@@Z @ 0x18036D8B0
 * Callers:
 *     <none>
 * Callees:
 *     ?ShowStartView@XamlLauncher@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERSHOWFLAGS@@@Z @ 0x18001B2E0 (-ShowStartView@XamlLauncher@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERSHOWFLAGS@@@.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall XamlLauncher::OnStartButtonPressed(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 v3; // rsi
  int started; // eax
  unsigned int v9; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = *(_QWORD *)(a1 + 208);
  if ( !v3 )
    return 2147943568LL;
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(*(_QWORD *)v3 + 88LL))(*(_QWORD *)(a1 + 208)) )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 208) + 56LL))(*(_QWORD *)(a1 + 208), a3);
    return 0LL;
  }
  started = XamlLauncher::ShowStartView(a1, a2, 0);
  v9 = started;
  if ( started >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0xBF,
    (__int64)"shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp",
    (const char *)(unsigned int)started);
  return v9;
}
