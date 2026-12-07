/*
 * XREFs of TtmiLogProximityBlockedRequest
 * Callers:
 *     TtmiSetPendingOnOffRequest
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     TtmiGetSessionId
 */

char __fastcall TtmiLogProximityBlockedRequest(char a1, int a2, int a3)
{
  _UNKNOWN **v3; // rax
  char v7; // [rsp+38h] [rbp-39h] BYREF
  int SessionId; // [rsp+3Ch] [rbp-35h] BYREF
  int v9; // [rsp+40h] [rbp-31h] BYREF
  _BYTE v10[32]; // [rsp+48h] [rbp-29h] BYREF
  int *p_SessionId; // [rsp+68h] [rbp-9h]
  __int64 v12; // [rsp+70h] [rbp-1h]
  char *v13; // [rsp+78h] [rbp+7h]
  __int64 v14; // [rsp+80h] [rbp+Fh]
  int *v15; // [rsp+88h] [rbp+17h]
  __int64 v16; // [rsp+90h] [rbp+1Fh]
  __int64 *v17; // [rsp+98h] [rbp+27h]
  __int64 v18; // [rsp+A0h] [rbp+2Fh]
  int *v19; // [rsp+A8h] [rbp+37h]
  __int64 v20; // [rsp+B0h] [rbp+3Fh] BYREF
  _UNKNOWN *retaddr; // [rsp+D0h] [rbp+5Fh] BYREF
  int v22; // [rsp+E8h] [rbp+77h] BYREF

  v3 = &retaddr;
  v22 = a3;
  if ( (unsigned int)dword_140FD78E8 > 5 )
  {
    LOBYTE(v3) = tlgKeywordOn((__int64)&dword_140FD78E8, 1LL);
    if ( (_BYTE)v3 )
    {
      SessionId = TtmiGetSessionId();
      v12 = 4LL;
      p_SessionId = &SessionId;
      v7 = a1;
      v13 = &v7;
      v14 = 1LL;
      v15 = &v9;
      v9 = a2;
      v17 = &v20;
      v19 = &v22;
      v16 = 4LL;
      v18 = 2LL;
      v20 = 4LL;
      LOBYTE(v3) = tlgWriteTransfer_EtwWriteTransfer(&dword_140FD78E8, byte_140054803, 0LL, 0LL, 7, v10);
    }
  }
  return (char)v3;
}
