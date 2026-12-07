/*
 * XREFs of ?GetExecutionEnvironment@CBaseProcessor@@SA?AW4_ProcessorExecutionEnvironment@@XZ
 * Callers:
 *     ?AccessibilityMouseButtonAction@CMouseProcessor@@QEAAXW4MouseKeyButton@@W4MouseKeyButtonState@@@Z
 *     ?AccessibilityMouseMove@CMouseProcessor@@QEAAXJJ@Z
 *     ?AccessibilityReleaseMouseButton@CMouseProcessor@@QEAAXW4MouseKeyButton@@@Z
 *     ?GetCursorUpdateHandle@CMouseSensor@@QEBAPEAXXZ
 *     ?MoveMouseWindowManagement@CMouseProcessor@@QEAAXW4_GenerateMoveOptions@@@Z
 *     ?PostPendingMouseMoveToInputDest@CMouseProcessor@@AEAAXAEBVCInputDest@@@Z
 *     ?PostPointerMessage@CTouchProcessor@@AEAAHAEBVCInputDest@@PEBUCPointerInputFrame@@PEBUCPointerInfoNode@@_KIKHH@Z
 * Callees:
 *     ApiSetEditionGetExecutionEvironment
 */

__int64 __fastcall CBaseProcessor::GetExecutionEnvironment(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx
  __int64 UserSessionState; // rbx
  __int64 result; // rax

  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  result = *(unsigned int *)(UserSessionState + 3280);
  if ( !(_DWORD)result )
  {
    result = ApiSetEditionGetExecutionEvironment(v3);
    *(_DWORD *)(UserSessionState + 3280) = result;
  }
  return result;
}
