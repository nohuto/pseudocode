/*
 * XREFs of AddResidencyPerfCountersCB
 * Callers:
 *     <none>
 * Callees:
 *     ?VidMmIsSharedMemorySegmentIndex@@YA_NPEBUVIDMM_PHYSICAL_ADAPTER@@I@Z
 */

__int64 __fastcall AddResidencyPerfCountersCB(
        struct VIDMM_PHYSICAL_ADAPTER *a1,
        struct VIDMM_PHYSICAL_ALLOC *a2,
        const struct VIDMM_ITERATE_PHYSICAL_MEMORY_RANGE_DESC *a3,
        void *a4)
{
  __int64 v4; // r9
  __int64 v5; // r10

  if ( VidMmIsSharedMemorySegmentIndex(a1, *((unsigned __int16 *)a3 + 8)) )
  {
    *(_QWORD *)(v4 + 240) += v5;
  }
  else
  {
    *(_QWORD *)(v4 + 232) += v5;
  }
  return 0LL;
}
