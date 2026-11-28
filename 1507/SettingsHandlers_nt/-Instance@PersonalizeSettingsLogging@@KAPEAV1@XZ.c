/*
 * XREFs of ?Instance@PersonalizeSettingsLogging@@KAPEAV1@XZ @ 0x180144E54
 * Callers:
 *     ??1Completer@?$static_lazy@VPersonalizeSettingsTelemetry@@@details@wil@@QEAA@XZ @ 0x180142608 (--1Completer@-$static_lazy@VPersonalizeSettingsTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ??$BackgroundHistoryIsEnabled@AEA_N@PersonalizeSettingsTelemetry@@SAXAEA_N@Z @ 0x18014AC6C (--$BackgroundHistoryIsEnabled@AEA_N@PersonalizeSettingsTelemetry@@SAXAEA_N@Z.c)
 *     ??$ScreenSaverLinkGetIsApplicable@_N@PersonalizeSettingsTelemetry@@SAX$$QEA_N@Z @ 0x18015AF9C (--$ScreenSaverLinkGetIsApplicable@_N@PersonalizeSettingsTelemetry@@SAX$$QEA_N@Z.c)
 *     ??$SlideshowAdvancedLinkGetIsApplicable@_N@PersonalizeSettingsTelemetry@@SAX$$QEA_N@Z @ 0x18015B0E4 (--$SlideshowAdvancedLinkGetIsApplicable@_N@PersonalizeSettingsTelemetry@@SAX$$QEA_N@Z.c)
 *     ??$SlideshowAdvancedLinkGetIsEnabled@_N@PersonalizeSettingsTelemetry@@SAX$$QEA_N@Z @ 0x18015B22C (--$SlideshowAdvancedLinkGetIsEnabled@_N@PersonalizeSettingsTelemetry@@SAX$$QEA_N@Z.c)
 *     ??$SlideshowFolderPickerGetIsApplicable@_N@PersonalizeSettingsTelemetry@@SAX$$QEA_N@Z @ 0x18015B404 (--$SlideshowFolderPickerGetIsApplicable@_N@PersonalizeSettingsTelemetry@@SAX$$QEA_N@Z.c)
 *     ??$SlideshowFolderPickerGetIsEnabled@_N@PersonalizeSettingsTelemetry@@SAX$$QEA_N@Z @ 0x18015B54C (--$SlideshowFolderPickerGetIsEnabled@_N@PersonalizeSettingsTelemetry@@SAX$$QEA_N@Z.c)
 *     ??$SlideshowSourceManagerGetIsApplicable@_N@PersonalizeSettingsTelemetry@@SAX$$QEA_N@Z @ 0x18015B694 (--$SlideshowSourceManagerGetIsApplicable@_N@PersonalizeSettingsTelemetry@@SAX$$QEA_N@Z.c)
 *     ??$SlideshowSourceManagerGetIsEnabled@_N@PersonalizeSettingsTelemetry@@SAX$$QEA_N@Z @ 0x18015B7DC (--$SlideshowSourceManagerGetIsEnabled@_N@PersonalizeSettingsTelemetry@@SAX$$QEA_N@Z.c)
 * Callees:
 *     atexit @ 0x18000D3DC (atexit.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x180059B68 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 */

struct PersonalizeSettingsLogging *PersonalizeSettingsLogging::Instance(void)
{
  void *v0; // r8
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (`PersonalizeSettingsLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `PersonalizeSettingsLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`PersonalizeSettingsLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`PersonalizeSettingsLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_180375BF8;
    qword_180375BF8[0] = &PersonalizeSettingsLogging::`vftable';
    qword_180375C10 = (__int64)&`PersonalizeSettingsLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_180375BF8,
      (const struct _TlgProvider_t *)&`PersonalizeSettingsLogging::StaticHandle::StaticHandle'::`2'::__hInner,
      v0);
    InitOnceComplete(&`PersonalizeSettingsLogging::Instance'::`2'::wrapper, 0, qword_180375BF8);
  }
  return (struct PersonalizeSettingsLogging *)Context;
}
