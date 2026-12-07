/*
 * XREFs of ?CoreInputViewOcclusionChanged_@TouchKeyboardExperienceTelemetryLogger@@QEBAXIW4CoreInputViewOcclusionKind@Core@ViewManagement@UI@Windows@@PEBGAEBURect@Foundation@6@22@Z
 * Callers:
 *     ??$CoreInputViewOcclusionChanged@AEAW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@AEAW4CoreInputViewOcclusionKind@2ViewManagement@56@PEBGAEAURect@Foundation@6@AEAU9Foundation@6@AEAU9Foundation@6@@TouchKeyboardExperienceTelemetryLogger@@SAXAEAW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@AEAW4CoreInputViewOcclusionKind@2ViewManagement@56@$$QEAPEBGAEAURect@Foundation@6@33@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapSz@G@@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapSz@G@@444444444444@Z
 *     ?Provider@TouchKeyboardExperienceTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     _tlgKeywordOn
 */

char __fastcall TouchKeyboardExperienceTelemetryLogger::CoreInputViewOcclusionChanged_(
        __int64 a1,
        int a2,
        int a3,
        const WCHAR *a4,
        int *a5,
        int *a6,
        int *a7)
{
  const struct _tlgProvider_t *v10; // rax
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // r10
  int v14; // ecx
  int v16; // [rsp+A8h] [rbp-11h] BYREF
  int v17; // [rsp+ACh] [rbp-Dh] BYREF
  int v18; // [rsp+B0h] [rbp-9h] BYREF
  int v19; // [rsp+B4h] [rbp-5h] BYREF
  int v20; // [rsp+B8h] [rbp-1h] BYREF
  int v21; // [rsp+BCh] [rbp+3h] BYREF
  int v22; // [rsp+C0h] [rbp+7h] BYREF
  int v23; // [rsp+C4h] [rbp+Bh] BYREF
  int v24; // [rsp+C8h] [rbp+Fh] BYREF
  int v25; // [rsp+CCh] [rbp+13h] BYREF
  int v26; // [rsp+D0h] [rbp+17h] BYREF
  int v27; // [rsp+D4h] [rbp+1Bh] BYREF
  int v28; // [rsp+D8h] [rbp+1Fh] BYREF
  const WCHAR *v29; // [rsp+E0h] [rbp+27h] BYREF
  __int64 v30; // [rsp+E8h] [rbp+2Fh] BYREF
  __int64 v31; // [rsp+108h] [rbp+4Fh] BYREF

  v31 = a1;
  v10 = TouchKeyboardExperienceTraceLogging::Provider();
  if ( *(_DWORD *)v10 > 5u )
  {
    LOBYTE(v10) = tlgKeywordOn((__int64)v10, 0x400000000000LL);
    if ( (_BYTE)v10 )
    {
      v29 = a4;
      v27 = a3;
      v28 = a2;
      v14 = a7[3];
      v16 = a7[2];
      v17 = a7[1];
      v18 = *a7;
      LODWORD(v31) = v14;
      v30 = 0x1000000LL;
      v19 = a6[3];
      v20 = a6[2];
      v21 = a6[1];
      v22 = *a6;
      v23 = a5[3];
      v24 = a5[2];
      v25 = a5[1];
      v26 = *a5;
      LOBYTE(v10) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                      v13,
                      byte_1808592BD,
                      v11,
                      v12,
                      (__int64)&v30,
                      (__int64)&v28,
                      (__int64)&v27,
                      &v29,
                      (__int64)&v26,
                      (__int64)&v25,
                      (__int64)&v24,
                      (__int64)&v23,
                      (__int64)&v22,
                      (__int64)&v21,
                      (__int64)&v20,
                      (__int64)&v19,
                      (__int64)&v18,
                      (__int64)&v17,
                      (__int64)&v16,
                      (__int64)&v31);
    }
  }
  return (char)v10;
}
