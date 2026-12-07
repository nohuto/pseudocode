/*
 * XREFs of IppFindOrCreateNeighborWithoutTypeAtDpc
 * Callers:
 *     IppFindNextHopAtDpc
 *     IppFindOrCreateNeighborWithoutType
 * Callees:
 *     _guard_dispatch_icall
 *     IppFindOrCreateNeighborAtDpc
 *     IppUpdateAddressTypeAtDpc
 */

void *__fastcall IppFindOrCreateNeighborWithoutTypeAtDpc(volatile signed __int32 *a1, _LIST_ENTRY *a2, char *a3)
{
  unsigned int v6; // eax
  int updated; // eax

  v6 = (*(__int64 (__fastcall **)(char *))(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 176LL))(a3);
  updated = IppUpdateAddressTypeAtDpc(a1, a3, v6);
  return IppFindOrCreateNeighborAtDpc((__int64)a1, a2, a3, updated);
}
