/*
 * XREFs of ?OnActivationBegin@CHostedApplicationActivationManager@@UEAAJPEBGW4SPLASHSCREEN_FLAGS@@PEAPEAUHWND__@@@Z @ 0x180013880
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISplashScreenUI@@@WRL@Microsoft@@IEAAKXZ @ 0x180011C60 (-InternalRelease@-$ComPtr@UISplashScreenUI@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateSplashScreenTimer@@YAJPEAPEAUISplashScreenTimer@@@Z @ 0x180011DBC (-CreateSplashScreenTimer@@YAJPEAPEAUISplashScreenTimer@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UISplashScreenTimer@@@WRL@Microsoft@@IEAAKXZ @ 0x180013F34 (-InternalRelease@-$ComPtr@UISplashScreenTimer@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ApplaunchStarted@CSplashScreenTimer@@UEAAJW4SPLASHSCREEN_FLAGS@@@Z @ 0x1800144A0 (-ApplaunchStarted@CSplashScreenTimer@@UEAAJW4SPLASHSCREEN_FLAGS@@@Z.c)
 *     ?Initialize@CSplashScreenTimer@@UEAAJPEAUISplashScreen@@PEAUISplashScreenUI@@@Z @ 0x1800144D0 (-Initialize@CSplashScreenTimer@@UEAAJPEAUISplashScreen@@PEAUISplashScreenUI@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$ResultFromException@V_lambda_96d96ce8440d4aca05e0152ce8ba2131_@@@wil@@YAJ$$QEAV_lambda_96d96ce8440d4aca05e0152ce8ba2131_@@@Z @ 0x1804B8C4C (--$ResultFromException@V_lambda_96d96ce8440d4aca05e0152ce8ba2131_@@@wil@@YAJ$$QEAV_lambda_96d96c.c)
 */

__int64 __fastcall CHostedApplicationActivationManager::OnActivationBegin(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        _QWORD *a4)
{
  struct ISplashScreenUI **v4; // r15
  __int64 result; // rax
  CSplashScreenTimer **v8; // rbx
  struct ISplashScreenUI *v9; // r15
  struct ISplashScreen *v10; // rdi
  __int64 (__fastcall *v11)(CSplashScreenTimer *__hidden, struct ISplashScreen *, struct ISplashScreenUI *); // r14
  CSplashScreenTimer *v12; // rbx
  __int64 (__fastcall *v13)(CSplashScreenTimer *, _QWORD); // rdi
  __int64 v14; // [rsp+20h] [rbp-40h] BYREF
  __int64 v15; // [rsp+28h] [rbp-38h] BYREF
  struct ISplashScreenUI **v16; // [rsp+30h] [rbp-30h] BYREF
  _QWORD v17[5]; // [rsp+38h] [rbp-28h] BYREF
  char v18; // [rsp+90h] [rbp+30h] BYREF
  int v19; // [rsp+A8h] [rbp+48h] BYREF

  *a4 = 0LL;
  v4 = (struct ISplashScreenUI **)(a1 + 152);
  Microsoft::WRL::ComPtr<ISplashScreenUI>::InternalRelease((CSplashScreenUIController **)(a1 + 152));
  v19 = *(_DWORD *)(a1 + 116);
  v14 = *(_QWORD *)(a1 + 160);
  v15 = *(_QWORD *)(a1 + 88);
  v17[0] = &v14;
  v17[1] = &v15;
  v17[2] = &v19;
  v17[3] = &v18;
  v16 = v4;
  v18 = 0;
  *v4 = 0LL;
  v17[4] = &v16;
  result = wil::ResultFromException<_lambda_96d96ce8440d4aca05e0152ce8ba2131_>(v17);
  if ( (int)result >= 0 )
  {
    v8 = (CSplashScreenTimer **)(a1 + 136);
    Microsoft::WRL::ComPtr<ISplashScreenTimer>::InternalRelease(a1 + 136);
    result = CreateSplashScreenTimer((struct ISplashScreenTimer **)(a1 + 136));
    if ( (int)result >= 0 )
    {
      v9 = *v4;
      v10 = (struct ISplashScreen *)(a1 & -(__int64)(a1 != 40));
      v11 = *(__int64 (__fastcall **)(CSplashScreenTimer *__hidden, struct ISplashScreen *, struct ISplashScreenUI *))(*(_QWORD *)*v8 + 24LL);
      if ( v11 == CSplashScreenTimer::Initialize )
        result = CSplashScreenTimer::Initialize(*v8, v10, v9);
      else
        result = v11(*v8, v10, v9);
      if ( (int)result >= 0 )
      {
        v12 = *v8;
        v13 = *(__int64 (__fastcall **)(CSplashScreenTimer *, _QWORD))(*(_QWORD *)v12 + 40LL);
        if ( (char *)v13 == (char *)CSplashScreenTimer::ApplaunchStarted )
          return CSplashScreenTimer::ApplaunchStarted(v12, a3);
        else
          return v13(v12, a3);
      }
    }
  }
  return result;
}
