/*
 * XREFs of TtmiLogDeviceEnumeratedTerminalEvent
 * Callers:
 *     TtmpPublishDeviceEvent
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_wchar_t
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     TtmiGetSessionId
 */

void __fastcall TtmiLogDeviceEnumeratedTerminalEvent(int a1, int a2, int a3, int a4, const WCHAR *a5)
{
  int SessionId; // [rsp+30h] [rbp-91h] BYREF
  int v10; // [rsp+34h] [rbp-8Dh] BYREF
  int v11; // [rsp+38h] [rbp-89h] BYREF
  int v12; // [rsp+3Ch] [rbp-85h] BYREF
  int v13; // [rsp+40h] [rbp-81h] BYREF
  _BYTE v14[32]; // [rsp+50h] [rbp-71h] BYREF
  int *p_SessionId; // [rsp+70h] [rbp-51h]
  __int64 v16; // [rsp+78h] [rbp-49h]
  int *v17; // [rsp+80h] [rbp-41h]
  __int64 v18; // [rsp+88h] [rbp-39h]
  int *v19; // [rsp+90h] [rbp-31h]
  __int64 v20; // [rsp+98h] [rbp-29h]
  int *v21; // [rsp+A0h] [rbp-21h]
  __int64 v22; // [rsp+A8h] [rbp-19h]
  int *v23; // [rsp+B0h] [rbp-11h]
  __int64 v24; // [rsp+B8h] [rbp-9h]
  _BYTE v25[16]; // [rsp+C0h] [rbp-1h] BYREF

  if ( (unsigned int)dword_140FD78E8 > 5 && tlgKeywordOn((__int64)&dword_140FD78E8, 1LL) )
  {
    SessionId = TtmiGetSessionId();
    v16 = 4LL;
    p_SessionId = &SessionId;
    v10 = a1;
    v17 = &v10;
    v19 = &v11;
    v21 = &v12;
    v23 = &v13;
    v18 = 4LL;
    v11 = a2;
    v20 = 4LL;
    v12 = a3;
    v22 = 4LL;
    v13 = a4;
    v24 = 4LL;
    tlgCreate1Sz_wchar_t((__int64)v25, a5);
    tlgWriteTransfer_EtwWriteTransfer(&dword_140FD78E8, byte_140054B7D, 0LL, 0LL, 8, v14);
  }
}
