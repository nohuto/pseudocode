/*
 * XREFs of ?OnActivationEnd@CImmersiveSplashScreen@@UEAAJJ_K@Z @ 0x18004F670
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CImmersiveSplashScreen::OnActivationEnd(CImmersiveSplashScreen *this, unsigned int a2, __int64 a3)
{
  __int64 v3; // rdi
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = *((_QWORD *)this + 6);
  if ( !v3 )
    return 0LL;
  v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(*(_QWORD *)v3 + 40LL))(*((_QWORD *)this + 6), a2, a3);
  v5 = v4;
  if ( v4 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x5F,
    (unsigned int)"shell\\twinui\\splashscreen\\immersivesplash.cpp",
    (const char *)(unsigned int)v4,
    v7);
  return v5;
}
