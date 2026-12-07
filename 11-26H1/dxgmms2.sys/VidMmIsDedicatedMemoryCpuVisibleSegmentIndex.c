/*
 * XREFs of ?VidMmIsDedicatedMemoryCpuVisibleSegmentIndex@@YA_NPEBUVIDMM_PHYSICAL_ADAPTER@@I@Z
 * Callers:
 *     InitializeGpuVaState
 * Callees:
 *     <none>
 */

char __fastcall VidMmIsDedicatedMemoryCpuVisibleSegmentIndex(const struct VIDMM_PHYSICAL_ADAPTER *a1, char a2)
{
  char v4; // dl

  v4 = 1;
  if ( ((1 << a2) & *((_DWORD *)a1 + 28)) == 0 || ((1 << a2) & *((_DWORD *)a1 + 34)) == 0 )
  {
    return 0;
  }
  return v4;
}
