/*
 * XREFs of TtmiLogSessionPowerControlStop
 * Callers:
 *     TtmpSessionPowerControl
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     TtmiGetSessionId
 */

void TtmiLogSessionPowerControlStop()
{
  int SessionId; // [rsp+30h] [rbp-48h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v1; // [rsp+38h] [rbp-40h] BYREF
  int *p_SessionId; // [rsp+58h] [rbp-20h]
  __int64 v3; // [rsp+60h] [rbp-18h]

  if ( (unsigned int)dword_140FD78E8 > 5 && tlgKeywordOn((__int64)&dword_140FD78E8, 1LL) )
  {
    SessionId = TtmiGetSessionId();
    v3 = 4LL;
    p_SessionId = &SessionId;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140FD78E8, (unsigned __int8 *)byte_140054257, 0LL, 0LL, 3u, &v1);
  }
}
