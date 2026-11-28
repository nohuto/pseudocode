/*
 * XREFs of ?MulDiv@CSize@Geometry@@SA?AU12@AEBUtagSIZE@@HH@Z @ 0x1801738F4
 * Callers:
 *     ?ResizeToMonitorConstraints@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUtagSIZE@@W4CompactOverlaySizeConstraints@ViewModePreferencesHelpers@@@Z @ 0x1801741E8 (-ResizeToMonitorConstraints@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUtagSIZE@@W.c)
 *     ?ConvertToPhysicalMetrics@BadgeWindowMetrics@@QEAAXI@Z @ 0x1801D6808 (-ConvertToPhysicalMetrics@BadgeWindowMetrics@@QEAAXI@Z.c)
 * Callees:
 *     <none>
 */

int *__fastcall Geometry::CSize::MulDiv(int *a1, int *a2, int a3, int a4)
{
  int v8; // ebx
  int *result; // rax

  v8 = MulDiv(a2[1], a3, a4);
  *a1 = MulDiv(*a2, a3, a4);
  result = a1;
  a1[1] = v8;
  return result;
}
