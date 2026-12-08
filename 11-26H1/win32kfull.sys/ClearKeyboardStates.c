/*
 * XREFs of ClearKeyboardStates
 * Callers:
 *     ?UpdateKeyboardStateOnDesktopSwitch@@YAXW4InputDesktopTransition@@@Z
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?ClearCachedHotkeyModifiers@@YAXXZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?xxxCompletePendingCopilotKeyBreak@@YA_NW4CopilotBreakAction@@@Z
 *     Feature_CopilotKeyRemap__private_IsEnabledDeviceUsageNoInline
 */

void ClearKeyboardStates()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // rbx
  __int64 UserSessionState; // rax
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  _BYTE v7[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v8; // [rsp+28h] [rbp-10h]

  v2 = 0LL;
  if ( (unsigned int)Feature_CopilotKeyRemap__private_IsEnabledDeviceUsageNoInline() )
  {
    v7[0] = 0;
    v8 = 0LL;
    AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v7, v0);
    xxxCompletePendingCopilotKeyBreak(0);
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v7);
  }
  do
  {
    UserSessionState = W32GetUserSessionState(v1, v0);
    *(_BYTE *)(UserSessionState + v2++ + 15344) &= 0xAAu;
  }
  while ( v2 < 64 );
  v4 = W32GetUserSessionState(v1, v0);
  ++*(_DWORD *)(*(_QWORD *)(v4 + 21040) + 6988LL);
  ClearKeyboardToggleStates();
  ClearCachedHotkeyModifiers(v6, v5);
}
