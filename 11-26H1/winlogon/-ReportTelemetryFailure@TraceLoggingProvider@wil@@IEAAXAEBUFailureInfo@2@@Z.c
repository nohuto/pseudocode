/*
 * XREFs of ?ReportTelemetryFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z @ 0x14005A9F8
 * Callers:
 *     ?OnErrorReported@TraceLoggingProvider@wil@@MEAAX_NAEBUFailureInfo@2@@Z @ 0x140040100 (-OnErrorReported@TraceLoggingProvider@wil@@MEAAX_NAEBUFailureInfo@2@@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x140032080 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456@Z @ 0x140034D7C (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_140034D7C.c)
 */

void __fastcall wil::TraceLoggingProvider::ReportTelemetryFailure(
        wil::TraceLoggingProvider *this,
        const struct wil::FailureInfo *a2)
{
  int *v2; // r8
  __int64 v3; // r9
  int v4; // [rsp+A0h] [rbp-9h] BYREF
  int v5; // [rsp+A4h] [rbp-5h] BYREF
  int v6; // [rsp+A8h] [rbp-1h] BYREF
  const BYTE *v7; // [rsp+B0h] [rbp+7h] BYREF
  const unsigned __int16 *v8; // [rsp+B8h] [rbp+Fh] BYREF
  const BYTE *v9; // [rsp+C0h] [rbp+17h] BYREF
  const unsigned __int16 *v10; // [rsp+C8h] [rbp+1Fh] BYREF
  const unsigned __int16 *v11; // [rsp+D0h] [rbp+27h] BYREF
  const BYTE *v12; // [rsp+D8h] [rbp+2Fh] BYREF
  const unsigned __int16 *v13; // [rsp+E0h] [rbp+37h] BYREF
  const unsigned __int16 *v14; // [rsp+E8h] [rbp+3Fh] BYREF
  __int64 v15; // [rsp+F0h] [rbp+47h] BYREF
  __int64 v16; // [rsp+F8h] [rbp+4Fh] BYREF
  int v17; // [rsp+110h] [rbp+67h] BYREF
  int v18; // [rsp+120h] [rbp+77h] BYREF
  int v19; // [rsp+128h] [rbp+7Fh] BYREF

  if ( **((_DWORD **)this + 1) > 2u && tlgKeywordOn(*((_QWORD *)this + 1), 0x200000000000LL) )
  {
    v7 = (const BYTE *)*((_QWORD *)v2 + 15);
    v8 = (const unsigned __int16 *)*((_QWORD *)v2 + 14);
    v17 = v2[26];
    v9 = (const BYTE *)*((_QWORD *)v2 + 12);
    v10 = (const unsigned __int16 *)*((_QWORD *)v2 + 11);
    v18 = v2[20];
    v11 = (const unsigned __int16 *)*((_QWORD *)v2 + 9);
    v19 = v2[8];
    v12 = (const BYTE *)*((_QWORD *)v2 + 3);
    v4 = *v2;
    v13 = (const unsigned __int16 *)*((_QWORD *)v2 + 16);
    v5 = v2[16];
    v14 = (const unsigned __int16 *)*((_QWORD *)v2 + 7);
    v6 = v2[2];
    v15 = 0x1000000LL;
    v16 = 0x1000000LL;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
      v3,
      byte_1400C8557,
      0LL,
      v3,
      (__int64)&v16,
      (__int64)&v15,
      (__int64)&v6,
      &v14,
      (__int64)&v5,
      &v13,
      (__int64)&v4,
      &v12,
      (__int64)&v19,
      &v11,
      (__int64)&v18,
      &v10,
      &v9,
      (__int64)&v17,
      &v8,
      &v7);
  }
}
