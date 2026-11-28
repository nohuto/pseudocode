/*
 * XREFs of ??_GBannerV1@Banners@FileExplorer@Windows@Microsoft@@UEAAPEAXI@Z @ 0x180592860
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1BannerBase@Banners@FileExplorer@Windows@Microsoft@@UEAA@XZ @ 0x1805927E4 (--1BannerBase@Banners@FileExplorer@Windows@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Windows::FileExplorer::Banners::BannerV1 *__fastcall Microsoft::Windows::FileExplorer::Banners::BannerV1::`scalar deleting destructor'(
        Microsoft::Windows::FileExplorer::Banners::BannerV1 *this,
        char a2)
{
  Microsoft::Windows::FileExplorer::Banners::BannerBase::~BannerBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x108);
  return this;
}
