/*
 * XREFs of ?UnregisterFromXusbConnectionEventsOnBackground@GamingOverlayExperienceManager@@AEAA?AUfire_and_forget@winrt@@XZ
 * Callers:
 *     ?HandleXusbDeviceConnectionEvent@GamingOverlayExperienceManager@@AEAAXW4_CM_NOTIFY_ACTION@@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     __security_check_cookie
 *     GamingOverlayExperienceManager::UnregisterFromXusbConnectionEventsOnBackground$_ResumeCoro$1
 */

_BYTE *__fastcall GamingOverlayExperienceManager::UnregisterFromXusbConnectionEventsOnBackground(__int64 a1, _BYTE *a2)
{
  _QWORD *v4; // rax

  v4 = operator new(64LL);
  v4[7] = a1;
  *v4 = GamingOverlayExperienceManager::UnregisterFromXusbConnectionEventsOnBackground__ResumeCoro_1;
  *((_DWORD *)v4 + 2) = 65538;
  *a2 = 0;
  *((_BYTE *)v4 + 48) = 0;
  GamingOverlayExperienceManager::UnregisterFromXusbConnectionEventsOnBackground__ResumeCoro_1(v4);
  return a2;
}
