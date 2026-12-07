/*
 * XREFs of ?IsTouchEdgeGripperVisible@TouchEdgeGestureManager@@UEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$IsTouchEdgeGripperVisible@AEA_N@TouchEdgeGestureTelemetry@@SAXAEA_N@Z
 *     ?IsGripperVisible@TouchEdgeGripperHost@@QEAA_NXZ
 */

char __fastcall TouchEdgeGestureManager::IsTouchEdgeGripperVisible(RTL_SRWLOCK **this)
{
  char v1; // bl
  bool IsGripperVisible; // [rsp+30h] [rbp+8h] BYREF

  IsGripperVisible = TouchEdgeGripperHost::IsGripperVisible(this[11]);
  v1 = IsGripperVisible;
  TouchEdgeGestureTelemetry::IsTouchEdgeGripperVisible<bool &>((char *)&IsGripperVisible);
  return v1;
}
