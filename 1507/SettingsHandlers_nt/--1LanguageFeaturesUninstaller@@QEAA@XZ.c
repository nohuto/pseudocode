/*
 * XREFs of ??1LanguageFeaturesUninstaller@@QEAA@XZ @ 0x1801104B8
 * Callers:
 *     __lambda_1fe11d54b2de104e8a5ad30ae980be66_::operator()_::_1_::dtor$1 @ 0x180110B8F (__lambda_1fe11d54b2de104e8a5ad30ae980be66_--operator()_--_1_--dtor$1.c)
 * Callees:
 *     ?_Tidy@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAXXZ @ 0x180119378 (-_Tidy@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAXXZ.c)
 */

void __fastcall LanguageFeaturesUninstaller::~LanguageFeaturesUninstaller(LanguageFeaturesUninstaller *this)
{
  std::vector<CbsLanguageFeature>::_Tidy((char *)this + 24);
  std::vector<std::wstring const>::_Tidy(this);
}
