/*
 * XREFs of ?GetClipNoRef@CVisual@@QEBAPEAVCGeometry@@XZ
 * Callers:
 *     ?Update@CCpuClippingData@@QEAAJPEBVCVisualTree@@PEAVCVisual@@AEBVCScopedClipStack@@PEBVCShape@@PEBVCMILMatrix@@PEBV1@W4D2D1_ANTIALIAS_MODE@@W4CpuClippingScopeMode@@@Z
 * Callees:
 *     <none>
 */

struct CGeometry *__fastcall CVisual::GetClipNoRef(CVisual *this)
{
  return (struct CGeometry *)*((_QWORD *)this + 30);
}
