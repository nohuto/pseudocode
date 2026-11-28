/*
 * XREFs of ?OnActivationBegin@ComponentUIHostedActivationManager@@UEAAJPEBGW4SPLASHSCREEN_FLAGS@@PEAPEAUHWND__@@@Z @ 0x1803E4DC0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateSplashScreenTimer@@YAJPEAPEAUISplashScreenTimer@@@Z @ 0x180011DBC (-CreateSplashScreenTimer@@YAJPEAPEAUISplashScreenTimer@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UISplashScreenTimer@@@WRL@Microsoft@@IEAAKXZ @ 0x180013F34 (-InternalRelease@-$ComPtr@UISplashScreenTimer@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Initialize@ComponentUIHostedActivationManager@@UEAAJPEBGPEBUtagRECT@@@Z @ 0x1803E4680 (-Initialize@ComponentUIHostedActivationManager@@UEAAJPEBGPEBUtagRECT@@@Z.c)
 */

__int64 __fastcall ComponentUIHostedActivationManager::OnActivationBegin(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  int SplashScreenTimer; // eax
  unsigned int v6; // edi
  __int64 v7; // rdx
  _QWORD *v9; // r14
  __int64 v10; // rbp
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a4 = 0LL;
  SplashScreenTimer = ComponentUIHostedActivationManager::Initialize(
                        (ComponentUIHostedActivationManager *)a1,
                        *(const unsigned __int16 **)(a1 + 240),
                        0LL);
  v6 = SplashScreenTimer;
  if ( SplashScreenTimer < 0 )
  {
    v7 = 517LL;
LABEL_3:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      (const char *)(unsigned int)SplashScreenTimer);
    return v6;
  }
  v9 = (_QWORD *)(a1 + 304);
  Microsoft::WRL::ComPtr<ISplashScreenTimer>::InternalRelease((__int64 *)(a1 + 304));
  SplashScreenTimer = CreateSplashScreenTimer((struct ISplashScreenTimer **)(a1 + 304));
  v6 = SplashScreenTimer;
  if ( SplashScreenTimer < 0 )
  {
    v7 = 518LL;
    goto LABEL_3;
  }
  if ( a1 == 40 )
    v10 = 0LL;
  else
    v10 = a1 + 40;
  v11 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v9 + 24LL))(
          *v9,
          a1 & -(__int64)(a1 != 40),
          v10);
  v12 = v11;
  if ( v11 < 0 )
  {
    v13 = 519LL;
LABEL_11:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v13,
      (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      (const char *)(unsigned int)v11);
    return v12;
  }
  v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v9 + 40LL))(*v9, 0LL);
  v12 = v11;
  if ( v11 < 0 )
  {
    v13 = 520LL;
    goto LABEL_11;
  }
  return 0LL;
}
