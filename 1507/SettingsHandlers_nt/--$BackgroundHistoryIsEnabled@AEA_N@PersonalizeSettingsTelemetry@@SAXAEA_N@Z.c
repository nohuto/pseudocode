/*
 * XREFs of ??$BackgroundHistoryIsEnabled@AEA_N@PersonalizeSettingsTelemetry@@SAXAEA_N@Z @ 0x18014AC6C
 * Callers:
 *     ?GetNamedValue@BackgroundHistory@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18014B490 (-GetNamedValue@BackgroundHistory@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIIns.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     atexit @ 0x18000D3DC (atexit.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180060DB4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180060DDC (_TlgWrite.c)
 *     ?Instance@PersonalizeSettingsLogging@@KAPEAV1@XZ @ 0x180144E54 (-Instance@PersonalizeSettingsLogging@@KAPEAV1@XZ.c)
 */

BOOLEAN __fastcall PersonalizeSettingsTelemetry::BackgroundHistoryIsEnabled<bool &>(__int64 a1)
{
  BOOLEAN result; // al
  const struct _TlgProvider_t *v3; // rcx
  const struct _TlgProvider_t *v4; // rcx
  BOOL fPending; // [rsp+30h] [rbp-58h] BYREF
  LPVOID Context; // [rsp+38h] [rbp-50h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v8; // [rsp+60h] [rbp-28h]
  int v9; // [rsp+68h] [rbp-20h]
  int v10; // [rsp+6Ch] [rbp-1Ch]

  if ( (`PersonalizeSettingsTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `PersonalizeSettingsTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`PersonalizeSettingsTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`PersonalizeSettingsTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    qword_180375BD8 = (__int64)&ImeSettingsTraceLoggingTelemetry::`vftable';
    Context = &qword_180375BD8;
    qword_180375BE0 = *((_QWORD *)PersonalizeSettingsLogging::Instance() + 1);
    byte_180375BE8 = 0;
    dword_180375BEC = 1;
    (*(void (__fastcall **)(__int64 *))(qword_180375BD8 + 8))(&qword_180375BD8);
    InitOnceComplete(&`PersonalizeSettingsTelemetry::Instance'::`2'::wrapper, 0, &qword_180375BD8);
  }
  result = (unsigned __int8)Context;
  v3 = (const struct _TlgProvider_t *)*((_QWORD *)Context + 1);
  if ( *(_DWORD *)v3 > 5u )
  {
    result = TlgKeywordOn(v3, 0x200000000000uLL);
    if ( result )
    {
      v10 = 0;
      v8 = a1;
      v9 = 1;
      return TlgWrite(v4, &unk_18029B66B, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return result;
}
