/*
 * XREFs of ?_GetTranscodedImageData@CTranscodedImage@@IEBAJPEAUTRANSCODED_IMAGE_DATA@1@@Z @ 0x1800EA300
 * Callers:
 *     ?InitFromCache@CTranscodedImage@@QEAAJXZ @ 0x1800E8B90 (-InitFromCache@CTranscodedImage@@QEAAJXZ.c)
 *     ?GetPath@CTranscodedImage@@UEBAJPEAGI@Z @ 0x1800EA180 (-GetPath@CTranscodedImage@@UEBAJPEAGI@Z.c)
 *     ?_IsTranscodedWallpaperLoaded@CTranscodedImage@@IEBA_NXZ @ 0x1800EA250 (-_IsTranscodedWallpaperLoaded@CTranscodedImage@@IEBA_NXZ.c)
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N1@Z @ 0x1800EC980 (-Init@CTranscodedImage@@UEAAJPEBG_N1@Z.c)
 *     ?_RefreshRemoteWallpaperCache@CTranscodedImage@@IEAAJPEBG@Z @ 0x1805035B4 (-_RefreshRemoteWallpaperCache@CTranscodedImage@@IEAAJPEBG@Z.c)
 * Callees:
 *     ?IsValidHeader@TRANSCODED_IMAGE_DATA@CTranscodedImage@@QEBA_NXZ @ 0x1800EA420 (-IsValidHeader@TRANSCODED_IMAGE_DATA@CTranscodedImage@@QEBA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AsyncWallpaperTranscode@@@details@wil@@QEAA_NXZ @ 0x180205DAC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AsyncWallpaperTranscode@@@details.c)
 *     ?s_GetTranscodedImageData@CTranscodedImage@@KAJPEBGPEAUTRANSCODED_IMAGE_DATA@1@@Z @ 0x180242118 (-s_GetTranscodedImageData@CTranscodedImage@@KAJPEBGPEAUTRANSCODED_IMAGE_DATA@1@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CTranscodedImage::_GetTranscodedImageData(
        const WCHAR *this,
        struct CTranscodedImage::TRANSCODED_IMAGE_DATA *a2)
{
  unsigned int v4; // ebx
  HKEY hKey; // [rsp+30h] [rbp-28h] BYREF
  DWORD Type; // [rsp+38h] [rbp-20h] BYREF
  DWORD cbData; // [rsp+3Ch] [rbp-1Ch] BYREF

  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::GetImpl'::`2'::impl) )
    return CTranscodedImage::s_GetTranscodedImageData(this + 566, a2);
  hKey = 0LL;
  v4 = -2147467259;
  if ( !RegOpenKeyExW(HKEY_CURRENT_USER, L"Control Panel\\Desktop", 0, 1u, &hKey) )
  {
    Type = 0;
    cbData = 800;
    if ( !RegQueryValueExW(hKey, this + 566, 0LL, &Type, (LPBYTE)a2, &cbData) && Type == 3 && cbData == 800 )
      v4 = !CTranscodedImage::TRANSCODED_IMAGE_DATA::IsValidHeader(a2) ? 0x80004005 : 0;
    RegCloseKey(hKey);
  }
  return v4;
}
