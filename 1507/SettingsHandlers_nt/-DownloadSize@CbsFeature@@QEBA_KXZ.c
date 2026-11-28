/*
 * XREFs of ?DownloadSize@CbsFeature@@QEBA_KXZ @ 0x18011D008
 * Callers:
 *     ?GetDependencyTreeDownloadSize@?$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessionIdStore@@@@CA_KAEBVCbsLanguageFeature@@AEAV?$set@VCbsLanguageFeature@@U?$less@VCbsLanguageFeature@@@std@@V?$allocator@VCbsLanguageFeature@@@3@@std@@@Z @ 0x18011D2EC (-GetDependencyTreeDownloadSize@-$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessi.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18018910C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

unsigned __int64 __fastcall CbsFeature::DownloadSize(CbsFeature *this)
{
  int v1; // eax
  int v3; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)this + 136LL))(*(_QWORD *)this, &v5);
  if ( v1 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x24,
      (unsigned int)"shell\\inc\\cbswrappers\\cbsfeature.h",
      (const char *)(unsigned int)v1,
      v3);
    __debugbreak();
  }
  return v5;
}
