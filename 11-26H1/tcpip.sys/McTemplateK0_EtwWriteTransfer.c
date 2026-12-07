/*
 * XREFs of McTemplateK0_EtwWriteTransfer
 * Callers:
 *     EQoSCheckNLAUsageOverride
 *     EQoSpCheckMinBwPolicyMixtureConflict
 *     TcpUpdateFastopenKey
 *     TcpUpdateGlobalTimer
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EtwWriteTransfer
 */

NTSTATUS __fastcall McTemplateK0_EtwWriteTransfer(REGHANDLE *a1, const EVENT_DESCRIPTOR *a2, const GUID *a3)
{
  _EVENT_DATA_DESCRIPTOR v4; // [rsp+30h] [rbp-28h] BYREF

  return McGenEventWrite_EtwWriteTransfer(a1, a2, a3, 1u, &v4);
}
