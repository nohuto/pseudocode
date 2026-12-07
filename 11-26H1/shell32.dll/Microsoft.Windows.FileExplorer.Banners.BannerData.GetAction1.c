/*
 * XREFs of ?GetAction1@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEBAQEBGXZ
 * Callers:
 *     ?RefreshData@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAVBannerData@2345@@Z
 *     ?RefreshData@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAVBannerData@2345@@Z
 * Callees:
 *     ?_IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBA_NXZ
 */

const unsigned __int16 *__fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::GetAction1(
        Microsoft::Windows::FileExplorer::Banners::BannerData *this)
{
  __int64 v1; // rdx

  if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty((_QWORD *)this + 13) )
  {
    return 0LL;
  }
  else
  {
    return *(const unsigned __int16 **)v1;
  }
}
