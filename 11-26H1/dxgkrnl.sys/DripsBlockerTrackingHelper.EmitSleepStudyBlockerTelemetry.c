/*
 * XREFs of ?EmitSleepStudyBlockerTelemetry@DripsBlockerTrackingHelper@@IEAAX_KAEB_KPEAU_UNICODE_STRING@@I@Z
 * Callers:
 *     ?EmitSleepStudyBlockerDataEvents@DripsBlockerTrackingHelper@@QEAAX_KIPEA_K@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapBuffer@U_UNICODE_STRING@@@@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapBuffer@U_UNICODE_STRING@@@@33333333333@Z
 *     _tlgKeywordOn
 */

void __fastcall DripsBlockerTrackingHelper::EmitSleepStudyBlockerTelemetry(
        DripsBlockerTrackingHelper *this,
        __int64 a2,
        const unsigned __int64 *a3,
        struct _UNICODE_STRING *a4,
        unsigned int a5)
{
  __int64 *v5; // r8
  unsigned __int16 *v6; // r9
  __int64 v7; // r10
  __int64 v8; // r11
  __int64 v9; // rcx
  __int64 v10; // [rsp+90h] [rbp-21h] BYREF
  __int64 v11; // [rsp+98h] [rbp-19h] BYREF
  __int64 v12; // [rsp+A0h] [rbp-11h] BYREF
  __int64 v13; // [rsp+A8h] [rbp-9h] BYREF
  __int64 v14; // [rsp+B0h] [rbp-1h] BYREF
  __int64 v15; // [rsp+B8h] [rbp+7h] BYREF
  __int64 v16; // [rsp+C0h] [rbp+Fh] BYREF
  __int64 v17; // [rsp+C8h] [rbp+17h] BYREF
  __int64 v18; // [rsp+D0h] [rbp+1Fh] BYREF
  __int64 v19; // [rsp+D8h] [rbp+27h] BYREF
  __int64 v20; // [rsp+E0h] [rbp+2Fh] BYREF
  unsigned __int16 *v21; // [rsp+E8h] [rbp+37h] BYREF
  __int64 v22; // [rsp+F0h] [rbp+3Fh] BYREF
  __int64 v23; // [rsp+F8h] [rbp+47h] BYREF

  if ( (unsigned int)dword_140168660 > 5 && tlgKeywordOn((__int64)&dword_140168660, 0x400000002000LL) )
  {
    v9 = 4720LL * a5;
    v10 = 50331648LL;
    v21 = v6;
    v22 = v8;
    v23 = 17LL;
    v11 = *(_QWORD *)(v9 + v7);
    v12 = *(unsigned int *)(v9 + v7 + 96);
    v13 = *(unsigned int *)(v9 + v7 + 88);
    v14 = *(_QWORD *)(v9 + v7 + 80);
    v15 = *(_QWORD *)(v9 + v7 + 72);
    v16 = *(_QWORD *)(v9 + v7 + 48);
    v17 = *(unsigned int *)(v9 + v7 + 92);
    v18 = *(_QWORD *)(v9 + v7 + 64);
    v19 = *(_QWORD *)(v9 + v7 + 56);
    v20 = *v5;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
      v9,
      byte_140145B45,
      (__int64)v5,
      (__int64)v6,
      (__int64)&v23,
      (__int64)&v22,
      &v21,
      (__int64)&v20,
      (__int64)&v19,
      (__int64)&v18,
      (__int64)&v17,
      (__int64)&v16,
      (__int64)&v15,
      (__int64)&v14,
      (__int64)&v13,
      (__int64)&v12,
      (__int64)&v11,
      (__int64)&v10);
  }
}
