/*
 * XREFs of TtmiLogDeviceInputNotified
 * Callers:
 *     TtmNotifyDeviceInput
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     TtmiGetSessionId
 */

void __fastcall TtmiLogDeviceInputNotified(int a1, __int64 a2, int a3, char a4, char a5, char a6)
{
  char v10; // [rsp+30h] [rbp-99h] BYREF
  char v11; // [rsp+31h] [rbp-98h] BYREF
  char v12; // [rsp+32h] [rbp-97h] BYREF
  int SessionId; // [rsp+34h] [rbp-95h] BYREF
  int v14; // [rsp+38h] [rbp-91h] BYREF
  int v15; // [rsp+3Ch] [rbp-8Dh] BYREF
  __int64 v16; // [rsp+40h] [rbp-89h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v17; // [rsp+50h] [rbp-79h] BYREF
  int *p_SessionId; // [rsp+70h] [rbp-59h]
  __int64 v19; // [rsp+78h] [rbp-51h]
  int *v20; // [rsp+80h] [rbp-49h]
  __int64 v21; // [rsp+88h] [rbp-41h]
  __int64 *v22; // [rsp+90h] [rbp-39h]
  __int64 v23; // [rsp+98h] [rbp-31h]
  int *v24; // [rsp+A0h] [rbp-29h]
  __int64 v25; // [rsp+A8h] [rbp-21h]
  char *v26; // [rsp+B0h] [rbp-19h]
  __int64 v27; // [rsp+B8h] [rbp-11h]
  char *v28; // [rsp+C0h] [rbp-9h]
  __int64 v29; // [rsp+C8h] [rbp-1h]
  char *v30; // [rsp+D0h] [rbp+7h]
  __int64 v31; // [rsp+D8h] [rbp+Fh]

  if ( (unsigned int)dword_140FD78E8 > 5 && tlgKeywordOn((__int64)&dword_140FD78E8, 1LL) )
  {
    SessionId = TtmiGetSessionId();
    v19 = 4LL;
    p_SessionId = &SessionId;
    v14 = a1;
    v20 = &v14;
    v21 = 4LL;
    v22 = &v16;
    v16 = a2;
    v24 = &v15;
    v26 = &v10;
    v11 = a5;
    v28 = &v11;
    v12 = a6;
    v30 = &v12;
    v23 = 8LL;
    v15 = a3;
    v25 = 4LL;
    v10 = a4;
    v27 = 1LL;
    v29 = 1LL;
    v31 = 1LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140FD78E8, (unsigned __int8 *)qword_1400542C0, 0LL, 0LL, 9u, &v17);
  }
}
