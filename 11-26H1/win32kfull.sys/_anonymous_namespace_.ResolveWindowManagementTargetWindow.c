/*
 * XREFs of _anonymous_namespace_::ResolveWindowManagementTargetWindow
 * Callers:
 *     ?ShellHotKey@NotifyShell@@YA_NPEBUtagWND@@_J_KW4SHELLHOTKEYADDITIONACTIONRESULT@@@Z
 *     ?WindowPosAndStateApplied@NotifyShell@@YAXPEBUtagWND@@AEBUtagSHELL_REQUESTED_POS_APPLIED@@@Z
 *     _anonymous_namespace_::NotifyIAMWindowManagementEvent
 *     _anonymous_namespace_::NotifyPartExit
 *     _anonymous_namespace_::xxxCallIAMWindowManagementHandler
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?SHData_GetCustomDockTargetWindow@MOVESIZEDATA@@QEBAPEAUtagWND@@XZ
 */

struct tagWND *__fastcall anonymous_namespace_::ResolveWindowManagementTargetWindow(int a1)
{
  struct tagTHREADINFO *v2; // r8
  __int64 v3; // rcx
  struct tagWND *result; // rax
  MOVESIZEDATA *v5; // rcx

  v2 = PtiCurrent();
  v3 = *((_QWORD *)v2 + 61);
  result = 0LL;
  if ( v3 && *(_QWORD *)(v3 + 5440) )
  {
    if ( a1 )
    {
      if ( a1 == 1 )
      {
        v5 = (MOVESIZEDATA *)*((_QWORD *)v2 + 88);
        if ( v5 )
        {
          return MOVESIZEDATA::SHData_GetCustomDockTargetWindow(v5);
        }
      }
    }
    else
    {
      return *(struct tagWND **)(*((_QWORD *)PtiCurrent() + 61) + 5480LL);
    }
  }
  return result;
}
