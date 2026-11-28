/*
 * XREFs of ??1InstallationRequest@LanguageComponentsInstallerTelemetry@@QEAA@XZ @ 0x180212288
 * Callers:
 *     ?RequestFeaturesInstallation@@YAXAEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@Z @ 0x180212758 (-RequestFeaturesInstallation@@YAXAEBV-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeat.c)
 *     _RequestFeaturesInstallation_::_1_::dtor$0 @ 0x180212842 (_RequestFeaturesInstallation_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800BB1F0 (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall LanguageComponentsInstallerTelemetry::InstallationRequest::~InstallationRequest(
        LanguageComponentsInstallerTelemetry::InstallationRequest *this)
{
  *(_QWORD *)this = &LanguageComponentsInstallerTelemetry::InstallationRequest::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy((__int64)this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}
