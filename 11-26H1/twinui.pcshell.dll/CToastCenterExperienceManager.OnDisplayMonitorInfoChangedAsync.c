/*
 * XREFs of ?OnDisplayMonitorInfoChangedAsync@CToastCenterExperienceManager@@AEAA?AUfire_and_forget@winrt@@XZ
 * Callers:
 *     ?OnDisplayMonitorInfoChanged@CToastCenterExperienceManager@@AEAAXUDisplayMonitorInfoCollection@Shell@UI@WindowsUdk@winrt@@UDisplayMonitorInfoChangedEventArgs@3456@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     CToastCenterExperienceManager::OnDisplayMonitorInfoChangedAsync$_ResumeCoro$1
 */

// Hidden C++ exception states: #wind=1
_BYTE *__fastcall CToastCenterExperienceManager::OnDisplayMonitorInfoChangedAsync(__int64 a1, _BYTE *a2)
{
  _QWORD *v5; // [rsp+40h] [rbp+8h]

  v5 = operator new(64LL);
  v5[7] = a1;
  *v5 = CToastCenterExperienceManager::OnDisplayMonitorInfoChangedAsync__ResumeCoro_1;
  *((_DWORD *)v5 + 2) = 65538;
  *a2 = 0;
  *((_BYTE *)v5 + 48) = 0;
  CToastCenterExperienceManager::OnDisplayMonitorInfoChangedAsync__ResumeCoro_1((__int64)v5);
  return a2;
}
