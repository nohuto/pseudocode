/*
 * XREFs of ?TrySendingCopilotHardwareKeyLongPressSignal@CopilotHotkeyManager@@AEAA?AUfire_and_forget@winrt@@_N@Z
 * Callers:
 *     ?SendPressAndHoldStopSignalIfNeeded@CopilotHotkeyManager@@AEAA_NXZ
 *     ?v_WndProc@CopilotHotkeyManager@@EEAA_JPEAUHWND__@@I_K_J@Z
 *     CopilotHotkeyManager::CancelHoldAsync$_ResumeCoro$1
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     __security_check_cookie
 *     CopilotHotkeyManager::TrySendingCopilotHardwareKeyLongPressSignal$_ResumeCoro$1
 */

// Hidden C++ exception states: #wind=1
_BYTE *__fastcall CopilotHotkeyManager::TrySendingCopilotHardwareKeyLongPressSignal(__int64 a1, _BYTE *a2, char a3)
{
  _QWORD *v7; // [rsp+20h] [rbp-28h]

  v7 = operator new(432LL);
  v7[51] = a1;
  *((_BYTE *)v7 + 416) = a3;
  *v7 = CopilotHotkeyManager::TrySendingCopilotHardwareKeyLongPressSignal__ResumeCoro_1;
  *((_DWORD *)v7 + 2) = 65538;
  *a2 = 0;
  *((_BYTE *)v7 + 400) = 0;
  CopilotHotkeyManager::TrySendingCopilotHardwareKeyLongPressSignal__ResumeCoro_1((char *)v7);
  return a2;
}
