/*
 * XREFs of ??1?$unique_ptr@UCpuClipRealization@CCpuClippingData@@U?$default_delete@UCpuClipRealization@CCpuClippingData@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ?Update@CCpuClippingData@@QEAAJPEBVCVisualTree@@PEAVCVisual@@AEBVCScopedClipStack@@PEBVCShape@@PEBVCMILMatrix@@PEBV1@W4D2D1_ANTIALIAS_MODE@@W4CpuClippingScopeMode@@@Z
 * Callees:
 *     ??1CpuClipRealization@CCpuClippingData@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

void __fastcall std::unique_ptr<CCpuClippingData::CpuClipRealization>::~unique_ptr<CCpuClippingData::CpuClipRealization>(
        CCpuClippingData::CpuClipRealization **a1)
{
  CCpuClippingData::CpuClipRealization *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    CCpuClippingData::CpuClipRealization::~CpuClipRealization(*a1);
    operator delete(v1);
  }
}
