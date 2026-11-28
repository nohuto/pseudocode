/*
 * XREFs of IppRemoveReassembly @ 0x14001B8F8
 * Callers:
 *     IppRemoveFromReassemblySet @ 0x14001B860 (IppRemoveFromReassemblySet.c)
 *     IppReassemblyTimeout @ 0x14001E934 (IppReassemblyTimeout.c)
 *     IppReassemblyInterfaceCleanup @ 0x1400CEDBC (IppReassemblyInterfaceCleanup.c)
 * Callees:
 *     TtStopTimer @ 0x14001D53C (TtStopTimer.c)
 */

void __fastcall IppRemoveReassembly(__int64 a1, __int64 a2)
{
  _RTL_DYNAMIC_HASH_TABLE *v4; // rcx

  if ( *(_DWORD *)(a2 + 64) == 1 )
    v4 = (_RTL_DYNAMIC_HASH_TABLE *)(a1 + 8);
  else
    v4 = (_RTL_DYNAMIC_HASH_TABLE *)(a1 + 48);
  RtlRemoveEntryHashTable(v4, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)a2, 0LL);
  if ( *(_QWORD *)(a2 + 24) != a2 + 24 )
    TtStopTimer(*(_QWORD *)(a1 + 88));
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 96));
  *(_DWORD *)(a1 + 104) -= *(_DWORD *)(a2 + 72);
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 96));
}
