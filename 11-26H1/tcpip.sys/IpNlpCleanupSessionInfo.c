/*
 * XREFs of IpNlpCleanupSessionInfo
 * Callers:
 *     IppInspectCleanupRawSendSessionInfo
 * Callees:
 *     IppUninitializeSessionState
 */

void __fastcall IpNlpCleanupSessionInfo(PVOID P)
{
  if ( P )
  {
    IppUninitializeSessionState((__int64)P);
    ExFreePoolWithTag(P, 'ssPI');
  }
}
