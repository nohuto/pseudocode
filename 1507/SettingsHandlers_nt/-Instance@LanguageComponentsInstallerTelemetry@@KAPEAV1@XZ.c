/*
 * XREFs of ?Instance@LanguageComponentsInstallerTelemetry@@KAPEAV1@XZ @ 0x18021250C
 * Callers:
 *     ??$Start@AEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@InstallationRequest@LanguageComponentsInstallerTelemetry@@SA?AV01@AEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@Z @ 0x1802120B4 (--$Start@AEBV-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@@Instal.c)
 *     ??$Start@AEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@UninstallationRequest@LanguageComponentsInstallerTelemetry@@SA?AV01@AEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@Z @ 0x180212108 (--$Start@AEBV-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@@Uninst.c)
 * Callees:
 *     atexit @ 0x18000D3DC (atexit.c)
 *     ??1Completer@?$static_lazy@VLanguageComponentsInstallerTelemetry@@@details@wil@@QEAA@XZ @ 0x180212218 (--1Completer@-$static_lazy@VLanguageComponentsInstallerTelemetry@@@details@wil@@QEAA@XZ.c)
 */

struct LanguageComponentsInstallerTelemetry *LanguageComponentsInstallerTelemetry::Instance(void)
{
  _RTL_RUN_ONCE *v1; // [rsp+20h] [rbp-18h] BYREF
  int v2; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+40h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+48h] [rbp+10h] BYREF

  if ( (`LanguageComponentsInstallerTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `LanguageComponentsInstallerTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`LanguageComponentsInstallerTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`LanguageComponentsInstallerTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v2 = 0;
    Context = &qword_180376910;
    v1 = &`LanguageComponentsInstallerTelemetry::Instance'::`2'::wrapper;
    qword_180376910 = (__int64)&ImeSettingsTraceLoggingTelemetry::`vftable';
    wil::details::static_lazy<LanguageComponentsInstallerTelemetry>::Completer::~Completer((__int64)&v1);
  }
  return (struct LanguageComponentsInstallerTelemetry *)Context;
}
