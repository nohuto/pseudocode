/*
 * XREFs of TtmiLogInitiateModernStandbyTransitionStart
 * Callers:
 *     TtmpInitiateModernStandbyTransition
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     TtmiGetSessionId
 */

void __fastcall TtmiLogInitiateModernStandbyTransitionStart(char a1, int a2)
{
  char v4; // [rsp+30h] [rbp-19h] BYREF
  int SessionId; // [rsp+34h] [rbp-15h] BYREF
  int v6; // [rsp+38h] [rbp-11h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v7; // [rsp+40h] [rbp-9h] BYREF
  int *p_SessionId; // [rsp+60h] [rbp+17h]
  __int64 v9; // [rsp+68h] [rbp+1Fh]
  char *v10; // [rsp+70h] [rbp+27h]
  __int64 v11; // [rsp+78h] [rbp+2Fh]
  int *v12; // [rsp+80h] [rbp+37h]
  __int64 v13; // [rsp+88h] [rbp+3Fh]

  if ( (unsigned int)dword_140FD78E8 > 5 && tlgKeywordOn((__int64)&dword_140FD78E8, 1LL) )
  {
    SessionId = TtmiGetSessionId();
    v9 = 4LL;
    p_SessionId = &SessionId;
    v4 = a1;
    v10 = &v4;
    v11 = 1LL;
    v12 = &v6;
    v6 = a2;
    v13 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140FD78E8, (unsigned __int8 *)&dword_140054F0C, 0LL, 0LL, 5u, &v7);
  }
}
