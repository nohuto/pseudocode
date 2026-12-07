/*
 * XREFs of ??3VIDMM_MAPPED_VA_RANGE@@SAXPEAX@Z
 * Callers:
 *     ??_GVIDMM_MAPPED_VA_RANGE@@AEAAPEAXI@Z
 *     ?ReleaseVaRangeReference@VIDMM_MAPPED_VA_RANGE@@QEAAJXZ
 * Callees:
 *     ??3@YAXPEAX@Z
 *     Feature_3358814523__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall VIDMM_MAPPED_VA_RANGE::operator delete(void *a1)
{
  if ( (unsigned int)Feature_3358814523__private_IsEnabledDeviceUsageNoInline() )
  {
    ExFreeToLookasideListEx(&g_VaRangeLookasideList, a1);
  }
  else
  {
    operator delete(a1);
  }
}
