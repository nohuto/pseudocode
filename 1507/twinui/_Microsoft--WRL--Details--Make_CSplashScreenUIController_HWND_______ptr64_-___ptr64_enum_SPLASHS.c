/*
 * XREFs of _Microsoft::WRL::Details::Make_CSplashScreenUIController_HWND_______ptr64_&___ptr64_enum_SPLASHSCREEN_IMAGE_TYPE_&___ptr64_std::shared_ptr_SplashScreen::CSplashScreenConfiguration__&___ptr64__::_1_::dtor$0 @ 0x180163CD2
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@VCSplashScreenUIController@@@WRL@Microsoft@@QEAA@XZ @ 0x1801BF58C (--1-$ComPtr@VCSplashScreenUIController@@@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::Make_CSplashScreenUIController_HWND_______ptr64_____ptr64_enum_SPLASHSCREEN_IMAGE_TYPE_____ptr64_std::shared_ptr_SplashScreen::CSplashScreenConfiguration______ptr64__::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return Microsoft::WRL::ComPtr<CSplashScreenUIController>::~ComPtr<CSplashScreenUIController>(*(_QWORD *)(a2 + 112));
  }
  return result;
}
