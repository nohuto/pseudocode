/*
 * XREFs of ?CancelHoldAsync@CopilotHotkeyManager@@AEAA?AUfire_and_forget@winrt@@XZ
 * Callers:
 *     ?v_WndProc@CopilotHotkeyManager@@EEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     CopilotHotkeyManager::CancelHoldAsync$_ResumeCoro$1
 */

// Hidden C++ exception states: #wind=1
_BYTE *__fastcall CopilotHotkeyManager::CancelHoldAsync(__int64 a1, _BYTE *a2)
{
  _QWORD *v5; // [rsp+40h] [rbp+8h]

  v5 = operator new(96LL);
  v5[11] = a1;
  *v5 = CopilotHotkeyManager::CancelHoldAsync__ResumeCoro_1;
  *((_DWORD *)v5 + 2) = 65538;
  *a2 = 0;
  *((_BYTE *)v5 + 80) = 0;
  CopilotHotkeyManager::CancelHoldAsync__ResumeCoro_1((__int64)v5);
  return a2;
}
