/*
 * XREFs of SubtractResidencyPerfCountersCB
 * Callers:
 *     <none>
 * Callees:
 *     ?VidMmIsSharedMemorySegmentIndex@@YA_NPEBUVIDMM_PHYSICAL_ADAPTER@@I@Z
 */

__int64 __fastcall SubtractResidencyPerfCountersCB(const struct VIDMM_PHYSICAL_ADAPTER *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r9
  __int64 v4; // r10

  if ( VidMmIsSharedMemorySegmentIndex(a1, *(unsigned __int16 *)(a3 + 16)) )
  {
    *(_QWORD *)(v3 + 240) -= v4;
  }
  else
  {
    *(_QWORD *)(v3 + 232) -= v4;
  }
  return 0LL;
}
