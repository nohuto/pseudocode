/*
 * XREFs of TtmiLogCalloutWatchdogCrashSkipped
 * Callers:
 *     TtmpCalloutWatchdogCallback
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     TtmiGetSessionId
 */

void __fastcall TtmiLogCalloutWatchdogCrashSkipped(int a1, int a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  int SessionId; // [rsp+30h] [rbp-A9h] BYREF
  int v11; // [rsp+34h] [rbp-A5h] BYREF
  int v12; // [rsp+38h] [rbp-A1h] BYREF
  __int64 v13; // [rsp+40h] [rbp-99h] BYREF
  __int64 v14; // [rsp+48h] [rbp-91h] BYREF
  __int64 v15; // [rsp+50h] [rbp-89h] BYREF
  __int64 v16; // [rsp+58h] [rbp-81h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v17; // [rsp+60h] [rbp-79h] BYREF
  int *p_SessionId; // [rsp+80h] [rbp-59h]
  __int64 v19; // [rsp+88h] [rbp-51h]
  int *v20; // [rsp+90h] [rbp-49h]
  __int64 v21; // [rsp+98h] [rbp-41h]
  int *v22; // [rsp+A0h] [rbp-39h]
  __int64 v23; // [rsp+A8h] [rbp-31h]
  __int64 *v24; // [rsp+B0h] [rbp-29h]
  __int64 v25; // [rsp+B8h] [rbp-21h]
  __int64 *v26; // [rsp+C0h] [rbp-19h]
  __int64 v27; // [rsp+C8h] [rbp-11h]
  __int64 *v28; // [rsp+D0h] [rbp-9h]
  __int64 v29; // [rsp+D8h] [rbp-1h]
  __int64 *v30; // [rsp+E0h] [rbp+7h]
  __int64 v31; // [rsp+E8h] [rbp+Fh]

  if ( (unsigned int)dword_140FD78B0 > 5 && tlgKeywordOn((__int64)&dword_140FD78B0, 0x400000000001LL) )
  {
    SessionId = TtmiGetSessionId();
    v19 = 4LL;
    p_SessionId = &SessionId;
    v11 = a1;
    v20 = &v11;
    v21 = 4LL;
    v22 = &v12;
    v12 = a2;
    v24 = &v13;
    v26 = &v14;
    v15 = a5;
    v28 = &v15;
    v16 = a6;
    v30 = &v16;
    v23 = 4LL;
    v13 = a3;
    v25 = 8LL;
    v14 = a4;
    v27 = 8LL;
    v29 = 8LL;
    v31 = 8LL;
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_140FD78B0,
      (unsigned __int8 *)&dword_140054C9C,
      0LL,
      0LL,
      9u,
      &v17);
  }
}
