/*
 * XREFs of wil::ResultFromException__lambda_5b4c0ad03b801176d8d342e5c35c4dd7___ @ 0x180299E24
 * Callers:
 *     ?LoadImageW@ComponentUIHostedActivationManager@@UEAAJXZ @ 0x18029CC10 (-LoadImageW@ComponentUIHostedActivationManager@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     std::function_void___cdecl(void)_::function_void___cdecl(void)___lambda_be2a521dfeacf53bf5b87ae77cb0acb9__&_0_ @ 0x180299B08 (std--function_void___cdecl(void)_--function_void___cdecl(void)___lambda_be2a521dfeacf53bf5b87ae7.c)
 *     ?BeginLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QEAAXV?$function@$$A6AXXZ@std@@AEBU_GUID@@PEAPEAXPEAUID2D1Bitmap1@@@Z @ 0x18039BE54 (-BeginLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QEAAXV-$function@$$A6AXXZ@std@@AEBU_GUID.c)
 */

__int64 __fastcall wil::ResultFromException__lambda_5b4c0ad03b801176d8d342e5c35c4dd7___(_QWORD **a1)
{
  SplashScreen::CSplashScreenDCompVisual *v2; // rdi
  wil *v3; // rcx
  __int64 result; // rax
  _QWORD v5[8]; // [rsp+30h] [rbp-48h] BYREF

  v2 = (SplashScreen::CSplashScreenDCompVisual *)(*a1)[46];
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(*a1 + 48);
  std::function_void___cdecl_void__::function_void___cdecl_void____lambda_be2a521dfeacf53bf5b87ae77cb0acb9____0_(
    v5,
    a1[1]);
  try
  {
    SplashScreen::CSplashScreenDCompVisual::BeginLoadVisual(v2);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v3);
  }
  return result;
}
