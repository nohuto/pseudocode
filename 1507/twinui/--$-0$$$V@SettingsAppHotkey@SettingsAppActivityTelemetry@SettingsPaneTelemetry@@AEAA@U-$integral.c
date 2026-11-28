/*
 * XREFs of ??$?0$$$V@SettingsAppHotkey@SettingsAppActivityTelemetry@SettingsPaneTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x18026E680
 * Callers:
 *     ?_InvokeSettingsApp@CImmersiveHotkeyNotification@@AEAAJW4HotKey@SettingsPaneTelemetry@@@Z @ 0x18026F864 (-_InvokeSettingsApp@CImmersiveHotkeyNotification@@AEAAJW4HotKey@SettingsPaneTelemetry@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x18007395C (--0-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     atexit @ 0x18013ACD0 (atexit.c)
 *     ??1Completer@?$static_lazy@VSettingsAppActivityTelemetry@SettingsPaneTelemetry@@@details@wil@@QEAA@XZ @ 0x18026E950 (--1Completer@-$static_lazy@VSettingsAppActivityTelemetry@SettingsPaneTelemetry@@@details@wil@@QE.c)
 *     ?StartActivity@SettingsAppHotkey@SettingsAppActivityTelemetry@SettingsPaneTelemetry@@QEAAXXZ @ 0x18026EBE0 (-StartActivity@SettingsAppHotkey@SettingsAppActivityTelemetry@SettingsPaneTelemetry@@QEAAXXZ.c)
 */

SettingsPaneTelemetry::SettingsAppActivityTelemetry::SettingsAppHotkey *__fastcall SettingsPaneTelemetry::SettingsAppActivityTelemetry::SettingsAppHotkey::SettingsAppHotkey(
        SettingsPaneTelemetry::SettingsAppActivityTelemetry::SettingsAppHotkey *this,
        char a2)
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+28h] [rbp-10h]
  LPVOID Context; // [rsp+40h] [rbp+8h] BYREF
  BOOL fPending; // [rsp+48h] [rbp+10h] BYREF

  LOBYTE(fPending) = a2;
  if ( (`SettingsPaneTelemetry::SettingsAppActivityTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `SettingsPaneTelemetry::SettingsAppActivityTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`SettingsPaneTelemetry::SettingsAppActivityTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(
    &`SettingsPaneTelemetry::SettingsAppActivityTelemetry::Instance'::`2'::wrapper,
    0,
    &fPending,
    &Context);
  if ( fPending )
  {
    v5 = 0;
    Context = &qword_180730BD8;
    v4 = &`SettingsPaneTelemetry::SettingsAppActivityTelemetry::Instance'::`2'::wrapper;
    qword_180730BD8 = (__int64)&BackTelemetry::`vftable';
    wil::details::static_lazy<SettingsPaneTelemetry::SettingsAppActivityTelemetry>::Completer::~Completer(&v4);
  }
  wil::ActivityBase<1,70368744177664,5>::ActivityBase<1,70368744177664,5>(
    (__int64)this,
    *((_QWORD *)Context + 1),
    (__int64)"SettingsAppHotkey");
  *(_QWORD *)this = &SettingsPaneTelemetry::SettingsAppActivityTelemetry::SettingsAppHotkey::`vftable';
  SettingsPaneTelemetry::SettingsAppActivityTelemetry::SettingsAppHotkey::StartActivity(this);
  return this;
}
