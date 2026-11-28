/*
 * XREFs of PciDevice_CancelStop @ 0x140078B10
 * Callers:
 *     <none>
 * Callees:
 *     PciCancelStateTransition @ 0x140092BF4 (PciCancelStateTransition.c)
 */

__int64 __fastcall PciDevice_CancelStop(__int64 a1, __int64 a2, __int64 a3)
{
  PciCancelStateTransition(a3, 3LL, 0LL);
  return 0LL;
}
