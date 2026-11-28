/*
 * XREFs of ?DeleteItem@?$CStringHashTable@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@@@QEAAJAEBQEBG@Z @ 0x1805957C8
 * Callers:
 *     ?LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAJXZ @ 0x1800EDF80 (-LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAJXZ.c)
 * Callees:
 *     ?CompareKey@CCaseInsensitiveStringCompare@@SAHQEBG0@Z @ 0x18004C9DC (-CompareKey@CCaseInsensitiveStringCompare@@SAHQEBG0@Z.c)
 */

__int64 __fastcall CStringHashTable<Microsoft::Windows::FileExplorer::Banners::BannerData *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare>::DeleteItem(
        __int64 a1,
        const WCHAR **a2)
{
  char v2; // di
  const WCHAR *v4; // r15
  __int64 i; // rsi
  __int64 v6; // r14
  __int64 v7; // rax

  v2 = 0;
  if ( *(_QWORD *)(a1 + 16) )
  {
    v4 = *a2;
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 4); i = (unsigned int)(i + 1) )
    {
      v6 = *(_QWORD *)(a1 + 16);
      if ( *(_DWORD *)(v6 + 24 * i) == 1
        && CCaseInsensitiveStringCompare::CompareKey(*(const WCHAR **)(v6 + 24 * i + 8), v4) )
      {
        CoTaskMemFree(*(LPVOID *)(v6 + 24 * i + 8));
        v7 = *(_QWORD *)(a1 + 16);
        v2 = 1;
        if ( *(_DWORD *)(v7 + 24 * i) == 1 )
        {
          *(_DWORD *)(v7 + 24 * i) = 2;
          ++*(_DWORD *)(a1 + 8);
          --*(_DWORD *)a1;
        }
      }
    }
  }
  return v2 == 0 ? 0x8002802B : 0;
}
