/*
 * XREFs of ?_IsAppsWindowInView@CImmersiveLauncher@@AEBA_NAEBU_GUID@@@Z @ 0x18028A6C4
 * Callers:
 *     ?_IsVisibleInStartView@CImmersiveLauncher@@AEBA_NXZ @ 0x18028A854 (-_IsVisibleInStartView@CImmersiveLauncher@@AEBA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?_GetCurrentAppsWindowView@CImmersiveLauncher@@AEBAJPEAUVIEW@@@Z @ 0x18028A00C (-_GetCurrentAppsWindowView@CImmersiveLauncher@@AEBAJPEAUVIEW@@@Z.c)
 */

char __fastcall CImmersiveLauncher::_IsAppsWindowInView(IUnknown **this, const struct _GUID *a2)
{
  int CurrentAppsWindowView; // eax
  char v3; // cl
  __int64 v4; // rax
  _QWORD v6[12]; // [rsp+20h] [rbp-78h] BYREF

  CurrentAppsWindowView = CImmersiveLauncher::_GetCurrentAppsWindowView(this, (struct VIEW *)v6);
  v3 = 0;
  if ( CurrentAppsWindowView >= 0 )
  {
    v4 = v6[0] - *(_QWORD *)&VIEW_GUID_START.Data1;
    if ( v6[0] == *(_QWORD *)&VIEW_GUID_START.Data1 )
      v4 = v6[1] - *(_QWORD *)VIEW_GUID_START.Data4;
    if ( !v4 )
      return 1;
  }
  return v3;
}
