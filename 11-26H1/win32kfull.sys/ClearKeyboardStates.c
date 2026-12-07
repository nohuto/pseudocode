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
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 v4; // rbx
  __int64 UserSessionState; // rax
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  _BYTE v11[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v12; // [rsp+28h] [rbp-10h]

  v4 = 0LL;
  if ( (unsigned int)Feature_CopilotKeyRemap__private_IsEnabledDeviceUsageNoInline() )
  {
    v11[0] = 0;
    v12 = 0LL;
    AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v11, v0, v2, v3);
    xxxCompletePendingCopilotKeyBreak(0);
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v11);
  }
  do
  {
    UserSessionState = W32GetUserSessionState(v1, v0, v2, v3);
    *(_BYTE *)(UserSessionState + v4++ + 15344) &= 0xAAu;
  }
  while ( v4 < 64 );
  v6 = W32GetUserSessionState(v1, v0, v2, v3);
  ++*(_DWORD *)(*(_QWORD *)(v6 + 21040) + 6988LL);
  ClearKeyboardToggleStates();
  ClearCachedHotkeyModifiers(v8, v7, v9, v10);
}
