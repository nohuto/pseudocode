/*
 * XREFs of ??1LanguageFeaturesRegistrar@@QEAA@XZ @ 0x18011CAC8
 * Callers:
 *     ??1CLanguageFeaturesOnDemandSingleton@@UEAA@XZ @ 0x180009580 (--1CLanguageFeaturesOnDemandSingleton@@UEAA@XZ.c)
 *     _CLanguageFeaturesOnDemandSingleton::_CLanguageFeaturesOnDemandSingleton_::_1_::dtor$1 @ 0x1800095C6 (_CLanguageFeaturesOnDemandSingleton--_CLanguageFeaturesOnDemandSingleton_--_1_--dtor$1.c)
 *     _CLanguageFeaturesOnDemandSingleton::CLanguageFeaturesOnDemandSingleton_::_1_::dtor$2 @ 0x18001627B (_CLanguageFeaturesOnDemandSingleton--CLanguageFeaturesOnDemandSingleton_--_1_--dtor$2.c)
 *     ??$swap@VLanguageFeaturesRegistrar@@@std@@YAXAEAVLanguageFeaturesRegistrar@@0@Z @ 0x18011C928 (--$swap@VLanguageFeaturesRegistrar@@@std@@YAXAEAVLanguageFeaturesRegistrar@@0@Z.c)
 *     _std::swap_LanguageFeaturesRegistrar__::_1_::dtor$0 @ 0x18011C9BA (_std--swap_LanguageFeaturesRegistrar__--_1_--dtor$0.c)
 *     _lambda_f057a6451cf0c3b95d310040418d398a_::operator() @ 0x18011CDA0 (_lambda_f057a6451cf0c3b95d310040418d398a_--operator().c)
 *     __lambda_f057a6451cf0c3b95d310040418d398a_::operator()_::_1_::dtor$0 @ 0x18011CE24 (__lambda_f057a6451cf0c3b95d310040418d398a_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?erase@?$_Tree@V?$_Tmap_traits@W4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@U?$less@W4PayloadType@@@3@V?$allocator@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@std@@@std@@@2@0@Z @ 0x18011E380 (-erase@-$_Tree@V-$_Tmap_traits@W4PayloadType@@V-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLa.c)
 */

void __fastcall LanguageFeaturesRegistrar::~LanguageFeaturesRegistrar(LanguageFeaturesRegistrar *this)
{
  void **v1; // rbx
  char v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = (void **)((char *)this + 24);
  std::_Tree<std::_Tmap_traits<enum PayloadType,std::vector<CbsLanguageFeature>,std::less<enum PayloadType>,std::allocator<std::pair<enum PayloadType const,std::vector<CbsLanguageFeature>>>,0>>::erase(
    (char *)this + 24,
    &v3,
    **((_QWORD **)this + 3),
    *((_QWORD *)this + 3));
  operator delete(*v1);
  std::vector<_GUID>::_Tidy(this);
}
