/*
 * XREFs of ?LogDisplayTelemetrySourceInfo@DISPLAYSTATECHECKER@@AEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@PEBUDXG_BLACKBOX_DISPLAY_SOURCE_INFO@@@Z
 * Callers:
 *     ?LogDisplayTelemetryDiagData@DISPLAYSTATECHECKER@@AEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@W4DxgkrnlLiveDumpFailureReason@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U?$_tlgWrapperByVal@$00@@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@444AEBU?$_tlgWrapperByVal@$00@@4444444444AEBU?$_tlgWrapSz@D@@@Z
 *     _tlgKeywordOn
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DISPLAYSTATECHECKER::LogDisplayTelemetrySourceInfo(
        DISPLAYSTATECHECKER *this,
        const GUID *a2,
        const struct DXG_BLACKBOX_DISPLAY_SOURCE_INFO *a3)
{
  __int64 v4; // rcx
  int v5; // r8d
  __int64 v6; // r9
  unsigned int v7; // r10d
  __int64 *v8; // r11
  int v9; // [rsp+B0h] [rbp+7h] BYREF
  int v10; // [rsp+B4h] [rbp+Bh] BYREF
  int v11; // [rsp+B8h] [rbp+Fh] BYREF
  int v12; // [rsp+BCh] [rbp+13h] BYREF
  int v13; // [rsp+C0h] [rbp+17h] BYREF
  int v14; // [rsp+C4h] [rbp+1Bh] BYREF
  int v15; // [rsp+C8h] [rbp+1Fh] BYREF
  int v16; // [rsp+CCh] [rbp+23h] BYREF
  int v17; // [rsp+D0h] [rbp+27h] BYREF
  int v18; // [rsp+D4h] [rbp+2Bh] BYREF
  int v19; // [rsp+D8h] [rbp+2Fh] BYREF
  int v20; // [rsp+DCh] [rbp+33h] BYREF
  const CHAR *v21; // [rsp+E0h] [rbp+37h] BYREF
  __int64 v22; // [rsp+E8h] [rbp+3Fh] BYREF
  __int64 v23; // [rsp+F0h] [rbp+47h] BYREF
  DISPLAYSTATECHECKER *v24; // [rsp+110h] [rbp+67h] BYREF
  int v25; // [rsp+120h] [rbp+77h] BYREF
  int v26; // [rsp+128h] [rbp+7Fh] BYREF

  v24 = this;
  if ( a3 && a2 )
  {
    if ( (unsigned int)dword_140168660 > 5 && tlgKeywordOn((__int64)&dword_140168660, 0x400000000400LL) )
    {
      LOBYTE(v24) = v6;
      v21 = (const CHAR *)(v8 + 2);
      v23 = 33556480LL;
      v25 = v5 & (v7 >> 14);
      v26 = v5 & (v7 >> 13);
      v9 = v5 & (v7 >> 12);
      v10 = v5 & (v7 >> 11);
      v11 = v5 & (v7 >> 10);
      v12 = v5 & (v7 >> 9);
      v13 = v5 & (v7 >> 8);
      v14 = v5 & (v7 >> 7);
      v15 = v5 & (v7 >> 6);
      v16 = v5 & (v7 >> 5);
      v17 = v5 & (v7 >> 2);
      v18 = v5 & v7;
      v20 = *((_DWORD *)v8 + 2);
      v22 = *v8;
      v19 = v5 & (v7 >> 1);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v4,
        byte_140145759,
        a2,
        v6,
        (__int64)&v23,
        (__int64)&v22,
        (__int64)&v20,
        (__int64)&v19,
        (__int64)&v18,
        (__int64)&v17,
        (__int64)&v24,
        (__int64)&v16,
        (__int64)&v15,
        (__int64)&v14,
        (__int64)&v13,
        (__int64)&v12,
        (__int64)&v11,
        (__int64)&v10,
        (__int64)&v9,
        (__int64)&v26,
        (__int64)&v25,
        &v21);
    }
  }
  else
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 373;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"Invalid parameters not expected",
      373LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
}
