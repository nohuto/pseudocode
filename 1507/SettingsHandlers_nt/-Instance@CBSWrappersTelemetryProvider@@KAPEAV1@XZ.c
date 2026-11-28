/*
 * XREFs of ?Instance@CBSWrappersTelemetryProvider@@KAPEAV1@XZ @ 0x180113250
 * Callers:
 *     _BaseCbsSession_CBSWrappersTelemetryProvider_::CapabilityVectorFromEnumeration_CbsLanguageFeature_bool___cdecl(CbsLanguageFeature_const_&___ptr64)__::_1_::catch$0 @ 0x18010C341 (_BaseCbsSession_CBSWrappersTelemetryProvider_--CapabilityVectorFromEnumeration_CbsL_ea_18010C341.c)
 *     ?LogInvalidLanguageFeatureOnDemand_@CBSWrappersTelemetryProvider@@QEAAXPEBG0@Z @ 0x18011362C (-LogInvalidLanguageFeatureOnDemand_@CBSWrappersTelemetryProvider@@QEAAXPEBG0@Z.c)
 * Callees:
 *     atexit @ 0x18000D3DC (atexit.c)
 *     ??1Completer@?$static_lazy@VCBSWrappersTelemetryProvider@@@details@wil@@QEAA@XZ @ 0x180110448 (--1Completer@-$static_lazy@VCBSWrappersTelemetryProvider@@@details@wil@@QEAA@XZ.c)
 */

struct CBSWrappersTelemetryProvider *CBSWrappersTelemetryProvider::Instance(void)
{
  _RTL_RUN_ONCE *v1; // [rsp+20h] [rbp-18h] BYREF
  int v2; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+40h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+48h] [rbp+10h] BYREF

  if ( (`CBSWrappersTelemetryProvider::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `CBSWrappersTelemetryProvider::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`CBSWrappersTelemetryProvider::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`CBSWrappersTelemetryProvider::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v2 = 0;
    Context = &qword_180375B28;
    v1 = &`CBSWrappersTelemetryProvider::Instance'::`2'::wrapper;
    qword_180375B28 = (__int64)&ImeSettingsTraceLoggingTelemetry::`vftable';
    wil::details::static_lazy<CBSWrappersTelemetryProvider>::Completer::~Completer((__int64)&v1);
  }
  return (struct CBSWrappersTelemetryProvider *)Context;
}
