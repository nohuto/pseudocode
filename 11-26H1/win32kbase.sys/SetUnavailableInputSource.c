/*
 * XREFs of SetUnavailableInputSource
 * Callers:
 *     ??0tagTHREADINFO@@QEAA@PEAU_ETHREAD@@@Z
 *     ?ClearPendingMouseMoveSource@QHelper@@YAXAEBVCInputDest@@@Z
 *     ?PostMouseMoveToInputDest@CMouseProcessor@@AEAAXAEBVCInputDest@@PEBU_InputDeviceHandle@@AEBUtagLOGICALPOINT@@_K33PEBUtagINPUT_MESSAGE_SOURCE@@PEBVSourceSecurityIdentity@UIPrivilegeIsolation@@W4PostMouseMoveOptions@@PEAU_mouseCursorEvent@@3@Z
 *     ?PostMouseMoveToQ@CMouseProcessor@@AEAAXPEAUtagQ@@AEBUtagLOGICALPOINT@@_K22PEBUtagINPUT_MESSAGE_SOURCE@@PEBVSourceSecurityIdentity@UIPrivilegeIsolation@@PEBU_InputDeviceHandle@@2@Z
 *     ?PostPendingMouseMove@CMouseProcessor@@QEAAXPEAUtagQ@@@Z
 *     xxxCreateThreadInfo
 * Callees:
 *     <none>
 */

void __fastcall SetUnavailableInputSource(_QWORD *a1)
{
  if ( a1 )
  {
    *a1 = 0LL;
  }
}
