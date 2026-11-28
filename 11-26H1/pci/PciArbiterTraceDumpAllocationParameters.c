/*
 * XREFs of PciArbiterTraceDumpAllocationParameters @ 0x140097B28
 * Callers:
 *     PciMemoryArbiter_RetestAllocation @ 0x140070790 (PciMemoryArbiter_RetestAllocation.c)
 *     PciMemoryArbiter_TestAllocation @ 0x1400708B0 (PciMemoryArbiter_TestAllocation.c)
 *     PciFpbArbMem_ForwardTestAllocationUpstream @ 0x140080014 (PciFpbArbMem_ForwardTestAllocationUpstream.c)
 *     PciMemoryArbiter_BootAllocation @ 0x140097500 (PciMemoryArbiter_BootAllocation.c)
 *     PciIoArbiter_TestAllocation @ 0x140097D10 (PciIoArbiter_TestAllocation.c)
 * Callees:
 *     PciArbiterTraceDumpCmResources @ 0x14006F1CC (PciArbiterTraceDumpCmResources.c)
 *     PcipArbiterTraceDumpIoResDesc @ 0x1400704CC (PcipArbiterTraceDumpIoResDesc.c)
 *     PcipArbiterTraceDumpPdoBdf @ 0x1400705B4 (PcipArbiterTraceDumpPdoBdf.c)
 *     PciArbiterTrace @ 0x140096A78 (PciArbiterTrace.c)
 */

unsigned __int8 __fastcall PciArbiterTraceDumpAllocationParameters(
        __int64 a1,
        const char *a2,
        __int64 **a3,
        unsigned int a4,
        struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *a5)
{
  unsigned __int8 result; // al
  __int64 *i; // rbx
  unsigned int j; // ebp

  if ( LODWORD(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) == 1 )
  {
    result = PciArbiterTrace(a1, 4uLL, a2, "  Dump ArbitrationList:");
    for ( i = *a3; a3 != (__int64 **)i; i = (__int64 *)*i )
    {
      PcipArbiterTraceDumpPdoBdf(a1, (__int64)a2, (_QWORD *)i[4]);
      result = PciArbiterTrace(a1, 4uLL, a2, "    Alternatives:");
      if ( !*((_DWORD *)i + 4) )
        result = PciArbiterTrace(a1, 4uLL, a2, "      <None>");
      for ( j = 0; j < *((_DWORD *)i + 4); ++j )
        result = PcipArbiterTraceDumpIoResDesc(a1, (__int64)a2, (struct _IO_RESOURCE_DESCRIPTOR *)(i[3] + 32LL * j), 0);
    }
    if ( a4 )
    {
      if ( a5 )
      {
        PciArbiterTrace(a1, 4uLL, a2, "  Dump resources to allocate from:");
        return (unsigned __int8)PciArbiterTraceDumpCmResources(a1, (__int64)a2, a4, a5);
      }
    }
  }
  return result;
}
