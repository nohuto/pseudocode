/*
 * XREFs of IpNlpCleanupSessionInfo @ 0x14010C9C0
 * Callers:
 *     IppInspectCleanupRawSendSessionInfo @ 0x14018D8C0 (IppInspectCleanupRawSendSessionInfo.c)
 * Callees:
 *     IppUninitializeSessionState @ 0x14005C3A0 (IppUninitializeSessionState.c)
 */

void __fastcall IpNlpCleanupSessionInfo(PVOID P)
{
  if ( P )
  {
    IppUninitializeSessionState((__int64)P);
    ExFreePoolWithTag(P, 0x73735049u);
  }
}
