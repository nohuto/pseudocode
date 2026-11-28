/*
 * XREFs of ??$SpeechRecognizerRecognizedLanguage@PEBGAEBJ@SpeechPlatformSettingsTelemetry@@SAX$$QEAPEBGAEBJ@Z @ 0x1800E26D8
 * Callers:
 *     ?SetValue@CSpeechRecognizerSetting@Speech@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1800E48B0 (-SetValue@CSpeechRecognizerSetting@Speech@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     atexit @ 0x18000D3DC (atexit.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     _TlgCreateWsz @ 0x180060D78 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180060DB4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180060DDC (_TlgWrite.c)
 *     ?Instance@SpeechPlatformSettingsTraceLogging@@KAPEAV1@XZ @ 0x1800E3FFC (-Instance@SpeechPlatformSettingsTraceLogging@@KAPEAV1@XZ.c)
 */

BOOLEAN __fastcall SpeechPlatformSettingsTelemetry::SpeechRecognizerRecognizedLanguage<unsigned short const *,long const &>(
        LPCWSTR *a1,
        __int64 a2)
{
  BOOLEAN result; // al
  TraceLoggingHProvider v5; // r10
  BOOL fPending; // [rsp+30h] [rbp-68h] BYREF
  LPVOID Context; // [rsp+38h] [rbp-60h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-58h] BYREF
  _BYTE v9[16]; // [rsp+60h] [rbp-38h] BYREF
  __int64 v10; // [rsp+70h] [rbp-28h]
  int v11; // [rsp+78h] [rbp-20h]
  int v12; // [rsp+7Ch] [rbp-1Ch]

  if ( (`SpeechPlatformSettingsTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `SpeechPlatformSettingsTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`SpeechPlatformSettingsTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`SpeechPlatformSettingsTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    qword_180375AE0 = (__int64)&ImeSettingsTraceLoggingTelemetry::`vftable';
    Context = &qword_180375AE0;
    qword_180375AE8 = *((_QWORD *)SpeechPlatformSettingsTraceLogging::Instance() + 1);
    byte_180375AF0 = 0;
    dword_180375AF4 = 1;
    (*(void (__fastcall **)(__int64 *))(qword_180375AE0 + 8))(&qword_180375AE0);
    InitOnceComplete(&`SpeechPlatformSettingsTelemetry::Instance'::`2'::wrapper, 0, &qword_180375AE0);
  }
  result = (unsigned __int8)Context;
  if ( **((_DWORD **)Context + 1) > 5u )
  {
    result = TlgKeywordOn(*((TraceLoggingHProvider *)Context + 1), 0x200000000000uLL);
    if ( result )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v9, *a1);
      v12 = 0;
      v11 = 4;
      v10 = a2;
      return TlgWrite(v5, &unk_180299006, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return result;
}
