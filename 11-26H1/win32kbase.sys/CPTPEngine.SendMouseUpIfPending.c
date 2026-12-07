/*
 * XREFs of ?SendMouseUpIfPending@CPTPEngine@@AEAAXPEAI@Z
 * Callers:
 *     ?CancelMouseUpTimer@CPTPEngine@@AEAAXH@Z
 *     ?DoFinalProcessing@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 *     ?DoTPGestureProcessing@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 *     ?HandleDrag@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 *     ?HandleMove@CPTPEngine@@AEAAXPEAUPTPInput@@PEAUPTPEnginePointerNode@@@Z
 *     ?HandleTap@CPTPEngine@@AEAAXPEAUPTPInput@@PEAUPTPEnginePointerNode@@@Z
 *     ?ProcessInputFrame@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 *     ?SendMouseDownAtPoint@CPTPEngine@@AEAAXIUtagPOINT@@_N@Z
 * Callees:
 *     ?SendMouseUpAtPoint@CPTPEngine@@AEAAXIUtagPOINT@@@Z
 */

void __fastcall CPTPEngine::SendMouseUpIfPending(struct tagPOINT *this, unsigned int *a2)
{
  int v3; // edx

  v3 = *a2;
  if ( v3 )
  {
    CPTPEngine::SendMouseUpAtPoint((CPTPEngine *)this, v3, this[420]);
    *a2 = 0;
  }
}
