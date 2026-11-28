/*
 * XREFs of ?GetDependencies@CbsLanguageFeature@@QEBA?AV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@XZ @ 0x18011D2C8
 * Callers:
 *     ?GetDependencyTreeDownloadSize@?$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessionIdStore@@@@CA_KAEBVCbsLanguageFeature@@AEAV?$set@VCbsLanguageFeature@@U?$less@VCbsLanguageFeature@@@std@@V?$allocator@VCbsLanguageFeature@@@3@@std@@@Z @ 0x18011D2EC (-GetDependencyTreeDownloadSize@-$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessi.c)
 * Callees:
 *     ??$GetDependencies@VCbsLanguageFeature@@@CbsFeature@@QEBA?AV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@XZ @ 0x18011B74C (--$GetDependencies@VCbsLanguageFeature@@@CbsFeature@@QEBA-AV-$vector@VCbsLanguageFeature@@V-$all.c)
 */

_QWORD *__fastcall CbsLanguageFeature::GetDependencies(__int64 *a1, _QWORD *a2)
{
  CbsFeature::GetDependencies<CbsLanguageFeature>(a1, a2);
  return a2;
}
