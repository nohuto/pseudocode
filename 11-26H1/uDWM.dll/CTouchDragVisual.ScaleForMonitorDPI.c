/*
 * XREFs of ?ScaleForMonitorDPI@CTouchDragVisual@@CAMAEBUD2D_POINT_2F@@M@Z
 * Callers:
 *     ?NotifyTouchDrag@CTouchDragVisual@@QEAAJPEBUtagPOINT@@@Z
 * Callees:
 *     ?MonitorDpiFromPoint@CDesktopManager@@SAIUtagPOINT@@@Z
 */

float __fastcall CTouchDragVisual::ScaleForMonitorDPI(const struct D2D_POINT_2F *a1, float a2)
{
  POINT v3; // [rsp+40h] [rbp+8h]

  v3.x = (int)a1->x;
  v3.y = (int)a1->y;
  return (float)((float)(int)CDesktopManager::MonitorDpiFromPoint(v3) * a2) / 96.0;
}
