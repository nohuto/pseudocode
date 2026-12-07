/*
 * XREFs of TtmiLogSessionDeviceAssignmentPolicySet
 * Callers:
 *     TtmInitCurrentSession
 *     TtmpDispatchSetDefaultDeviceAssignment
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     TtmiGetSessionId
 */

void __fastcall TtmiLogSessionDeviceAssignmentPolicySet(char a1)
{
  char v2; // [rsp+30h] [rbp-68h] BYREF
  int SessionId; // [rsp+34h] [rbp-64h] BYREF
  _BYTE v4[32]; // [rsp+40h] [rbp-58h] BYREF
  int *p_SessionId; // [rsp+60h] [rbp-38h]
  __int64 v6; // [rsp+68h] [rbp-30h]
  char *v7; // [rsp+70h] [rbp-28h]
  __int64 v8; // [rsp+78h] [rbp-20h]

  if ( (unsigned int)dword_140FD78E8 > 5 && tlgKeywordOn((__int64)&dword_140FD78E8, 1LL) )
  {
    SessionId = TtmiGetSessionId();
    v2 = a1;
    v6 = 4LL;
    p_SessionId = &SessionId;
    v8 = 1LL;
    v7 = &v2;
    tlgWriteTransfer_EtwWriteTransfer(&dword_140FD78E8, &dword_140054B2C, 0LL, 0LL, 4, v4);
  }
}
