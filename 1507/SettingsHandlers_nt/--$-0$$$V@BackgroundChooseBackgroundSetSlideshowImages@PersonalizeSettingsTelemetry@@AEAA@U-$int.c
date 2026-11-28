/*
 * XREFs of ??$?0$$$V@BackgroundChooseBackgroundSetSlideshowImages@PersonalizeSettingsTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x180140664
 * Callers:
 *     ??$Start@$$$V@BackgroundChooseBackgroundSetSlideshowImages@PersonalizeSettingsTelemetry@@SA?AV01@XZ @ 0x180141CE8 (--$Start@$$$V@BackgroundChooseBackgroundSetSlideshowImages@PersonalizeSettingsTelemetry@@SA-AV01.c)
 * Callees:
 *     atexit @ 0x18000D3DC (atexit.c)
 *     ??0?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x180086168 (--0-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ??1Completer@?$static_lazy@VPersonalizeSettingsTelemetry@@@details@wil@@QEAA@XZ @ 0x180142608 (--1Completer@-$static_lazy@VPersonalizeSettingsTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?StartActivity@BackgroundChooseBackgroundSetSlideshowImages@PersonalizeSettingsTelemetry@@QEAAXXZ @ 0x180146AD4 (-StartActivity@BackgroundChooseBackgroundSetSlideshowImages@PersonalizeSettingsTelemetry@@QEAAXX.c)
 */

PersonalizeSettingsTelemetry::BackgroundChooseBackgroundSetSlideshowImages *__fastcall PersonalizeSettingsTelemetry::BackgroundChooseBackgroundSetSlideshowImages::BackgroundChooseBackgroundSetSlideshowImages(
        PersonalizeSettingsTelemetry::BackgroundChooseBackgroundSetSlideshowImages *this,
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
    wil::details::static_lazy<PersonalizeSettingsTelemetry>::Completer::~Completer(&v4);
  }
  wil::ActivityBase<1,70368744177664,5>::ActivityBase<1,70368744177664,5>(
    this,
    *((_QWORD *)Context + 1),
    (__int64)"BackgroundChooseBackgroundSetSlideshowImages");
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::BackgroundChooseBackgroundSetSlideshowImages::`vftable';
  PersonalizeSettingsTelemetry::BackgroundChooseBackgroundSetSlideshowImages::StartActivity(this);
  return this;
}
