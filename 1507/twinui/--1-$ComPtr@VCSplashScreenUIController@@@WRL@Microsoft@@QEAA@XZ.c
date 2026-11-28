/*
 * XREFs of ??1?$ComPtr@VCSplashScreenUIController@@@WRL@Microsoft@@QEAA@XZ @ 0x1801BF58C
 * Callers:
 *     _Microsoft::WRL::Details::Make_CSplashScreenUIController_HWND_______ptr64_&___ptr64_enum_SPLASHSCREEN_IMAGE_TYPE_&___ptr64_std::shared_ptr_SplashScreen::CSplashScreenConfiguration__&___ptr64__::_1_::dtor$0 @ 0x180163CD2 (_Microsoft--WRL--Details--Make_CSplashScreenUIController_HWND_______ptr64_-___ptr64_enum_SPLASHS.c)
 *     __lambda_96d96ce8440d4aca05e0152ce8ba2131_::operator()_::_1_::dtor$1 @ 0x1804B8E57 (__lambda_96d96ce8440d4aca05e0152ce8ba2131_--operator()_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<CSplashScreenUIController>::~ComPtr<CSplashScreenUIController>(
        CSplashScreenUIController **a1)
{
  return Microsoft::WRL::ComPtr<CSplashScreenUIController>::InternalRelease(a1);
}
