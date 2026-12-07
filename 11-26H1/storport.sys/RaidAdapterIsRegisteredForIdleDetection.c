/*
 * XREFs of RaidAdapterIsRegisteredForIdleDetection
 * Callers:
 *     RaDriverScsiIrp
 *     StorPortExtendedFunction
 * Callees:
 *     <none>
 */

bool __fastcall RaidAdapterIsRegisteredForIdleDetection(__int64 a1)
{
  return *(_QWORD *)(a1 + 5024) != 0LL;
}
