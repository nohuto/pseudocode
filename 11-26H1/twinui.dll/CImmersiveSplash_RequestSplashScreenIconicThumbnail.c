/*
 * XREFs of ?CImmersiveSplash_RequestSplashScreenIconicThumbnail@@YAJPEAUHWND__@@H@Z
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9c2b2607430c7e9a33ad574bfbea2d3d__&_::Run
 * Callees:
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z
 *     wil::ResultFromException__lambda_9b43a172a972ad8442ec3af86449c1e7___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveSplash_RequestSplashScreenIconicThumbnail(CallerIdentity *a1, int a2)
{
  unsigned __int16 **v2; // r8
  int ImmersiveAppIdFromWindow; // ebx
  _QWORD v5[4]; // [rsp+20h] [rbp-20h] BYREF
  CallerIdentity *v6; // [rsp+50h] [rbp+10h] BYREF
  int v7; // [rsp+58h] [rbp+18h] BYREF
  LPVOID pv; // [rsp+60h] [rbp+20h] BYREF

  v7 = a2;
  v6 = a1;
  pv = 0LL;
  CoTaskMemFree(0LL);
  ImmersiveAppIdFromWindow = CallerIdentity::GetImmersiveAppIdFromWindow(v6, &pv, v2);
  if ( ImmersiveAppIdFromWindow >= 0 )
  {
    v5[0] = &pv;
    v5[1] = &v7;
    v5[2] = &v6;
    ImmersiveAppIdFromWindow = wil::ResultFromException__lambda_9b43a172a972ad8442ec3af86449c1e7___((__int64)v5);
  }
  CoTaskMemFree(pv);
  return (unsigned int)ImmersiveAppIdFromWindow;
}
