/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_f73dca3bff810014659c86b92d556d8c_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180270700
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_f73dca3bff810014659c86b92d556d8c_>::Run(
        __int64 a1)
{
  int v1; // edx
  HWND v2; // rcx

  v1 = *(_DWORD *)(a1 + 24);
  v2 = *(HWND *)(a1 + 16);
  if ( v1 <= 200 )
    return CIconicRepresentationLoader::_RequestFromThumbnailCache(v2, v1);
  else
    return CImmersiveSplash_RequestSplashScreenIconicThumbnail(v2, v1);
}
