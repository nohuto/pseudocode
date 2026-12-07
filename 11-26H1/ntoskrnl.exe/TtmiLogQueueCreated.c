/*
 * XREFs of TtmiLogQueueCreated
 * Callers:
 *     TtmiCreateEventQueue
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     TtmiGetSessionId
 */

void __fastcall TtmiLogQueueCreated(__int64 a1)
{
  int SessionId; // [rsp+30h] [rbp-68h] BYREF
  __int64 v3; // [rsp+38h] [rbp-60h] BYREF
  _BYTE v4[32]; // [rsp+40h] [rbp-58h] BYREF
  int *p_SessionId; // [rsp+60h] [rbp-38h]
  __int64 v6; // [rsp+68h] [rbp-30h]
  __int64 *v7; // [rsp+70h] [rbp-28h]
  __int64 v8; // [rsp+78h] [rbp-20h]

  if ( (unsigned int)dword_140FD78E8 > 5 && tlgKeywordOn((__int64)&dword_140FD78E8, 1LL) )
  {
    SessionId = TtmiGetSessionId();
    v3 = a1;
    v6 = 4LL;
    p_SessionId = &SessionId;
    v8 = 8LL;
    v7 = &v3;
    tlgWriteTransfer_EtwWriteTransfer(&dword_140FD78E8, qword_140054D20, 0LL, 0LL, 4, v4);
  }
}
