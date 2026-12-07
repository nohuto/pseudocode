/*
 * XREFs of ?PostQEventWork@CBaseProcessor@@IEAAXPEAUHWND__@@W4EventWorkId@1@I_K_J@Z
 * Callers:
 *     ?HandleCapture_BreakHasMouseOwner@CMouseProcessor@@AEAA?AVCInputDest@@AEBV2@AEBVCButtonEvent@1@@Z
 *     ?SetPointerFrameTargetWindows@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@_KIPEAH@Z
 *     ?UpdateForegroundForInput@CMouseProcessor@@AEAA_NPEAVCInputDest@@AEBVCButtonEvent@1@_J@Z
 *     ?UpdateGlobalCursorOwner@CMouseProcessor@@QEAAXAEBVCInputDest@@AEBUtagPOINT@@PEBUtagINPUT_MESSAGE_SOURCE@@PEBVSourceSecurityIdentity@UIPrivilegeIsolation@@@Z
 * Callees:
 *     EditionPostInputEvent
 */

__int64 __fastcall CBaseProcessor::PostQEventWork(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6)
{
  __int64 v7; // rbx
  __int64 result; // rax

  v7 = (unsigned int)a3;
  result = *(unsigned int *)(W32GetUserSessionState(a1, a2, a3) + 3280);
  if ( dword_140272E98[2 * v7 + 1] == (_DWORD)result )
  {
    return EditionPostInputEvent(dword_140272E98[2 * v7], a2, 0LL, a4, a5, a6);
  }
  return result;
}
