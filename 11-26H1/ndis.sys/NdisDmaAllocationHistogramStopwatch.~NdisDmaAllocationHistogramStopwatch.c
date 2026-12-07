/*
 * XREFs of ??1NdisDmaAllocationHistogramStopwatch@@QEAA@XZ
 * Callers:
 *     NdisAllocateSharedMemory
 * Callees:
 *     ??1NdisStatisticalStopwatch@@QEAA@XZ
 *     ?Stop@NdisStatisticalStopwatch@@QEAA_KXZ
 *     ndisDmaAllocationHistogramAddEntry
 */

void __fastcall NdisDmaAllocationHistogramStopwatch::~NdisDmaAllocationHistogramStopwatch(
        NdisDmaAllocationHistogramStopwatch *this)
{
  unsigned __int64 v2; // rax

  v2 = NdisStatisticalStopwatch::Stop(this);
  ndisDmaAllocationHistogramAddEntry(v2, (__int64)this + 16);
  NdisStatisticalStopwatch::~NdisStatisticalStopwatch(this);
}
