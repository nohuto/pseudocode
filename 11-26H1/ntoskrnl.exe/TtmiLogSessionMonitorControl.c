/*
 * XREFs of TtmiLogSessionMonitorControl
 * Callers:
 *     TtmSessionMonitorControl
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

void TtmiLogSessionMonitorControl()
{
  int v0; // r8d
  int v1; // r9d
  int v2; // r10d
  int v3; // r11d
  int v4; // [rsp+30h] [rbp-29h] BYREF
  int v5; // [rsp+34h] [rbp-25h] BYREF
  int v6; // [rsp+38h] [rbp-21h] BYREF
  int v7; // [rsp+3Ch] [rbp-1Dh] BYREF
  _BYTE v8[32]; // [rsp+40h] [rbp-19h] BYREF
  int *v9; // [rsp+60h] [rbp+7h]
  __int64 v10; // [rsp+68h] [rbp+Fh]
  int *v11; // [rsp+70h] [rbp+17h]
  __int64 v12; // [rsp+78h] [rbp+1Fh]
  int *v13; // [rsp+80h] [rbp+27h]
  __int64 v14; // [rsp+88h] [rbp+2Fh]
  int *v15; // [rsp+90h] [rbp+37h]
  __int64 v16; // [rsp+98h] [rbp+3Fh]

  if ( (unsigned int)dword_140FD78E8 > 5 && tlgKeywordOn((__int64)&dword_140FD78E8, 1LL) )
  {
    v6 = v0;
    v9 = &v4;
    v7 = v1;
    v11 = &v5;
    v4 = v3;
    v13 = &v6;
    v10 = 4LL;
    v15 = &v7;
    v5 = v2;
    v12 = 4LL;
    v14 = 4LL;
    v16 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer(&dword_140FD78E8, qword_140054D88, 0LL, 0LL, 6, v8);
  }
}
