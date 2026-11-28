/*
 * XREFs of ??$IID_PPV_ARGS_Helper@V?$ComPtr@UISplashScreenUI@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UISplashScreenUI@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180063EE0
 * Callers:
 *     _lambda_c3198998a25e50952d0368f10d55e031_::operator() @ 0x1804B8EF4 (_lambda_c3198998a25e50952d0368f10d55e031_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISplashScreenUI@@@WRL@Microsoft@@IEAAKXZ @ 0x180011C60 (-InternalRelease@-$ComPtr@UISplashScreenUI@@@WRL@Microsoft@@IEAAKXZ.c)
 */

CSplashScreenUIController **__fastcall IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<ISplashScreenUI>>(
        CSplashScreenUIController **a1)
{
  Microsoft::WRL::ComPtr<ISplashScreenUI>::InternalRelease(a1);
  return a1;
}
