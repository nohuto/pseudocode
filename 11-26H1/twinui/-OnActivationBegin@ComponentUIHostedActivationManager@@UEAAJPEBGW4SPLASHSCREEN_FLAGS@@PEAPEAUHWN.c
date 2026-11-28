/*
 * XREFs of ?OnActivationBegin@ComponentUIHostedActivationManager@@UEAAJPEBGW4SPLASHSCREEN_FLAGS@@PEAPEAUHWND__@@@Z @ 0x18029CD50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Initialize@ComponentUIHostedActivationManager@@UEAAJPEBGPEBUtagRECT@@@Z @ 0x18029C6B0 (-Initialize@ComponentUIHostedActivationManager@@UEAAJPEBGPEBUtagRECT@@@Z.c)
 *     ?CreateSplashScreenTimer@@YAJPEAPEAUISplashScreenTimer@@@Z @ 0x18034D0F0 (-CreateSplashScreenTimer@@YAJPEAPEAUISplashScreenTimer@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ComponentUIHostedActivationManager::OnActivationBegin(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  int SplashScreenTimer; // ebx
  __int64 v6; // rdx
  _QWORD *v8; // rdi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a4 = 0LL;
  SplashScreenTimer = ComponentUIHostedActivationManager::Initialize(
                        (ComponentUIHostedActivationManager *)a1,
                        *(const unsigned __int16 **)(a1 + 288),
                        0LL);
  if ( SplashScreenTimer < 0 )
  {
    v6 = 535LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      (const char *)(unsigned int)SplashScreenTimer);
    return (unsigned int)SplashScreenTimer;
  }
  v8 = (_QWORD *)(a1 + 352);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 352));
  SplashScreenTimer = CreateSplashScreenTimer((struct ISplashScreenTimer **)(a1 + 352));
  if ( SplashScreenTimer < 0 )
  {
    v6 = 536LL;
    goto LABEL_3;
  }
  SplashScreenTimer = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64))(*(_QWORD *)*v8 + 24LL))(
                        *v8,
                        a1 & -(__int64)(a1 != 48),
                        (a1 + 48) & -(__int64)(a1 != 48),
                        48 - a1);
  if ( SplashScreenTimer < 0 )
  {
    v6 = 537LL;
    goto LABEL_3;
  }
  SplashScreenTimer = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v8 + 40LL))(*v8, 64LL);
  if ( SplashScreenTimer < 0 )
  {
    v6 = 538LL;
    goto LABEL_3;
  }
  return 0LL;
}
