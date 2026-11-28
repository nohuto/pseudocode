/*
 * XREFs of ?Matches@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEBA_NAEBUSearchTerm@2345@@Z @ 0x1805D7CCC
 * Callers:
 *     ?Find@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJAEBUSearchTerm@2345@QEAPEAVBannerData@2345@@Z @ 0x1805D72D8 (-Find@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJAEBUSearchTerm@2345@QEAPEAVBa.c)
 * Callees:
 *     PathComparePaths @ 0x180088010 (PathComparePaths.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAEBV123@@Z @ 0x1803CCEA4 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@In_ea_1803CCEA4.c)
 *     ?IsActive@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEBA_NXZ @ 0x1805D7A58 (-IsActive@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEBA_NXZ.c)
 */

char __fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::Matches(const WCHAR **this, const WCHAR **a2)
{
  const WCHAR **v2; // rbx
  const WCHAR **v4; // r14
  char IsActive; // si
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  unsigned int v10; // eax

  v2 = this + 9;
  v4 = this + 21;
  IsActive = 0;
  while ( v2 != v4 )
  {
    if ( *v2
      && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
           v2,
           a2) == 2
      && (!*((_BYTE *)a2 + 48) || (PathComparePaths(*v2, a2[3]) & 0xA) != 0) )
    {
      if ( ((v10 = *((_DWORD *)this + 46), *((_DWORD *)this + 44) < v10) || !v10)
        && *((_DWORD *)this + 45) < *((_DWORD *)this + 47)
        || !*((_DWORD *)this + 47) )
      {
        IsActive = Microsoft::Windows::FileExplorer::Banners::BannerData::IsActive(this, v7, v8, v9);
        if ( IsActive )
          break;
      }
    }
    v2 += 3;
  }
  return IsActive;
}
