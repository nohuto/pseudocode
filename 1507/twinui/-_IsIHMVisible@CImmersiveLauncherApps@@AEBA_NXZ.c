/*
 * XREFs of ?_IsIHMVisible@CImmersiveLauncherApps@@AEBA_NXZ @ 0x180293D58
 * Callers:
 *     ?_OnListenedSearchBoxEvent@CImmersiveLauncherApps@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x1802941A4 (-_OnListenedSearchBoxEvent@CImmersiveLauncherApps@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

char __fastcall CImmersiveLauncherApps::_IsIHMVisible(CImmersiveLauncherApps *this)
{
  char v1; // bl
  int v3; // [rsp+20h] [rbp-28h] BYREF
  RECT rc; // [rsp+28h] [rbp-20h] BYREF

  v1 = 0;
  if ( (*(int (__fastcall **)(_QWORD, RECT *, int *))(**((_QWORD **)this + 83) + 40LL))(
         *((_QWORD *)this + 83),
         &rc,
         &v3) >= 0
    && !IsRectEmpty(&rc) )
  {
    return ((v3 - 1) & 0xFFFFFFFD) == 0;
  }
  return v1;
}
