/*
 * XREFs of _anonymous_namespace_::SeverWindowManagementConnectionToShell
 * Callers:
 *     ?ShellHotKey@NotifyShell@@YA_NPEBUtagWND@@_J_KW4SHELLHOTKEYADDITIONACTIONRESULT@@@Z
 *     ?WindowPosAndStateApplied@NotifyShell@@YAXPEBUtagWND@@AEBUtagSHELL_REQUESTED_POS_APPLIED@@@Z
 *     _anonymous_namespace_::NotifyIAMWindowManagementEvent
 *     _anonymous_namespace_::NotifyPartExit
 *     _anonymous_namespace_::xxxCallIAMWindowManagementHandler
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?SetWindow@ShellWindowManagement@@YAPEAUtagWND@@PEAUtagDESKTOP@@PEAU2@@Z
 *     _PostMessage
 */

struct tagWND *anonymous_namespace_::SeverWindowManagementConnectionToShell()
{
  struct tagTHREADINFO *v0; // rax
  struct tagWND *v1; // r8
  struct tagWND *result; // rax

  v0 = PtiCurrent();
  result = ShellWindowManagement::SetWindow(*((ShellWindowManagement **)v0 + 61), 0LL, v1);
  if ( result )
  {
    return (struct tagWND *)PostMessage(result, 835LL, 0LL, 0LL);
  }
  return result;
}
