/*
 * XREFs of ?IsTrayWindow@@YA_NPEBUtagWND@@W4TrayCheckOption@@@Z
 * Callers:
 *     ?SetVisible@@YA_NPEAUtagWND@@W4SetVisibleOptions@@@Z
 *     ?WindowSubjectToBehavior@ShellWindowManagement@@YA_NPEBUtagWND@@KW4ShellWindowManagementStates@@W4AdditionalWindowCheck@1@@Z
 *     ?xxxCalcValidRects@@YAHPEAUtagSMWP@@@Z
 *     ?xxxDestroyWindow_Phase1@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@H@Z
 *     ?xxxHandleOwnerSwitch@@YAXPEAUtagWND@@00@Z
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 *     ?xxxMNPositionHierarchy@@YAIAEBV?$SmartObjStackRef@UtagPOPUPMENU@@@@PEAUtagITEM@@HHPEAH2PEAPEAUtagMONITOR@@@Z
 *     ?xxxSetForegroundWindowWithOptions@@YA_NPEAUtagWND@@W4ForegroundChangeAllowPolicy@@W4SetForegroundBehaviors@@W4SetForegroundEffects@@@Z
 *     ?zzzChangeStates@@YAJPEAUtagWND@@PEAUtagSMWP@@@Z
 *     _anonymous_namespace_::xxxUpdateTray
 *     NtUserGetWindowMinimizeRect
 *     NtUserRedrawFrameAndHook
 *     ParkIcon
 *     xxxArrangeIconicWindows
 *     xxxFlashWindow
 *     xxxNotifyMonitorChanged
 *     xxxRedrawTitle
 *     xxxSetSysMenu
 *     xxxSetWindowStyle
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _IsTopLevelWindow
 *     Feature_WsbTrayCheckCanonical__private_IsEnabledDeviceUsageNoInline
 */

bool __fastcall IsTrayWindow(_QWORD *a1, char a2)
{
  char v2; // bl
  int v4; // esi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // ebx
  char *v10; // rdx
  bool result; // al

  v2 = a2 & 1;
  v4 = a2 & 2;
  Feature_WsbTrayCheckCanonical__private_IsEnabledDeviceUsageNoInline();
  result = 0;
  if ( a1 )
  {
    if ( a1[3] )
    {
      if ( !v2
        || (*(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v6, v5, v7, v8) + 21040) + 2120LL) & 8) != 0
        && ((v9 = *((_DWORD *)PtiCurrent() + 178),
             ((*(_DWORD *)(**((_QWORD **)PtiCurrent() + 62) + 16LL) | v9) & 0x800) != 0)
         || *(_QWORD *)(*(_QWORD *)(a1[3] + 8LL) + 184LL)) )
      {
        if ( (!v4 || (*(_BYTE *)(a1[5] + 30LL) & 1) != 0) && IsTopLevelWindow((__int64)a1) )
        {
          v10 = (char *)a1[5];
          if ( (v10[26] & 4) != 0 || v10[24] >= 0 && (v10[27] & 8) == 0 && !a1[15] )
          {
            return 1;
          }
        }
      }
    }
  }
  return result;
}
