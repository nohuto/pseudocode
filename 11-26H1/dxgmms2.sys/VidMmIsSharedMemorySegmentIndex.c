/*
 * XREFs of ?VidMmIsSharedMemorySegmentIndex@@YA_NPEBUVIDMM_PHYSICAL_ADAPTER@@I@Z
 * Callers:
 *     AddResidencyPerfCountersCB
 *     SubtractResidencyPerfCountersCB
 * Callees:
 *     <none>
 */

unsigned __int8 __fastcall VidMmIsSharedMemorySegmentIndex(const struct VIDMM_PHYSICAL_ADAPTER *a1, unsigned int a2)
{
  int v2; // eax

  v2 = *((_DWORD *)a1 + 33);
  return _bittest(&v2, a2);
}
