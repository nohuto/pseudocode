/*
 * XREFs of ??$Start@AEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@UninstallationRequest@LanguageComponentsInstallerTelemetry@@SA?AV01@AEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@Z @ 0x180212108
 * Callers:
 *     ?RequestFeaturesUninstallation@@YAXAEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@Z @ 0x180212878 (-RequestFeaturesUninstallation@@YAXAEBV-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFe.c)
 * Callees:
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x1800B68F8 (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ?Instance@LanguageComponentsInstallerTelemetry@@KAPEAV1@XZ @ 0x18021250C (-Instance@LanguageComponentsInstallerTelemetry@@KAPEAV1@XZ.c)
 *     ?StartActivity@UninstallationRequest@LanguageComponentsInstallerTelemetry@@QEAAXAEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@Z @ 0x180212C24 (-StartActivity@UninstallationRequest@LanguageComponentsInstallerTelemetry@@QEAAXAEBV-$vector@VCb.c)
 */

struct wil::details::IFailureCallback *__fastcall LanguageComponentsInstallerTelemetry::UninstallationRequest::Start<std::vector<CbsLanguageFeature> const &>(
        struct wil::details::IFailureCallback *a1,
        __int64 a2)
{
  struct LanguageComponentsInstallerTelemetry *v4; // rax

  v4 = LanguageComponentsInstallerTelemetry::Instance();
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
    a1,
    *((_QWORD *)v4 + 1),
    (__int64)"UninstallationRequest");
  *(_QWORD *)a1 = &LanguageComponentsInstallerTelemetry::UninstallationRequest::`vftable';
  LanguageComponentsInstallerTelemetry::UninstallationRequest::StartActivity(a1, a2);
  return a1;
}
