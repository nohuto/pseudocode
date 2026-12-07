/*
 * XREFs of ?IsPointOnTouchEdgeGripper@TouchEdgeGestureManager@@UEAA_NUtagPOINT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$IsPointOnTouchEdgeGripper@AEA_N@TouchEdgeGestureTelemetry@@SAXAEA_N@Z
 *     ?IsPointOnGripper@TouchEdgeGripperHost@@QEAA_NUtagPOINT@@@Z
 */

char __fastcall TouchEdgeGestureManager::IsPointOnTouchEdgeGripper(RTL_SRWLOCK **this, struct tagPOINT a2)
{
  char v2; // bl
  char IsPointOnGripper; // [rsp+30h] [rbp+8h] BYREF

  IsPointOnGripper = TouchEdgeGripperHost::IsPointOnGripper(this[11], a2);
  v2 = IsPointOnGripper;
  TouchEdgeGestureTelemetry::IsPointOnTouchEdgeGripper<bool &>(&IsPointOnGripper);
  return v2;
}
