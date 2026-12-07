/*
 * XREFs of CortanaHelpers::AllowCortanaAboveLock
 * Callers:
 *     ?IsShowOrToggleBlocked@XamlLauncherState@@AEBA_NXZ
 *     ?OnViewEventQueued@CortanaDesktopExperienceView@@AEAAJPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?ShowSearchFromOpenStart@XamlLauncherState@@AEAAJPEAUHSTRING__@@W4DismissStartShowSearchOptions@@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 */

char CortanaHelpers::AllowCortanaAboveLock()
{
  int v0; // eax
  unsigned int v1; // r9d
  char v2; // bl
  int PolicyInt; // eax
  int BOOLWithREGSAM; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v7; // [rsp+40h] [rbp+8h] BYREF

  v0 = SHWindowsPolicy((__int64)&POLID_AllowCortanaAboveLock);
  v2 = 0;
  if ( v0 == -1 )
  {
    v7 = 0;
    PolicyInt = PolicyManager_GetPolicyInt((__int64)L"AboveLock", (__int64)L"AllowCortanaAboveLock", (__int64)&v7);
    if ( PolicyInt < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        27LL,
        (__int64)"desktop\\internal\\shell\\inc\\private\\CortanaHelpers.h",
        (const char *)(unsigned int)PolicyInt);
      return 0;
    }
    if ( !v7 )
    {
      return 0;
    }
  }
  else if ( !v0 )
  {
    return 0;
  }
  v7 = 0;
  BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(
                     HKEY_CURRENT_USER,
                     L"Software\\Microsoft\\Speech_OneCore\\Preferences",
                     L"VoiceActivationEnableAboveLockscreen",
                     v1,
                     &v7);
  if ( BOOLWithREGSAM >= 0 )
  {
    if ( v7 )
    {
      return 1;
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      43LL,
      (__int64)"desktop\\internal\\shell\\inc\\private\\CortanaHelpers.h",
      (const char *)(unsigned int)BOOLWithREGSAM);
  }
  return v2;
}
