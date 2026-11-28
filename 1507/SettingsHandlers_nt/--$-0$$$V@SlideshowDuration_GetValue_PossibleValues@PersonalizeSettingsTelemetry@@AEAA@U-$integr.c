/*
 * XREFs of ??$?0$$$V@SlideshowDuration_GetValue_PossibleValues@PersonalizeSettingsTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x180159908
 * Callers:
 *     ??$Start@$$$V@SlideshowDuration_GetValue_PossibleValues@PersonalizeSettingsTelemetry@@SA?AV01@XZ @ 0x18015B924 (--$Start@$$$V@SlideshowDuration_GetValue_PossibleValues@PersonalizeSettingsTelemetry@@SA-AV01@XZ.c)
 * Callees:
 *     atexit @ 0x18000D3DC (atexit.c)
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x1800B68F8 (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ??1Completer@?$static_lazy@VPersonalizeSettingsTelemetry@@@details@wil@@QEAA@XZ @ 0x180142608 (--1Completer@-$static_lazy@VPersonalizeSettingsTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?StartActivity@SlideshowDuration_GetValue_PossibleValues@PersonalizeSettingsTelemetry@@QEAAXXZ @ 0x18015E42C (-StartActivity@SlideshowDuration_GetValue_PossibleValues@PersonalizeSettingsTelemetry@@QEAAXXZ.c)
 */

struct wil::details::IFailureCallback *__fastcall PersonalizeSettingsTelemetry::SlideshowDuration_GetValue_PossibleValues::SlideshowDuration_GetValue_PossibleValues(
        struct wil::details::IFailureCallback *a1,
        char a2)
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+28h] [rbp-10h]
  LPVOID Context; // [rsp+40h] [rbp+8h] BYREF
  BOOL fPending; // [rsp+48h] [rbp+10h] BYREF

  LOBYTE(fPending) = a2;
  if ( (`PersonalizeSettingsTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `PersonalizeSettingsTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`PersonalizeSettingsTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`PersonalizeSettingsTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v5 = 0;
    Context = &qword_180375BD8;
    v4 = &`PersonalizeSettingsTelemetry::Instance'::`2'::wrapper;
    qword_180375BD8 = (__int64)&ImeSettingsTraceLoggingTelemetry::`vftable';
    wil::details::static_lazy<PersonalizeSettingsTelemetry>::Completer::~Completer((__int64)&v4);
  }
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
    a1,
    *((_QWORD *)Context + 1),
    (__int64)"SlideshowDuration_GetValue_PossibleValues");
  *(_QWORD *)a1 = &PersonalizeSettingsTelemetry::SlideshowDuration_GetValue_PossibleValues::`vftable';
  PersonalizeSettingsTelemetry::SlideshowDuration_GetValue_PossibleValues::StartActivity(a1);
  return a1;
}
