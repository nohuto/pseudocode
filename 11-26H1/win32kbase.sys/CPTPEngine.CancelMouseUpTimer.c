/*
 * XREFs of ?CancelMouseUpTimer@CPTPEngine@@AEAAXH@Z
 * Callers:
 *     ?DoTPGestureProcessing@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 *     ?HandleButtonSuppression@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 *     ?HandleMove@CPTPEngine@@AEAAXPEAUPTPInput@@PEAUPTPEnginePointerNode@@@Z
 *     ?HandleTap@CPTPEngine@@AEAAXPEAUPTPInput@@PEAUPTPEnginePointerNode@@@Z
 *     ?ProcessInputFrame@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 *     ?ProcessTimer@CPTPEngine@@MEAAJXZ
 *     ?SendTimedMouseClick@CPTPEngine@@AEAAXIUtagPOINT@@H@Z
 * Callees:
 *     ?SendMouseUpIfPending@CPTPEngine@@AEAAXPEAI@Z
 *     ?SendTimerOutput@CBasePTPEngine@@IEAAXW4Action@Timer@Payload@PTPEngineOutput@@I@Z
 */

void __fastcall CPTPEngine::CancelMouseUpTimer(struct tagPOINT *this, int a2)
{
  struct tagPOINT *v2; // rdi

  v2 = this + 419;
  if ( this[419].x )
  {
    if ( this[418].x )
    {
      CBasePTPEngine::SendTimerOutput((__int64)this, 1, 0);
      this[418].x = 0;
    }
    if ( a2 )
    {
      CPTPEngine::SendMouseUpIfPending(this, (unsigned int *)v2);
    }
  }
}
