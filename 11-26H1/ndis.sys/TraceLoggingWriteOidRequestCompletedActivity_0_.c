/*
 * XREFs of ??$TraceLoggingWriteOidRequestCompletedActivity@$0A@@@YAXPEBU_NDIS_REQ_TRACKER@@@Z
 * Callers:
 *     ?ndisAzTelemetryOidCompleted@@YAXPEBU_NDIS_REQ_TRACKER@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U2@U?$_tlgWrapBuffer@U_UNICODE_STRING@@@@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$03@@44444AEBU?$_tlgWrapBuffer@U_UNICODE_STRING@@@@44@Z
 *     ?GetRequestFlags@@YAKPEBU_NDIS_OID_REQUEST@@@Z
 *     ?GetRequestSwitchID@@YAKPEBU_NDIS_OID_REQUEST@@@Z
 *     ?GetRequestVPortID@@YAKPEBU_NDIS_OID_REQUEST@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 */

char __fastcall TraceLoggingWriteOidRequestCompletedActivity<0>(__int64 *a1)
{
  __int64 v1; // rax
  void *v2; // r8
  __int64 v4; // rcx
  unsigned __int16 *v5; // r8
  __int64 v6; // r9
  __int64 v7; // rcx
  const struct _NDIS_OID_REQUEST *v8; // rcx
  const struct _NDIS_OID_REQUEST *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // r9
  int v13; // [rsp+70h] [rbp+7h] BYREF
  int v14; // [rsp+74h] [rbp+Bh] BYREF
  int v15; // [rsp+78h] [rbp+Fh] BYREF
  int RequestFlags; // [rsp+7Ch] [rbp+13h] BYREF
  int RequestVPortID; // [rsp+80h] [rbp+17h] BYREF
  int RequestSwitchID; // [rsp+84h] [rbp+1Bh] BYREF
  int v19; // [rsp+88h] [rbp+1Fh] BYREF
  int v20; // [rsp+8Ch] [rbp+23h] BYREF
  unsigned __int16 *v21; // [rsp+90h] [rbp+27h] BYREF
  __int128 *v22; // [rsp+98h] [rbp+2Fh] BYREF
  __int128 v23; // [rsp+A0h] [rbp+37h] BYREF

  v1 = *a1;
  v2 = &unk_1400F9F50;
  v23 = 0LL;
  if ( v1 )
  {
    v23 = *(_OWORD *)(v1 + 4008);
    v2 = *(void **)(v1 + 3856);
  }
  else
  {
    v4 = a1[2];
    if ( v4 )
    {
      v1 = *(_QWORD *)(v4 + 32);
      v23 = *(_OWORD *)(v1 + 4008);
      v2 = *(void **)(v4 + 48);
    }
  }
  if ( (unsigned int)dword_1401226C0 > 4 )
  {
    LOBYTE(v1) = tlgKeywordOn((__int64)&dword_1401226C0, 1024LL, v2, a1);
    if ( (_BYTE)v1 )
    {
      v7 = *(_QWORD *)(v6 + 32);
      v13 = *(_DWORD *)(v6 + 44);
      v14 = *(_DWORD *)(v6 + 40);
      v15 = *(_DWORD *)(v7 + 88);
      v21 = v5;
      RequestFlags = GetRequestFlags((const struct _NDIS_OID_REQUEST *)v7);
      RequestVPortID = GetRequestVPortID(v8);
      RequestSwitchID = GetRequestSwitchID(v9);
      v19 = *(_DWORD *)(v10 + 32);
      v20 = *(_DWORD *)(v10 + 4);
      v22 = &v23;
      LOBYTE(v1) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                     v10,
                     byte_14010A6AE,
                     (const GUID *)(v10 + 168),
                     v11,
                     (__int64 *)&v22,
                     (__int64)&v20,
                     (__int64)&v19,
                     (__int64)&RequestSwitchID,
                     (__int64)&RequestVPortID,
                     (__int64)&RequestFlags,
                     (__int64)&v15,
                     &v21,
                     (__int64)&v14,
                     (__int64)&v13);
    }
  }
  return v1;
}
