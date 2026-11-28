/*
 * XREFs of McTemplateK0_EtwWriteTransfer @ 0x140138C14
 * Callers:
 *     TcpUpdateGlobalTimer @ 0x140120F5C (TcpUpdateGlobalTimer.c)
 *     TcpUpdateFastopenKey @ 0x140121054 (TcpUpdateFastopenKey.c)
 *     EQoSpCheckMinBwPolicyMixtureConflict @ 0x140180CF0 (EQoSpCheckMinBwPolicyMixtureConflict.c)
 *     EQoSCheckNLAUsageOverride @ 0x14025CA90 (EQoSCheckNLAUsageOverride.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x140034920 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0_EtwWriteTransfer(REGHANDLE *a1, const EVENT_DESCRIPTOR *a2, const GUID *a3)
{
  _BYTE v4[16]; // [rsp+30h] [rbp-28h] BYREF

  return McGenEventWrite_EtwWriteTransfer(a1, a2, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v4);
}
