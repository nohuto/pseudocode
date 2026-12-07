/*
 * XREFs of ?RegisterDataProvider@DataProviderManager@@QEAAJPEAVBamoDataProviderRegistrarStub@@PEAVBamoDataProviderProxy@@@Z
 * Callers:
 *     ?Register@DataProviderRegistrarPrincipal@@MEAAJPEAVBamoDataProviderRegistrarStub@@PEAVBamoDataProviderProxy@@@Z
 * Callees:
 *     ??$emplace@_KAEAPEAVDataProviderProxy@@@?$_Hash@V?$_Umap_traits@_KV?$ComPtr@VDataProviderProxy@@@WRL@Microsoft@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KV?$ComPtr@VDataProviderProxy@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$ComPtr@VDataProviderProxy@@@WRL@Microsoft@@@std@@@std@@@std@@@std@@_N@1@$$QEA_KAEAPEAVDataProviderProxy@@@Z
 *     ??$GetUniqueId@VBamoDataProviderProxy@@@DataProviderHelper@@YA_KPEAVBamoDataProviderProxy@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_3783254331@@@details@wil@@QEAA_NXZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?GetDataSourceProxy@DataProviderManager@@QEAAPEAVBamoDataSourceProxy@@_K0@Z
 *     ?RegisterReader@DataSourceProxy@@QEAAJPEAVCDataSourceReader@@@Z
 *     ?RemoveProcessedReadersFromReadyList@DataProviderManager@@AEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall DataProviderManager::RegisterDataProvider(
        DataProviderManager *this,
        struct BamoDataProviderRegistrarStub *a2,
        struct BamoDataProviderProxy *a3)
{
  __int64 v6; // rax
  __int64 **v7; // rdi
  __int64 v8; // r14
  __int64 **i; // rbp
  __int64 *v10; // rsi
  struct BamoDataSourceProxy *DataSourceProxy; // rax
  int v12; // eax
  const char *v13; // r9
  _BYTE v15[56]; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 Unique; // [rsp+60h] [rbp+8h] BYREF
  void (__fastcall ***v18)(_QWORD); // [rsp+68h] [rbp+10h] BYREF

  v18 = (void (__fastcall ***)(_QWORD))a3;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_3783254331>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_3783254331>::GetImpl'::`2'::impl) )
  {
    *((_QWORD *)a3 + 9) = this;
  }
  Unique = DataProviderHelper::GetUniqueId<BamoDataProviderProxy>((__int64)a3);
  std::_Hash<std::_Umap_traits<unsigned __int64,Microsoft::WRL::ComPtr<DataProviderProxy>,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,Microsoft::WRL::ComPtr<DataProviderProxy>>>,0>>::emplace<unsigned __int64,DataProviderProxy * &>(
    (float *)this + 10,
    (__int64)v15,
    (unsigned __int8 *)&Unique,
    &v18);
  if ( v15[8] )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_3783254331>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_3783254331>::GetImpl'::`2'::impl) )
    {
      v18[9] = (void (__fastcall **)(_QWORD))this;
    }
    v6 = DataProviderHelper::GetUniqueId<BamoDataProviderProxy>((__int64)a3);
    v7 = (__int64 **)*((_QWORD *)this + 13);
    v8 = v6;
    for ( i = (__int64 **)*((_QWORD *)this + 14); v7 != i; ++v7 )
    {
      v10 = *v7;
      if ( (*v7)[9] == v8 )
      {
        DataSourceProxy = DataProviderManager::GetDataSourceProxy(this, v8, v10[10]);
        if ( DataSourceProxy )
        {
          v12 = DataSourceProxy::RegisterReader(DataSourceProxy, (struct CDataSourceReader *)v10);
          if ( ((v12 + 0x80000000) & 0x80000000) == 0 && v12 != -2147024891 )
          {
            wil::details::in1diag3::_FailFast_Unexpected(
              retaddr,
              250LL,
              (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\dataprovidermanager.cpp",
              v13);
          }
          *((_BYTE *)*v7 + 88) &= ~2u;
        }
      }
    }
    DataProviderManager::RemoveProcessedReadersFromReadyList(this);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      212LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\dataprovidermanager.cpp",
      (const char *)0x800700B7LL);
    return 2147942583LL;
  }
}
