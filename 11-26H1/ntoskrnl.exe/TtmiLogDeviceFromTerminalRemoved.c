/*
 * XREFs of TtmiLogDeviceFromTerminalRemoved
 * Callers:
 *     TtmiEvacuateDevices
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     TtmiGetSessionId
 */

void __fastcall TtmiLogDeviceFromTerminalRemoved(int a1, int a2, __int64 a3, int a4)
{
  int SessionId; // [rsp+30h] [rbp-69h] BYREF
  int v9; // [rsp+34h] [rbp-65h] BYREF
  int v10; // [rsp+38h] [rbp-61h] BYREF
  int v11; // [rsp+3Ch] [rbp-5Dh] BYREF
  __int64 v12; // [rsp+40h] [rbp-59h] BYREF
  _BYTE v13[32]; // [rsp+50h] [rbp-49h] BYREF
  int *p_SessionId; // [rsp+70h] [rbp-29h]
  __int64 v15; // [rsp+78h] [rbp-21h]
  int *v16; // [rsp+80h] [rbp-19h]
  __int64 v17; // [rsp+88h] [rbp-11h]
  int *v18; // [rsp+90h] [rbp-9h]
  __int64 v19; // [rsp+98h] [rbp-1h]
  __int64 *v20; // [rsp+A0h] [rbp+7h]
  __int64 v21; // [rsp+A8h] [rbp+Fh]
  int *v22; // [rsp+B0h] [rbp+17h]
  __int64 v23; // [rsp+B8h] [rbp+1Fh]

  if ( (unsigned int)dword_140FD78E8 > 5 && tlgKeywordOn((__int64)&dword_140FD78E8, 1LL) )
  {
    SessionId = TtmiGetSessionId();
    v15 = 4LL;
    p_SessionId = &SessionId;
    v9 = a1;
    v16 = &v9;
    v17 = 4LL;
    v18 = &v10;
    v10 = a2;
    v20 = &v12;
    v22 = &v11;
    v19 = 4LL;
    v12 = a3;
    v21 = 8LL;
    v11 = a4;
    v23 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer(&dword_140FD78E8, byte_140054893, 0LL, 0LL, 7, v13);
  }
}
