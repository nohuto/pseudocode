/*
 * XREFs of TtmiLogDeviceAssignedTerminalEvent
 * Callers:
 *     TtmpPublishDeviceEvent
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     TtmiGetSessionId
 */

void __fastcall TtmiLogDeviceAssignedTerminalEvent(int a1, int a2)
{
  int SessionId; // [rsp+30h] [rbp-19h] BYREF
  int v5; // [rsp+34h] [rbp-15h] BYREF
  int v6; // [rsp+38h] [rbp-11h] BYREF
  _BYTE v7[32]; // [rsp+40h] [rbp-9h] BYREF
  int *p_SessionId; // [rsp+60h] [rbp+17h]
  __int64 v9; // [rsp+68h] [rbp+1Fh]
  int *v10; // [rsp+70h] [rbp+27h]
  __int64 v11; // [rsp+78h] [rbp+2Fh]
  int *v12; // [rsp+80h] [rbp+37h]
  __int64 v13; // [rsp+88h] [rbp+3Fh]

  if ( (unsigned int)dword_140FD78E8 > 5 && tlgKeywordOn((__int64)&dword_140FD78E8, 1LL) )
  {
    SessionId = TtmiGetSessionId();
    v9 = 4LL;
    p_SessionId = &SessionId;
    v5 = a1;
    v10 = &v5;
    v11 = 4LL;
    v12 = &v6;
    v6 = a2;
    v13 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer(&dword_140FD78E8, byte_140053D31, 0LL, 0LL, 5, v7);
  }
}
