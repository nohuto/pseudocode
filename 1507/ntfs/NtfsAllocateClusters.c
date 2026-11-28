/*
 * XREFs of NtfsAllocateClusters @ 0x1C00B6678
 * Callers:
 *     NtfsReallocateRange @ 0x1C00B4A5C (NtfsReallocateRange.c)
 *     NtfsAllocateAttribute @ 0x1C00DD250 (NtfsAllocateAttribute.c)
 *     NtfsAddAllocation @ 0x1C00E233C (NtfsAddAllocation.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAllocateClustersPriv @ 0x1C00B6740 (NtfsAllocateClustersPriv.c)
 */

__int64 __fastcall NtfsAllocateClusters(
        int a1,
        int a2,
        int a3,
        __int64 a4,
        char a5,
        LONGLONG SectorCount,
        __int64 a7,
        char a8,
        char a9,
        __int64 a10)
{
  return NtfsAllocateClustersPriv(a1, a2, a3, a5, SectorCount, a7, a8, a9, a10);
}
