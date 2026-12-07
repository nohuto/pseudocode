/*
 * XREFs of TtmiLogCalloutStart
 * Callers:
 *     TtmpStartCallout
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     TtmiGetSessionId
 */

void __fastcall TtmiLogCalloutStart(int a1, __int64 a2, int a3, int a4)
{
  int SessionId; // [rsp+30h] [rbp-79h] BYREF
  int v8; // [rsp+34h] [rbp-75h] BYREF
  int v9; // [rsp+38h] [rbp-71h] BYREF
  __int64 v10; // [rsp+40h] [rbp-69h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v11; // [rsp+50h] [rbp-59h] BYREF
  int *p_SessionId; // [rsp+70h] [rbp-39h]
  __int64 v13; // [rsp+78h] [rbp-31h]
  int *v14; // [rsp+80h] [rbp-29h]
  __int64 v15; // [rsp+88h] [rbp-21h]
  __int64 *v16; // [rsp+90h] [rbp-19h]
  __int64 v17; // [rsp+98h] [rbp-11h]
  _QWORD *v18; // [rsp+A0h] [rbp-9h]
  __int64 v19; // [rsp+A8h] [rbp-1h]
  int *v20; // [rsp+B0h] [rbp+7h]
  _QWORD v21[3]; // [rsp+B8h] [rbp+Fh] BYREF
  int v22; // [rsp+120h] [rbp+77h] BYREF

  v22 = a3;
  if ( (unsigned int)dword_140FD78E8 > 5 && tlgKeywordOn((__int64)&dword_140FD78E8, 1LL) )
  {
    SessionId = TtmiGetSessionId();
    v13 = 4LL;
    v17 = 8LL;
    p_SessionId = &SessionId;
    v8 = a1;
    v14 = &v8;
    v15 = 4LL;
    v16 = &v10;
    v18 = v21;
    v20 = &v22;
    v21[1] = &v9;
    v10 = a2;
    v19 = 2LL;
    v21[0] = 4LL;
    v9 = a4;
    v21[2] = 4LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140FD78E8, (unsigned __int8 *)&byte_140054E1F, 0LL, 0LL, 8u, &v11);
  }
}
