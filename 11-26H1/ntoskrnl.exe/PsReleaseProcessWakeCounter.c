/*
 * XREFs of PsReleaseProcessWakeCounter
 * Callers:
 *     AlpcpAcceptConnectPort
 *     AlpcpCancelMessage
 *     AlpcpCancelMessagesByRequestor
 *     EtwpReleaseQueueEntry
 *     PopPowerRequestDelete
 *     PopPowerRequestSpecialRequestClear
 *     PopPowerRequestSpecialRequestSet
 *     PspCloseActivityReference
 * Callees:
 *     PspChargeProcessWakeCounter
 */

unsigned __int64 __fastcall PsReleaseProcessWakeCounter(__int64 a1, __int64 a2)
{
  signed int v2; // r8d
  signed int v3; // r9d
  unsigned __int64 v5; // rcx
  int v6; // edx

  v2 = 0;
  v3 = a1 & 7;
  v5 = a1 & 0xFFFFFFFFFFFFFFF8uLL;
  v6 = 2;
  if ( v3 != 7 )
  {
    v2 = v3;
    v6 = 0;
  }
  return PspChargeProcessWakeCounter(v5, v6, v2, a2, -1, 1, 0LL);
}
