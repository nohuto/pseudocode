/*
 * XREFs of ??$FlightSettingsButtonPressed@AEAHAEAW4PilotErrorState@@AEAW41@AEA_KAEAJ@FlightSettingsTelemetryClass@@SAXAEAHAEAW4PilotErrorState@@1AEA_KAEAJ@Z @ 0x18019EFB0
 * Callers:
 *     _lambda_0d6d751f3afdebb275c5c268434b1831_::operator() @ 0x18019FE6C (_lambda_0d6d751f3afdebb275c5c268434b1831_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     atexit @ 0x18000D3DC (atexit.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180060DB4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180060DDC (_TlgWrite.c)
 *     ?Instance@FlightSettingsTelemetryProvider@@KAPEAV1@XZ @ 0x18019D730 (-Instance@FlightSettingsTelemetryProvider@@KAPEAV1@XZ.c)
 */

BOOLEAN __fastcall FlightSettingsTelemetryClass::FlightSettingsButtonPressed<int &,enum PilotErrorState &,enum PilotErrorState &,unsigned __int64 &,long &>(
        __int64 a1,
        int *a2,
        int *a3,
        __int64 a4,
        __int64 a5)
{
  BOOLEAN result; // al
  const struct _TlgProvider_t *v10; // rcx
  const struct _TlgProvider_t *v11; // rcx
  int v12; // eax
  int v13; // [rsp+38h] [rbp-61h] BYREF
  BOOL fPending; // [rsp+3Ch] [rbp-5Dh] BYREF
  int v15; // [rsp+40h] [rbp-59h] BYREF
  LPVOID Context; // [rsp+48h] [rbp-51h] BYREF
  _BYTE pData[32]; // [rsp+58h] [rbp-41h] BYREF
  __int64 v18; // [rsp+78h] [rbp-21h]
  int v19; // [rsp+80h] [rbp-19h]
  int v20; // [rsp+84h] [rbp-15h]
  int *v21; // [rsp+88h] [rbp-11h]
  int v22; // [rsp+90h] [rbp-9h]
  int v23; // [rsp+94h] [rbp-5h]
  int *v24; // [rsp+98h] [rbp-1h]
  int v25; // [rsp+A0h] [rbp+7h]
  int v26; // [rsp+A4h] [rbp+Bh]
  __int64 v27; // [rsp+A8h] [rbp+Fh]
  int v28; // [rsp+B0h] [rbp+17h]
  int v29; // [rsp+B4h] [rbp+1Bh]
  __int64 v30; // [rsp+B8h] [rbp+1Fh]
  int v31; // [rsp+C0h] [rbp+27h]
  int v32; // [rsp+C4h] [rbp+2Bh]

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
  v10 = (const struct _TlgProvider_t *)*((_QWORD *)Context + 1);
  if ( *(_DWORD *)v10 > 5u )
  {
    result = TlgKeywordOn(v10, 0x400000000000uLL);
    if ( result )
    {
      v12 = *a2;
      v20 = 0;
      v23 = 0;
      v26 = 0;
      v29 = 0;
      v32 = 0;
      v15 = v12;
      v21 = &v15;
      v13 = *a3;
      v24 = &v13;
      v30 = a5;
      v18 = a1;
      v19 = 4;
      v22 = 4;
      v25 = 4;
      v27 = a4;
      v28 = 8;
      v31 = 4;
      return TlgWrite(v11, &unk_18029F659, 0LL, 0LL, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return result;
}
