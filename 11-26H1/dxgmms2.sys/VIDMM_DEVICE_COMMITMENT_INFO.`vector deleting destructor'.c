/*
 * XREFs of ??_EVIDMM_DEVICE_COMMITMENT_INFO@@QEAAPEAXI@Z
 * Callers:
 *     ??1VIDMM_PHYSICAL_DEVICE@@QEAA@XZ
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?SetSegmentPowerState@VIDMM_PHYSICAL_ADAPTER_PBMM@@UEAAXII_N@Z
 */

char *__fastcall VIDMM_DEVICE_COMMITMENT_INFO::`vector deleting destructor'(VIDMM_DEVICE_COMMITMENT_INFO *this)
{
  char *v1; // rsi
  __int64 v2; // rbx
  VIDMM_PHYSICAL_ADAPTER_PBMM *i; // rdi

  v1 = (char *)this - 8;
  v2 = *((_QWORD *)this - 1);
  for ( i = (VIDMM_DEVICE_COMMITMENT_INFO *)((char *)this + 56 * v2); v2; --v2 )
  {
    i = (VIDMM_PHYSICAL_ADAPTER_PBMM *)((char *)i - 56);
    VIDMM_PHYSICAL_ADAPTER_PBMM::SetSegmentPowerState(i);
  }
  operator delete(v1);
  return v1;
}
