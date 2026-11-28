/*
 * XREFs of PciArbiterTraceDumpAllocationState @ 0x140096C30
 * Callers:
 *     PciMemoryArbiter_AllocateEntry @ 0x140096250 (PciMemoryArbiter_AllocateEntry.c)
 *     PciMemoryArbiter_GetNextAllocationRange @ 0x140096410 (PciMemoryArbiter_GetNextAllocationRange.c)
 *     PciMemoryArbiter_FindSuitableRange @ 0x140096770 (PciMemoryArbiter_FindSuitableRange.c)
 *     PciMemoryArbiter_OverrideConflict @ 0x140096860 (PciMemoryArbiter_OverrideConflict.c)
 * Callees:
 *     PcipArbiterTraceDumpIoResDesc @ 0x1400704CC (PcipArbiterTraceDumpIoResDesc.c)
 *     PciArbiterTrace @ 0x140096A78 (PciArbiterTrace.c)
 */

char __fastcall PciArbiterTraceDumpAllocationState(__int64 a1, const char *a2, __int64 a3)
{
  char result; // al
  unsigned int i; // edi
  unsigned __int64 v8; // r8

  if ( LODWORD(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) == 1 )
  {
    PciArbiterTrace(a1, 4uLL, a2, "  Dump allocation state:");
    PciArbiterTrace(
      a1,
      4uLL,
      a2,
      "    0x%llx - 0x%llx (0x%llx - 0x%llx)",
      *(_QWORD *)a3,
      *(_QWORD *)(a3 + 8),
      *(_QWORD *)(a3 + 16),
      *(_QWORD *)(a3 + 24));
    result = PciArbiterTrace(a1, 4uLL, a2, "  Alternatives:");
    for ( i = 0; i < *(_DWORD *)(a3 + 48); ++i )
    {
      v8 = *(_QWORD *)(a3 + 56) + ((unsigned __int64)i << 6);
      result = PcipArbiterTraceDumpIoResDesc(
                 a1,
                 (__int64)a2,
                 *(struct _IO_RESOURCE_DESCRIPTOR **)(v8 + 40),
                 v8 == *(_QWORD *)(a3 + 40));
    }
  }
  return result;
}
