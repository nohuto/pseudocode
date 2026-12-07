/*
 * XREFs of KeFreeInterrupt
 * Callers:
 *     IoDisconnectInterrupt
 *     IopConnectInterrupt
 * Callees:
 *     RtlpInterlockedPushEntrySList
 */

PSLIST_ENTRY __fastcall KeFreeInterrupt(PSLIST_ENTRY ListEntry)
{
  return RtlpInterlockedPushEntrySList((PSLIST_HEADER)&ListEntry[18].Next[904], ListEntry);
}
