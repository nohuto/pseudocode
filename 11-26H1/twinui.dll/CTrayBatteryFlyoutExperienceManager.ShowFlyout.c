/*
 * XREFs of ?ShowFlyout@CTrayBatteryFlyoutExperienceManager@@UEAAJURect@Foundation@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ShowFlyout@CBaseTrayFlyoutExperienceManager@@QEAAJAEBURect@Foundation@Windows@@PEAUHWND__@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CTrayBatteryFlyoutExperienceManager::ShowFlyout(__int64 a1, __int128 *a2, HWND a3)
{
  CBaseTrayFlyoutExperienceManager *v3; // rcx
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF

  v3 = *(CBaseTrayFlyoutExperienceManager **)(a1 + 48);
  v5 = *a2;
  return CBaseTrayFlyoutExperienceManager::ShowFlyout(v3, (const struct Windows::Foundation::Rect *)&v5, a3);
}
