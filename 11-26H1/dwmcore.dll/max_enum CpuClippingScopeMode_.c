/*
 * XREFs of ??$max@W4CpuClippingScopeMode@@@@YA?AW4CpuClippingScopeMode@@W40@0@Z
 * Callers:
 *     ?Update@CCpuClippingData@@QEAAJPEBVCVisualTree@@PEAVCVisual@@AEBVCScopedClipStack@@PEBVCShape@@PEBVCMILMatrix@@PEBV1@W4D2D1_ANTIALIAS_MODE@@W4CpuClippingScopeMode@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall max<enum CpuClippingScopeMode>(int a1)
{
  if ( a1 <= 2 )
  {
    return 2;
  }
  return (unsigned int)a1;
}
