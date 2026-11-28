/*
 * XREFs of ??$UserWordRegistered@AEAPEBDAEA_NAEAPEBD@ImeSettingsTraceLoggingTelemetry@@SAXAEAPEBDAEA_N0@Z @ 0x1800FC76C
 * Callers:
 *     ?TelemetryRegisterUserWord@CIMECommonLogic@@QEAAX_NW4IMEErrorCode@@@Z @ 0x180105A80 (-TelemetryRegisterUserWord@CIMECommonLogic@@QEAAX_NW4IMEErrorCode@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     atexit @ 0x18000D3DC (atexit.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     _TlgCreateSz @ 0x180060D44 (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x180060DB4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180060DDC (_TlgWrite.c)
 *     ?Instance@ImeSettingsTraceLogging@@KAPEAV1@XZ @ 0x180101AA8 (-Instance@ImeSettingsTraceLogging@@KAPEAV1@XZ.c)
 */

BOOLEAN __fastcall ImeSettingsTraceLoggingTelemetry::UserWordRegistered<char const * &,bool &,char const * &>(
        LPCSTR *a1,
        __int64 a2,
        const CHAR **a3)
{
  BOOLEAN result; // al
  const CHAR *v7; // rdx
  TraceLoggingHProvider v8; // r10
  BOOL fPending; // [rsp+30h] [rbp-88h] BYREF
  LPVOID Context; // [rsp+38h] [rbp-80h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-78h] BYREF
  _BYTE v12[16]; // [rsp+60h] [rbp-58h] BYREF
  __int64 v13; // [rsp+70h] [rbp-48h]
  int v14; // [rsp+78h] [rbp-40h]
  int v15; // [rsp+7Ch] [rbp-3Ch]
  _BYTE v16[16]; // [rsp+80h] [rbp-38h] BYREF

  if ( (`ImeSettingsTraceLoggingTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `ImeSettingsTraceLoggingTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`ImeSettingsTraceLoggingTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`ImeSettingsTraceLoggingTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    qword_180376768 = (__int64)&ImeSettingsTraceLoggingTelemetry::`vftable';
    Context = &qword_180376768;
    qword_180376770 = *((_QWORD *)ImeSettingsTraceLogging::Instance() + 1);
    byte_180376778 = 0;
    dword_18037677C = 1;
    (*(void (__fastcall **)(__int64 *))(qword_180376768 + 8))(&qword_180376768);
    InitOnceComplete(&`ImeSettingsTraceLoggingTelemetry::Instance'::`2'::wrapper, 0, &qword_180376768);
  }
  result = (unsigned __int8)Context;
  if ( **((_DWORD **)Context + 1) > 5u )
  {
    result = TlgKeywordOn(*((TraceLoggingHProvider *)Context + 1), 0x400000000000uLL);
    if ( result )
    {
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v12, *a1);
      v15 = 0;
      v7 = *a3;
      v13 = a2;
      v14 = 1;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v16, v7);
      return TlgWrite(v8, &unk_180299064, 0LL, 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return result;
}
