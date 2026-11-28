/*
 * XREFs of _lambda_c3198998a25e50952d0368f10d55e031_::operator() @ 0x1804B8EF4
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_c3198998a25e50952d0368f10d55e031_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1804B9120 (-Run@-$CTaskWrapper@V_lambda_c3198998a25e50952d0368f10d55e031_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISplashScreenUI@@@WRL@Microsoft@@IEAAKXZ @ 0x180011C60 (-InternalRelease@-$ComPtr@UISplashScreenUI@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?s_CreateSharedBitmap@CSplashScreenUIController@@CAJPEAUHBITMAP__@@PEAPEAUISharedBitmap@@@Z @ 0x180063D54 (-s_CreateSharedBitmap@CSplashScreenUIController@@CAJPEAUHBITMAP__@@PEAPEAUISharedBitmap@@@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UISplashScreenUI@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UISplashScreenUI@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180063EE0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UISplashScreenUI@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$Co.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18007C53C (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$ResultFromException@V_lambda_9f24418183cafac48e81b92e150838c1_@@@wil@@YAJ$$QEAV_lambda_9f24418183cafac48e81b92e150838c1_@@@Z @ 0x1804B8C98 (--$ResultFromException@V_lambda_9f24418183cafac48e81b92e150838c1_@@@wil@@YAJ$$QEAV_lambda_9f2441.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_c3198998a25e50952d0368f10d55e031_::operator()(_QWORD *a1)
{
  unsigned int *v2; // rsi
  __int64 result; // rax
  __int64 v4; // rbx
  void **v5; // rax
  _QWORD v6[5]; // [rsp+28h] [rbp-28h] BYREF
  LPVOID ppv; // [rsp+70h] [rbp+20h] BYREF
  CSplashScreenUIController *v8; // [rsp+78h] [rbp+28h] BYREF
  HBITMAP ho; // [rsp+80h] [rbp+30h] BYREF

  v6[0] = a1 + 2;
  v6[1] = a1 + 3;
  v2 = (unsigned int *)(a1 + 1);
  v6[2] = a1 + 1;
  v6[3] = &ho;
  result = wil::ResultFromException<_lambda_9f24418183cafac48e81b92e150838c1_>((__int64)v6);
  if ( (int)result >= 0 )
  {
    v8 = 0LL;
    v4 = *a1;
    v5 = (void **)IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<ISplashScreenUI>>(&v8);
    if ( (int)AgileGitPtr::CopyLocal((AgileGitPtr *)(v4 + 16), &GUID_0f64855d_c4ad_4801_8a03_2ab1bec2ad7f, v5) >= 0 )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
      if ( (int)CSplashScreenUIController::s_CreateSharedBitmap(ho, &ppv) >= 0 )
        (*(void (__fastcall **)(CSplashScreenUIController *, _QWORD, LPVOID))(*(_QWORD *)v8 + 32LL))(v8, *v2, ppv);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
    }
    return Microsoft::WRL::ComPtr<ISplashScreenUI>::InternalRelease(&v8);
  }
  return result;
}
