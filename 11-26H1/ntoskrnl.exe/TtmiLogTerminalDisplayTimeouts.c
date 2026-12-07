/*
 * XREFs of TtmiLogTerminalDisplayTimeouts
 * Callers:
 *     TtmiTerminalSetDisplayTimeouts
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

void __fastcall TtmiLogTerminalDisplayTimeouts(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  int v6; // r8d
  int v7; // r9d
  int v8; // r10d
  int v9; // r11d
  int v10; // [rsp+30h] [rbp-69h] BYREF
  int v11; // [rsp+34h] [rbp-65h] BYREF
  int v12; // [rsp+38h] [rbp-61h] BYREF
  int v13; // [rsp+3Ch] [rbp-5Dh] BYREF
  __int64 v14; // [rsp+40h] [rbp-59h] BYREF
  __int64 v15; // [rsp+48h] [rbp-51h] BYREF
  _BYTE v16[32]; // [rsp+50h] [rbp-49h] BYREF
  int *v17; // [rsp+70h] [rbp-29h]
  __int64 v18; // [rsp+78h] [rbp-21h]
  int *v19; // [rsp+80h] [rbp-19h]
  __int64 v20; // [rsp+88h] [rbp-11h]
  int *v21; // [rsp+90h] [rbp-9h]
  __int64 v22; // [rsp+98h] [rbp-1h]
  int *v23; // [rsp+A0h] [rbp+7h]
  __int64 v24; // [rsp+A8h] [rbp+Fh]
  __int64 *v25; // [rsp+B0h] [rbp+17h]
  __int64 v26; // [rsp+B8h] [rbp+1Fh]
  __int64 *v27; // [rsp+C0h] [rbp+27h]
  __int64 v28; // [rsp+C8h] [rbp+2Fh]

  if ( (unsigned int)dword_140FD78E8 > 5 && tlgKeywordOn((__int64)&dword_140FD78E8, 1LL) )
  {
    v12 = v6;
    v13 = v7;
    v17 = &v10;
    v26 = 8LL;
    v19 = &v11;
    v28 = 8LL;
    v21 = &v12;
    v10 = v9;
    v23 = &v13;
    v14 = a5;
    v25 = &v14;
    v15 = a6;
    v27 = &v15;
    v18 = 4LL;
    v11 = v8;
    v20 = 4LL;
    v22 = 4LL;
    v24 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer(&dword_140FD78E8, byte_140053CA5, 0LL, 0LL, 8, v16);
  }
}
