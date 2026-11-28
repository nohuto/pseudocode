/*
 * XREFs of ??$FlightSettingsEnablePreviewBuildsChange@KAEBW4FlightingAdminFlowFlags@@@FlightSettingsTelemetryClass@@SAX$$QEAKAEBW4FlightingAdminFlowFlags@@@Z @ 0x18019F160
 * Callers:
 *     ?_NotifyOptInChange@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@AEAAXXZ @ 0x1801A1FC4 (-_NotifyOptInChange@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_NotifyOptOut@CFlightsMusOptOutLink@DataModel@SystemSettings@@AEAAXXZ @ 0x1801A206C (-_NotifyOptOut@CFlightsMusOptOutLink@DataModel@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     atexit @ 0x18000D3DC (atexit.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180060DB4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180060DDC (_TlgWrite.c)
 *     ?Instance@FlightSettingsTelemetryProvider@@KAPEAV1@XZ @ 0x18019D730 (-Instance@FlightSettingsTelemetryProvider@@KAPEAV1@XZ.c)
 */

BOOLEAN __fastcall FlightSettingsTelemetryClass::FlightSettingsEnablePreviewBuildsChange<unsigned long,enum FlightingAdminFlowFlags const &>(
        __int64 a1)
{
  BOOLEAN result; // al
  const struct _TlgProvider_t *v3; // rcx
  const struct _TlgProvider_t *v4; // rcx
  int v5; // [rsp+38h] [rbp-9h] BYREF
  BOOL fPending; // [rsp+3Ch] [rbp-5h] BYREF
  LPVOID Context; // [rsp+40h] [rbp-1h] BYREF
  _BYTE pData[32]; // [rsp+48h] [rbp+7h] BYREF
  __int64 v9; // [rsp+68h] [rbp+27h]
  int v10; // [rsp+70h] [rbp+2Fh]
  int v11; // [rsp+74h] [rbp+33h]
  int *v12; // [rsp+78h] [rbp+37h]
  int v13; // [rsp+80h] [rbp+3Fh]
  int v14; // [rsp+84h] [rbp+43h]

  if ( (`FlightSettingsTelemetryClass::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `FlightSettingsTelemetryClass::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`FlightSettingsTelemetryClass::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`FlightSettingsTelemetryClass::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    qword_180375D28 = (__int64)&ImeSettingsTraceLoggingTelemetry::`vftable';
    Context = &qword_180375D28;
    qword_180375D30 = *((_QWORD *)FlightSettingsTelemetryProvider::Instance() + 1);
    byte_180375D38 = 0;
    dword_180375D3C = 1;
    (*(void (__fastcall **)(__int64 *))(qword_180375D28 + 8))(&qword_180375D28);
    InitOnceComplete(&`FlightSettingsTelemetryClass::Instance'::`2'::wrapper, 0, &qword_180375D28);
  }
  result = (unsigned __int8)Context;
  v3 = (const struct _TlgProvider_t *)*((_QWORD *)Context + 1);
  if ( *(_DWORD *)v3 > 5u )
  {
    result = TlgKeywordOn(v3, 0x800000000000uLL);
    if ( result )
    {
      v11 = 0;
      v14 = 0;
      v10 = 4;
      v12 = &v5;
      v13 = 4;
      v9 = a1;
      v5 = 2;
      return TlgWrite(v4, &unk_18029F612, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return result;
}
