/*
 * XREFs of PciProgramMemoryArbiter @ 0x1C0045520
 * Callers:
 *     PciMemoryArbiter_ReinitializeArbiter @ 0x1C0045420 (PciMemoryArbiter_ReinitializeArbiter.c)
 * Callees:
 *     ArbAddInaccessibleAllocationRange @ 0x1C002B4C0 (ArbAddInaccessibleAllocationRange.c)
 *     PciInitializeMemoryOrderingLists @ 0x1C002C370 (PciInitializeMemoryOrderingLists.c)
 *     ArbAddMmConfigRangeAsBootReserved @ 0x1C002C5E8 (ArbAddMmConfigRangeAsBootReserved.c)
 *     PciRangeListFromResourceList @ 0x1C002C950 (PciRangeListFromResourceList.c)
 */

int __fastcall PciProgramMemoryArbiter(
        ULONGLONG a1,
        __int64 a2,
        unsigned __int8 *a3,
        unsigned int a4,
        struct _RTL_RANGE_LIST *a5)
{
  int result; // eax

  result = PciRangeListFromResourceList(a1, a2, a3, a4, a5);
  if ( result >= 0 )
  {
    if ( *(_QWORD *)(a1 + 96) || (result = ArbAddInaccessibleAllocationRange(a2, a5), result >= 0) )
    {
      result = ArbAddMmConfigRangeAsBootReserved(a2, a5);
      if ( result >= 0 )
        return PciInitializeMemoryOrderingLists(a2, (unsigned __int64)a3, a4);
    }
  }
  return result;
}
