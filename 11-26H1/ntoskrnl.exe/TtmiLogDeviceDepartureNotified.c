/*
 * XREFs of TtmiLogDeviceDepartureNotified
 * Callers:
 *     TtmNotifyDeviceDeparture
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     TtmiGetSessionId
 */

void __fastcall TtmiLogDeviceDepartureNotified(int a1, __int64 a2, char a3)
{
  char v6; // [rsp+30h] [rbp-59h] BYREF
  int SessionId; // [rsp+34h] [rbp-55h] BYREF
  int v8; // [rsp+38h] [rbp-51h] BYREF
  __int64 v9; // [rsp+40h] [rbp-49h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v10; // [rsp+50h] [rbp-39h] BYREF
  int *p_SessionId; // [rsp+70h] [rbp-19h]
  __int64 v12; // [rsp+78h] [rbp-11h]
  int *v13; // [rsp+80h] [rbp-9h]
  __int64 v14; // [rsp+88h] [rbp-1h]
  __int64 *v15; // [rsp+90h] [rbp+7h]
  __int64 v16; // [rsp+98h] [rbp+Fh]
  char *v17; // [rsp+A0h] [rbp+17h]
  __int64 v18; // [rsp+A8h] [rbp+1Fh]

  if ( (unsigned int)dword_140FD78E8 > 5 && tlgKeywordOn((__int64)&dword_140FD78E8, 1LL) )
  {
    SessionId = TtmiGetSessionId();
    v12 = 4LL;
    p_SessionId = &SessionId;
    v8 = a1;
    v13 = &v8;
    v14 = 4LL;
    v15 = &v9;
    v9 = a2;
    v17 = &v6;
    v16 = 8LL;
    v6 = a3;
    v18 = 1LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140FD78E8, (unsigned __int8 *)byte_14005439D, 0LL, 0LL, 6u, &v10);
  }
}
