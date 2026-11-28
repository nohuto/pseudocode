/*
 * XREFs of ?_GetMatchingPropsList@CFileSystemPropertyExtractor@@AEAAJPEAPEAUIPropertyDescriptionList@@@Z @ 0x18036BDC0
 * Callers:
 *     ?ExtractProperties@CFileSystemPropertyExtractor@@QEAAJPEAUIShellItem2@@PEAPEAGPEAU_tagpropertykey@@PEA_N12@Z @ 0x18036B614 (-ExtractProperties@CFileSystemPropertyExtractor@@QEAAJPEAUIShellItem2@@PEAPEAGPEAU_tagpropertyke.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_AppendFilteredPkeys@CFileSystemPropertyExtractor@@AEAAJPEAUIPropertyDescriptionList@@PEAUIPropertyKeyStore@@1@Z @ 0x18036BA0C (-_AppendFilteredPkeys@CFileSystemPropertyExtractor@@AEAAJPEAUIPropertyDescriptionList@@PEAUIProp.c)
 *     ?_GetKnownPropList@CFileSystemPropertyExtractor@@AEAAJAEBU_tagpropertykey@@PEAPEAUIPropertyDescriptionList@@@Z @ 0x18036BCCC (-_GetKnownPropList@CFileSystemPropertyExtractor@@AEAAJAEBU_tagpropertykey@@PEAPEAUIPropertyDescr.c)
 *     ?_GetQueryMatchesPropStore@CFileSystemPropertyExtractor@@AEAAJPEAPEAUIPropertyKeyStore@@PEAPEAUIPropertyDescriptionList@@@Z @ 0x18036C1AC (-_GetQueryMatchesPropStore@CFileSystemPropertyExtractor@@AEAAJPEAPEAUIPropertyKeyStore@@PEAPEAUI.c)
 */

__int64 __fastcall CFileSystemPropertyExtractor::_GetMatchingPropsList(
        CFileSystemPropertyExtractor *this,
        struct IPropertyDescriptionList **a2)
{
  int QueryMatchesPropStore; // ebx
  CFileSystemPropertyExtractor *v5; // rcx
  CFileSystemPropertyExtractor *v6; // rcx
  CFileSystemPropertyExtractor *v7; // rcx
  struct IPropertyDescriptionList *v9; // [rsp+20h] [rbp-10h] BYREF
  struct IPropertyDescriptionList *v10; // [rsp+28h] [rbp-8h] BYREF
  struct IPropertyKeyStore *v11; // [rsp+58h] [rbp+28h] BYREF
  struct IPropertyKeyStore *v12; // [rsp+60h] [rbp+30h] BYREF
  struct IPropertyDescriptionList *v13; // [rsp+68h] [rbp+38h] BYREF

  *a2 = 0LL;
  v12 = 0LL;
  v10 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  QueryMatchesPropStore = CFileSystemPropertyExtractor::_GetQueryMatchesPropStore(this, &v12, &v10);
  if ( !QueryMatchesPropStore )
  {
    v11 = 0LL;
    QueryMatchesPropStore = PSCreatePropertyDescriptionList(&GUID_75bd59aa_f23b_4963_aba4_0b355752a91b, &v11);
    if ( QueryMatchesPropStore >= 0 )
    {
      v9 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
      QueryMatchesPropStore = CFileSystemPropertyExtractor::_GetKnownPropList(this, &PKEY_PropList_TileInfo, &v9);
      if ( QueryMatchesPropStore >= 0 )
      {
        v13 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
        QueryMatchesPropStore = CFileSystemPropertyExtractor::_GetKnownPropList(this, &PKEY_PropList_FullDetails, &v13);
        if ( QueryMatchesPropStore >= 0 )
        {
          QueryMatchesPropStore = CFileSystemPropertyExtractor::_AppendFilteredPkeys(v5, v9, v12, v11);
          if ( QueryMatchesPropStore >= 0 )
          {
            QueryMatchesPropStore = CFileSystemPropertyExtractor::_AppendFilteredPkeys(v6, v13, v12, v11);
            if ( QueryMatchesPropStore >= 0 )
            {
              QueryMatchesPropStore = CFileSystemPropertyExtractor::_AppendFilteredPkeys(v7, v10, 0LL, v11);
              if ( QueryMatchesPropStore >= 0 )
                QueryMatchesPropStore = (**(__int64 (__fastcall ***)(struct IPropertyKeyStore *, GUID *, struct IPropertyDescriptionList **))v11)(
                                          v11,
                                          &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
                                          a2);
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  return (unsigned int)QueryMatchesPropStore;
}
