/*
 * XREFs of ??_GBannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAPEAXI@Z @ 0x1805D6C8C
 * Callers:
 *     ??1BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QEAA@XZ @ 0x1800ACC58 (--1BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QEAA@XZ.c)
 *     ?LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAXW4SchemaType@2345@@Z @ 0x1805D7AB0 (-LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAXW4SchemaType@2345@@Z.c)
 * Callees:
 *     ??_I@YAXPEAX_KHP6AX0@Z@Z @ 0x180031D88 (--_I@YAXPEAX_KHP6AX0@Z@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

Microsoft::Windows::FileExplorer::Banners::BannerData *__fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::`scalar deleting destructor'(
        Microsoft::Windows::FileExplorer::Banners::BannerData *this)
{
  `vector destructor iterator'(
    (char *)this + 72,
    24LL,
    4,
    (void (__fastcall *)(char *))Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 48);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 24);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this);
  CZeroInitNew::operator delete(this);
  return this;
}
