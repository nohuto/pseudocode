/*
 * XREFs of ?CreateFromId@CbsLanguageSessionFactory@@QEBA?AV?$BaseCbsLanguageSession@VCBSWrappersTelemetryProvider@@@@PEBG@Z @ 0x18011CFD4
 * Callers:
 *     ?GetActualPayloadState@?$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessionIdStore@@@@AEBA?AW4PayloadState@@AEBVCbsLanguageFeature@@@Z @ 0x18011D17C (-GetActualPayloadState@-$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessionIdStor.c)
 * Callees:
 *     ??0?$BaseCbsSession@VCBSWrappersTelemetryProvider@@@@QEAA@PEBGW4CbsSessionType@@@Z @ 0x18010F380 (--0-$BaseCbsSession@VCBSWrappersTelemetryProvider@@@@QEAA@PEBGW4CbsSessionType@@@Z.c)
 */

__int64 *__fastcall CbsLanguageSessionFactory::CreateFromId(__int64 a1, __int64 *a2)
{
  BaseCbsSession<CBSWrappersTelemetryProvider>::BaseCbsSession<CBSWrappersTelemetryProvider>(a2);
  return a2;
}
