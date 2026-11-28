/*
 * XREFs of ?Instance@KeyboardSettingsTelemetry@@KAPEAV1@XZ @ 0x1800DFE8C
 * Callers:
 *     ?SetValue@CKeyboardSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800DFFB0 (-SetValue@CKeyboardSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SettingChanged_@KeyboardSettingsTelemetry@@QEBAXPEBG_N@Z @ 0x1800E01CC (-SettingChanged_@KeyboardSettingsTelemetry@@QEBAXPEBG_N@Z.c)
 * Callees:
 *     atexit @ 0x18000D3DC (atexit.c)
 *     ??1Completer@?$static_lazy@VKeyboardSettingsTelemetry@@@details@wil@@QEAA@XZ @ 0x1800DFD38 (--1Completer@-$static_lazy@VKeyboardSettingsTelemetry@@@details@wil@@QEAA@XZ.c)
 */

struct KeyboardSettingsTelemetry *KeyboardSettingsTelemetry::Instance(void)
{
  _RTL_RUN_ONCE *v1; // [rsp+20h] [rbp-18h] BYREF
  int v2; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+40h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+48h] [rbp+10h] BYREF

  if ( (`KeyboardSettingsTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `KeyboardSettingsTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`KeyboardSettingsTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`KeyboardSettingsTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v2 = 0;
    Context = &qword_180376608;
    v1 = &`KeyboardSettingsTelemetry::Instance'::`2'::wrapper;
    qword_180376608 = (__int64)&ImeSettingsTraceLoggingTelemetry::`vftable';
    wil::details::static_lazy<KeyboardSettingsTelemetry>::Completer::~Completer((__int64)&v1);
  }
  return (struct KeyboardSettingsTelemetry *)Context;
}
