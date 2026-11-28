/*
 * XREFs of ??$?0AEA_NAEAW4_RADIO_INSTANCE_MEDIA_TYPE@@PEBGH@RadioEnabledActivity@RadioSettingsTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@AEA_NAEAW4_RADIO_INSTANCE_MEDIA_TYPE@@$$QEAPEBG$$QEAH@Z @ 0x18018E12C
 * Callers:
 *     ??$Start@AEA_NAEAW4_RADIO_INSTANCE_MEDIA_TYPE@@PEBGH@RadioEnabledActivity@RadioSettingsTelemetry@@SA?AV01@AEA_NAEAW4_RADIO_INSTANCE_MEDIA_TYPE@@$$QEAPEBG$$QEAH@Z @ 0x18018E6BC (--$Start@AEA_NAEAW4_RADIO_INSTANCE_MEDIA_TYPE@@PEBGH@RadioEnabledActivity@RadioSettingsTelemetry.c)
 * Callees:
 *     atexit @ 0x18000D3DC (atexit.c)
 *     ??0?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x180086168 (--0-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ??1Completer@?$static_lazy@VRadioSettingsTelemetry@@@details@wil@@QEAA@XZ @ 0x18018F02C (--1Completer@-$static_lazy@VRadioSettingsTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?StartActivity@RadioEnabledActivity@RadioSettingsTelemetry@@QEAAX_NHPEBGH@Z @ 0x180192BEC (-StartActivity@RadioEnabledActivity@RadioSettingsTelemetry@@QEAAX_NHPEBGH@Z.c)
 */

RadioSettingsTelemetry::RadioEnabledActivity *__fastcall RadioSettingsTelemetry::RadioEnabledActivity::RadioEnabledActivity(
        RadioSettingsTelemetry::RadioEnabledActivity *this,
        char a2,
        bool *a3,
        int *a4,
        const unsigned __int16 **a5,
        int *a6)
{
  const unsigned __int16 **v9; // r9
  _RTL_RUN_ONCE *v11; // [rsp+30h] [rbp-28h] BYREF
  int v12; // [rsp+38h] [rbp-20h]
  LPVOID Context; // [rsp+60h] [rbp+8h] BYREF
  BOOL fPending; // [rsp+68h] [rbp+10h] BYREF

  LOBYTE(fPending) = a2;
  if ( (`RadioSettingsTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `RadioSettingsTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`RadioSettingsTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`RadioSettingsTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v12 = 0;
    Context = &qword_1803767D8;
    v11 = &`RadioSettingsTelemetry::Instance'::`2'::wrapper;
    qword_1803767D8 = (__int64)&ImeSettingsTraceLoggingTelemetry::`vftable';
    wil::details::static_lazy<RadioSettingsTelemetry>::Completer::~Completer(&v11);
  }
  wil::ActivityBase<1,70368744177664,5>::ActivityBase<1,70368744177664,5>(
    this,
    *((_QWORD *)Context + 1),
    (__int64)"RadioEnabledActivity");
  v9 = a5;
  *(_QWORD *)this = &RadioSettingsTelemetry::RadioEnabledActivity::`vftable';
  RadioSettingsTelemetry::RadioEnabledActivity::StartActivity(this, *a3, *a4, *v9, *a6);
  return this;
}
