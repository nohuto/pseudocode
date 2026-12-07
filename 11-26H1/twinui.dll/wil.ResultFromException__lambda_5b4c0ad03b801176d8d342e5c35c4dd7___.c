/*
 * XREFs of wil::ResultFromException__lambda_5b4c0ad03b801176d8d342e5c35c4dd7___
 * Callers:
 *     ?LoadImageW@ComponentUIHostedActivationManager@@UEAAJXZ
 * Callees:
 *     ?BeginLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QEAAXV?$function@$$A6AXXZ@std@@AEBU_GUID@@PEAPEAXPEAUID2D1Bitmap1@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     std::function_void___cdecl(void)_::function_void___cdecl(void)___lambda_be2a521dfeacf53bf5b87ae77cb0acb9__&_0_
 */

__int64 __fastcall wil::ResultFromException__lambda_5b4c0ad03b801176d8d342e5c35c4dd7___(_QWORD **a1)
{
  SplashScreen::CSplashScreenDCompVisual *v2; // rdi
  __int64 *v3; // rbx
  RTL_SRWLOCK *v4; // rax
  __int64 v5; // r8
  wil *v6; // rcx
  __int64 result; // rax
  _QWORD v8[8]; // [rsp+30h] [rbp-48h] BYREF

  v2 = (SplashScreen::CSplashScreenDCompVisual *)(*a1)[46];
  v3 = *a1 + 48;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v3);
  v4 = (RTL_SRWLOCK *)std::function_void___cdecl_void__::function_void___cdecl_void____lambda_be2a521dfeacf53bf5b87ae77cb0acb9____0_(
                        v8,
                        a1[1]);
  try
  {
    SplashScreen::CSplashScreenDCompVisual::BeginLoadVisual(v2, v4, v5, v3);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v6);
  }
  return result;
}
