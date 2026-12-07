/*
 * XREFs of ?reset@?$unique_ptr@UCpuClipRealization@CCpuClippingData@@U?$default_delete@UCpuClipRealization@CCpuClippingData@@@std@@@std@@QEAAXPEAUCpuClipRealization@CCpuClippingData@@@Z
 * Callers:
 *     ??$?4U?$default_delete@UCpuClipRealization@CCpuClippingData@@@std@@$0A@@?$unique_ptr@UCpuClipRealization@CCpuClippingData@@U?$default_delete@UCpuClipRealization@CCpuClippingData@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?Update@CCpuClippingData@@QEAAJPEBVCVisualTree@@PEAVCVisual@@AEBVCScopedClipStack@@PEBVCShape@@PEBVCMILMatrix@@PEBV1@W4D2D1_ANTIALIAS_MODE@@W4CpuClippingScopeMode@@@Z
 * Callees:
 *     ??1CpuClipRealization@CCpuClippingData@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

void __fastcall std::unique_ptr<CCpuClippingData::CpuClipRealization>::reset(
        CCpuClippingData::CpuClipRealization **a1,
        CCpuClippingData::CpuClipRealization *a2)
{
  CCpuClippingData::CpuClipRealization *v2; // rbx

  v2 = *a1;
  *a1 = a2;
  if ( v2 )
  {
    CCpuClippingData::CpuClipRealization::~CpuClipRealization(v2);
    operator delete(v2);
  }
}
