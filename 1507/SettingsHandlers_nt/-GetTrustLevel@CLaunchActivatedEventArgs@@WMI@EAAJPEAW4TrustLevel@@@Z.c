/*
 * XREFs of ?GetTrustLevel@CLaunchActivatedEventArgs@@WMI@EAAJPEAW4TrustLevel@@@Z @ 0x180015FA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLaunchActivatedEventArgs::GetTrustLevel(__int64 a1, enum TrustLevel *a2)
{
  return CProtocolActivatedEventArgs::GetTrustLevel((CProtocolActivatedEventArgs *)(a1 - 200), a2);
}
