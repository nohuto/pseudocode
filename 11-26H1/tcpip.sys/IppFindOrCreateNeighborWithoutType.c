/*
 * XREFs of IppFindOrCreateNeighborWithoutType
 * Callers:
 *     IppSendDirect
 * Callees:
 *     IppFindOrCreateNeighborWithoutTypeAtDpc
 */

void *__fastcall IppFindOrCreateNeighborWithoutType(volatile signed __int32 *a1, _LIST_ENTRY *a2, char *a3)
{
  KIRQL v6; // di
  void *NeighborWithoutTypeAtDpc; // rbx

  v6 = KfRaiseIrql(2u);
  NeighborWithoutTypeAtDpc = IppFindOrCreateNeighborWithoutTypeAtDpc(a1, a2, a3);
  KeLowerIrql(v6);
  return NeighborWithoutTypeAtDpc;
}
