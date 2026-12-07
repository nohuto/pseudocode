/*
 * XREFs of TtmiLogDeviceArrivalNotified
 * Callers:
 *     TtmNotifyDeviceArrival
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     TtmiGetSessionId
 */

void __fastcall TtmiLogDeviceArrivalNotified(int a1, __int64 a2, int a3, int a4, int a5)
{
  int SessionId; // [rsp+30h] [rbp-81h] BYREF
  int v10; // [rsp+34h] [rbp-7Dh] BYREF
  int v11; // [rsp+38h] [rbp-79h] BYREF
  int v12; // [rsp+3Ch] [rbp-75h] BYREF
  int v13; // [rsp+40h] [rbp-71h] BYREF
  __int64 v14; // [rsp+48h] [rbp-69h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v15; // [rsp+50h] [rbp-61h] BYREF
  int *p_SessionId; // [rsp+70h] [rbp-41h]
  __int64 v17; // [rsp+78h] [rbp-39h]
  int *v18; // [rsp+80h] [rbp-31h]
  __int64 v19; // [rsp+88h] [rbp-29h]
  __int64 *v20; // [rsp+90h] [rbp-21h]
  __int64 v21; // [rsp+98h] [rbp-19h]
  int *v22; // [rsp+A0h] [rbp-11h]
  __int64 v23; // [rsp+A8h] [rbp-9h]
  int *v24; // [rsp+B0h] [rbp-1h]
  __int64 v25; // [rsp+B8h] [rbp+7h]
  int *v26; // [rsp+C0h] [rbp+Fh]
  __int64 v27; // [rsp+C8h] [rbp+17h]

  if ( (unsigned int)dword_140FD78E8 > 5 && tlgKeywordOn((__int64)&dword_140FD78E8, 1LL) )
  {
    SessionId = TtmiGetSessionId();
    v17 = 4LL;
    v21 = 8LL;
    p_SessionId = &SessionId;
    v10 = a1;
    v18 = &v10;
    v19 = 4LL;
    v20 = &v14;
    v22 = &v11;
    v24 = &v12;
    v13 = a5;
    v26 = &v13;
    v14 = a2;
    v11 = a3;
    v23 = 4LL;
    v12 = a4;
    v25 = 4LL;
    v27 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140FD78E8, (unsigned __int8 *)byte_140053F73, 0LL, 0LL, 8u, &v15);
  }
}
