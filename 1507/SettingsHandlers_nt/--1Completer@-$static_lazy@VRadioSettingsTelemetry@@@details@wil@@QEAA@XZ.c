/*
 * XREFs of ??1Completer@?$static_lazy@VRadioSettingsTelemetry@@@details@wil@@QEAA@XZ @ 0x18018F02C
 * Callers:
 *     ??$?0AEA_N@AirplaneModeEnabledActivity@RadioSettingsTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@AEA_N@Z @ 0x18018E05C (--$-0AEA_N@AirplaneModeEnabledActivity@RadioSettingsTelemetry@@AEAA@U-$integral_constant@D$0A@@w.c)
 *     ??$?0AEA_NAEAW4_RADIO_INSTANCE_MEDIA_TYPE@@PEBGH@RadioEnabledActivity@RadioSettingsTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@AEA_NAEAW4_RADIO_INSTANCE_MEDIA_TYPE@@$$QEAPEBG$$QEAH@Z @ 0x18018E12C (--$-0AEA_NAEAW4_RADIO_INSTANCE_MEDIA_TYPE@@PEBGH@RadioEnabledActivity@RadioSettingsTelemetry@@AE.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Instance@SettingsHandlersLogging@@KAPEAV1@XZ @ 0x1801562DC (-Instance@SettingsHandlersLogging@@KAPEAV1@XZ.c)
 */

BOOL __fastcall wil::details::static_lazy<RadioSettingsTelemetry>::Completer::~Completer(__int64 a1)
{
  LPINIT_ONCE v2; // rdi
  _RTL_RUN_ONCE v3; // rdx
  _RTL_RUN_ONCE v4; // rax

  if ( !*(_DWORD *)(a1 + 8) )
  {
    v2 = *(LPINIT_ONCE *)a1;
    v3.Ptr = *(PVOID *)((char *)SettingsHandlersLogging::Instance() + 8);
    v4.Ptr = v2[1].Ptr;
    v2[2].Ptr = v3.Ptr;
    LOBYTE(v2[3].Ptr) = 0;
    HIDWORD(v2[3].Ptr) = 1;
    (*((void (__fastcall **)(LPINIT_ONCE))v4.Ptr + 1))(v2 + 1);
  }
  return InitOnceComplete(*(LPINIT_ONCE *)a1, *(_DWORD *)(a1 + 8), (LPVOID)(*(_QWORD *)a1 + 8LL));
}
