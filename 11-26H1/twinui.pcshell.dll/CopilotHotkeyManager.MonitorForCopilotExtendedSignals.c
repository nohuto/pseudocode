/*
 * XREFs of ?MonitorForCopilotExtendedSignals@CopilotHotkeyManager@@AEAA?AUfire_and_forget@winrt@@W4IMMERSIVE_HOT_KEY_ID@@@Z
 * Callers:
 *     ?OnHotkeyInvoke@CopilotHotkeyManager@@QEAAXW4IMMERSIVE_HOT_KEY_ID@@@Z
 *     ?OnMessage@CopilotHotkeyManager@@UEAAJI_K_J@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     CopilotHotkeyManager::MonitorForCopilotExtendedSignals$_ResumeCoro$1
 */

_BYTE *__fastcall CopilotHotkeyManager::MonitorForCopilotExtendedSignals(__int64 a1, _BYTE *a2, int a3)
{
  _QWORD *v7; // [rsp+40h] [rbp+8h]

  v7 = operator new(144LL);
  v7[15] = a1;
  *((_DWORD *)v7 + 32) = a3;
  *v7 = CopilotHotkeyManager::MonitorForCopilotExtendedSignals__ResumeCoro_1;
  *((_DWORD *)v7 + 2) = 65538;
  *a2 = 0;
  *((_BYTE *)v7 + 112) = 0;
  CopilotHotkeyManager::MonitorForCopilotExtendedSignals__ResumeCoro_1((char *)v7);
  return a2;
}
