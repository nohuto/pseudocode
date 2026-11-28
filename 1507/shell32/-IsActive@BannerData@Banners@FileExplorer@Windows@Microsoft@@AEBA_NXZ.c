/*
 * XREFs of ?IsActive@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEBA_NXZ @ 0x1805D7A58
 * Callers:
 *     ?Matches@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEBA_NAEBUSearchTerm@2345@@Z @ 0x1805D7CCC (-Matches@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEBA_NAEBUSearchTerm@2345@@Z.c)
 * Callees:
 *     SHRegGetBOOLWithREGSAM @ 0x1800B1500 (SHRegGetBOOLWithREGSAM.c)
 */

char __fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::IsActive(
        const WCHAR **this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  const WCHAR *v4; // rdx
  char v5; // bl
  int v7; // [rsp+40h] [rbp+8h] BYREF

  v4 = *this;
  v5 = 0;
  v7 = 0;
  if ( (int)SHRegGetBOOLWithREGSAM(HKEY_CURRENT_USER, v4, L"Active", a4, &v7) >= 0 )
    return v7 != 0;
  return v5;
}
