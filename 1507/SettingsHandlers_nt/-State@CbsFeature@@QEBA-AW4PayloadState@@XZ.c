/*
 * XREFs of ?State@CbsFeature@@QEBA?AW4PayloadState@@XZ @ 0x180114578
 * Callers:
 *     ?IsInstalled@?$BaseCbsLanguageSession@VCBSWrappersTelemetryProvider@@@@CA_NAEBVCbsLanguageFeature@@@Z @ 0x1801132E0 (-IsInstalled@-$BaseCbsLanguageSession@VCBSWrappersTelemetryProvider@@@@CA_NAEBVCbsLanguageFeatur.c)
 *     ?GetActualPayloadState@?$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessionIdStore@@@@AEBA?AW4PayloadState@@AEBVCbsLanguageFeature@@@Z @ 0x18011D17C (-GetActualPayloadState@-$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessionIdStor.c)
 *     ?GetDependencyTreeDownloadSize@?$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessionIdStore@@@@CA_KAEBVCbsLanguageFeature@@AEAV?$set@VCbsLanguageFeature@@U?$less@VCbsLanguageFeature@@@std@@V?$allocator@VCbsLanguageFeature@@@3@@std@@@Z @ 0x18011D2EC (-GetDependencyTreeDownloadSize@-$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessi.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18018910C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CbsFeature::State(_QWORD *a1)
{
  const char *v1; // r9
  __int64 result; // rax
  int v3; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = (const char *)(*(unsigned int (__fastcall **)(_QWORD, int *))(*(_QWORD *)*a1 + 152LL))(*a1, &v5);
  result = 0LL;
  if ( (int)v1 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x32,
      (unsigned int)"shell\\inc\\cbswrappers\\cbsfeature.h",
      v1,
      v3);
    __debugbreak();
  }
  if ( v5 >= 5 )
  {
    if ( v5 == 5 )
    {
      return 3LL;
    }
    else
    {
      LOBYTE(result) = v5 != 6;
      return (unsigned int)(result + 4);
    }
  }
  return result;
}
