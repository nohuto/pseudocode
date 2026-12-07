/*
 * XREFs of ?ProcessInput@CPTPEngine@@MEAAJPEAUPTPInput@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DoFinalProcessing@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 *     ?DoTPButtonAndDragProcessing@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 *     ?DoTPDiscreteButtonProcessing@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 *     ?DoTPGestureProcessing@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 *     ?DoTPMouseProcessing@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 *     ?HandleButtonSuppression@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 *     ?ProcessInputFrame@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 */

__int64 __fastcall CPTPEngine::ProcessInput(struct tagPOINT *this, struct PTPInput *a2)
{
  CPTPEngine::HandleButtonSuppression(this, a2);
  CPTPEngine::ProcessInputFrame((CPTPEngine *)this, a2);
  CPTPEngine::DoTPButtonAndDragProcessing(this, a2);
  CPTPEngine::DoTPDiscreteButtonProcessing(this, a2);
  CPTPEngine::DoTPGestureProcessing(this, a2);
  CPTPEngine::DoTPMouseProcessing((CPTPEngine *)this, a2);
  CPTPEngine::DoFinalProcessing((CPTPEngine *)this, a2);
  return 0LL;
}
