/*
 * XREFs of ?CImmersiveSplash_RequestSplashScreenIconicThumbnail@@YAJPEAUHWND__@@H@Z @ 0x1804B9884
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_f73dca3bff810014659c86b92d556d8c_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180270700 (-Run@-$CTaskWrapper@V_lambda_f73dca3bff810014659c86b92d556d8c_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x180053E2C (-GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z.c)
 *     ??$ResultFromException@V_lambda_d40ba288ba0c2c4d49ff3fbfb0ed606e_@@@wil@@YAJ$$QEAV_lambda_d40ba288ba0c2c4d49ff3fbfb0ed606e_@@@Z @ 0x1804B96EC (--$ResultFromException@V_lambda_d40ba288ba0c2c4d49ff3fbfb0ed606e_@@@wil@@YAJ$$QEAV_lambda_d40ba2.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveSplash_RequestSplashScreenIconicThumbnail(HWND a1, int a2)
{
  unsigned __int16 **v2; // r8
  int ImmersiveAppIdFromWindow; // ebx
  _QWORD v5[3]; // [rsp+28h] [rbp-18h] BYREF
  HWND hWnd; // [rsp+50h] [rbp+10h] BYREF
  int v7; // [rsp+58h] [rbp+18h] BYREF
  LPVOID pv; // [rsp+60h] [rbp+20h] BYREF

  v7 = a2;
  hWnd = a1;
  pv = 0LL;
  CoTaskMemFree(0LL);
  ImmersiveAppIdFromWindow = CallerIdentity::GetImmersiveAppIdFromWindow(hWnd, (LPWSTR *)&pv, v2);
  if ( ImmersiveAppIdFromWindow >= 0 )
  {
    v5[0] = &pv;
    v5[1] = &v7;
    v5[2] = &hWnd;
    ImmersiveAppIdFromWindow = wil::ResultFromException<_lambda_d40ba288ba0c2c4d49ff3fbfb0ed606e_>((__int64)v5);
  }
  CoTaskMemFree(pv);
  return (unsigned int)ImmersiveAppIdFromWindow;
}
