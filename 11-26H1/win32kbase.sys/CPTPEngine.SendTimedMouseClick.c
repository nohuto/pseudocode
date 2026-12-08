/*
 * XREFs of ?SendTimedMouseClick@CPTPEngine@@AEAAXIUtagPOINT@@H@Z
 * Callers:
 *     ?DoTPButtonAndDragProcessing@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 *     ?HandleTap@CPTPEngine@@AEAAXPEAUPTPInput@@PEAUPTPEnginePointerNode@@@Z
 * Callees:
 *     ?CancelMouseUpTimer@CPTPEngine@@AEAAXH@Z
 *     ?SendMouseDownAtPoint@CPTPEngine@@AEAAXIUtagPOINT@@_N@Z
 *     ?SendTelemetryOutput@CBasePTPEngine@@IEAAXW4Action@Telemetry@Payload@PTPTelemetryOutput@@TParameters@345@@Z
 *     ?SendTimerOutput@CBasePTPEngine@@IEAAXW4Action@Timer@Payload@PTPEngineOutput@@I@Z
 */

void __fastcall CPTPEngine::SendTimedMouseClick(struct tagPOINT *this, int a2, struct tagPOINT a3, LONG a4)
{
  LONG y; // eax
  LONG v9; // r8d
  __int128 v10; // [rsp+20h] [rbp-48h]
  __int128 v11; // [rsp+40h] [rbp-28h] BYREF
  __int64 v12; // [rsp+50h] [rbp-18h]

  if ( this[418].x )
  {
    v10 = 0LL;
    LODWORD(v10) = 2;
    v11 = v10;
    v12 = 0LL;
    CBasePTPEngine::SendTelemetryOutput((__int64)this, 11, (__int64)&v11);
    CPTPEngine::CancelMouseUpTimer(this, 1);
  }
  CPTPEngine::SendMouseDownAtPoint(this, a2, a3, 1);
  y = this[385].y;
  v9 = *(LONG *)((char *)&this[447].x + (-(__int64)(a4 != 0) & 0xFFFFFFFFFFFFFF78uLL));
  this[418].x = 1;
  this[418].y = a4;
  this[419].x = y;
  this[385].y = 0;
  this[420] = a3;
  this[419].y = v9;
  CBasePTPEngine::SendTimerOutput((__int64)this, 0, v9);
}
