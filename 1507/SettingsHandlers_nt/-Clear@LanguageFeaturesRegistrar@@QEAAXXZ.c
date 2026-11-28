/*
 * XREFs of ?Clear@LanguageFeaturesRegistrar@@QEAAXXZ @ 0x18011CFAC
 * Callers:
 *     ?OnSingletonDeinit@CLanguageFeaturesOnDemandSingleton@@MEAAXXZ @ 0x18011D920 (-OnSingletonDeinit@CLanguageFeaturesOnDemandSingleton@@MEAAXXZ.c)
 * Callees:
 *     ?clear@?$_Tree@V?$_Tmap_traits@W4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@U?$less@W4PayloadType@@@3@V?$allocator@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@3@$0A@@std@@@std@@QEAAXXZ @ 0x18011E344 (-clear@-$_Tree@V-$_Tmap_traits@W4PayloadType@@V-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLa.c)
 */

void __fastcall LanguageFeaturesRegistrar::Clear(LanguageFeaturesRegistrar *this)
{
  std::_Tree<std::_Tmap_traits<enum PayloadType,std::vector<CbsLanguageFeature>,std::less<enum PayloadType>,std::allocator<std::pair<enum PayloadType const,std::vector<CbsLanguageFeature>>>,0>>::clear((char *)this + 24);
  *((_QWORD *)this + 1) = *(_QWORD *)this;
}
