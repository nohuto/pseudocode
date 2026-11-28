/*
 * XREFs of ?CImmersiveSplash_RequestSplashScreenIconicThumbnail@@YAJPEAUHWND__@@H@Z @ 0x18034DD10
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9c2b2607430c7e9a33ad574bfbea2d3d__&_::Run @ 0x180228F70 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_9c2b2607430c7e9a33ad574bfbea2d3d__-_--Run.c)
 * Callees:
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x180050FB8 (-GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z.c)
 *     wil::ResultFromException__lambda_9b43a172a972ad8442ec3af86449c1e7___ @ 0x18034DAA4 (wil--ResultFromException__lambda_9b43a172a972ad8442ec3af86449c1e7___.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveSplash_RequestSplashScreenIconicThumbnail(CallerIdentity *a1)
{
  unsigned __int16 **v1; // r8
  int ImmersiveAppIdFromWindow; // ebx
  LPVOID pv; // [rsp+60h] [rbp+20h] BYREF

  pv = 0LL;
  CoTaskMemFree(0LL);
  ImmersiveAppIdFromWindow = CallerIdentity::GetImmersiveAppIdFromWindow(a1, (HWND)&pv, v1);
  if ( ImmersiveAppIdFromWindow >= 0 )
    ImmersiveAppIdFromWindow = wil::ResultFromException__lambda_9b43a172a972ad8442ec3af86449c1e7___();
  CoTaskMemFree(pv);
  return (unsigned int)ImmersiveAppIdFromWindow;
}
