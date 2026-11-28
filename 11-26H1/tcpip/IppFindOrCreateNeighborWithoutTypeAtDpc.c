/*
 * XREFs of IppFindOrCreateNeighborWithoutTypeAtDpc @ 0x1400FAF6C
 * Callers:
 *     IppFindNextHopAtDpc @ 0x140035ED0 (IppFindNextHopAtDpc.c)
 *     IppFindOrCreateNeighborWithoutType @ 0x1400FAD98 (IppFindOrCreateNeighborWithoutType.c)
 * Callees:
 *     IppFindOrCreateNeighborAtDpc @ 0x14008C3A0 (IppFindOrCreateNeighborAtDpc.c)
 *     IppUpdateAddressTypeAtDpc @ 0x1400FAFD0 (IppUpdateAddressTypeAtDpc.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall IppFindOrCreateNeighborWithoutTypeAtDpc(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v6; // eax
  int updated; // eax

  v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 176LL))(a3);
  updated = IppUpdateAddressTypeAtDpc(a1, a3, v6);
  return IppFindOrCreateNeighborAtDpc(a1, a2, a3, updated);
}
