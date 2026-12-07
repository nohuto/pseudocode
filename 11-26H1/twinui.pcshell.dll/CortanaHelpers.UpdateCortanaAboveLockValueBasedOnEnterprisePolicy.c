/*
 * XREFs of CortanaHelpers::UpdateCortanaAboveLockValueBasedOnEnterprisePolicy
 * Callers:
 *     ?LockScreenActiveWNFCallback@CCortanaWNFService@Cortana@TwinUI@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z
 */

void CortanaHelpers::UpdateCortanaAboveLockValueBasedOnEnterprisePolicy()
{
  int v0; // eax
  int PolicyInt; // eax
  int v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v4; // [rsp+30h] [rbp+8h] BYREF

  v0 = SHWindowsPolicy((__int64)&POLID_AllowCortanaAboveLock);
  if ( v0 == -1 )
  {
    v4 = 0;
    PolicyInt = PolicyManager_GetPolicyInt((__int64)L"AboveLock", (__int64)L"AllowCortanaAboveLock", (__int64)&v4);
    if ( PolicyInt >= 0 )
    {
      if ( v4 )
      {
        return;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        27LL,
        (__int64)"desktop\\internal\\shell\\inc\\private\\CortanaHelpers.h",
        (const char *)(unsigned int)PolicyInt);
    }
  }
  else if ( v0 )
  {
    return;
  }
  v2 = SHRegSetBOOL(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Speech_OneCore\\Preferences",
         L"VoiceActivationEnableAboveLockscreen",
         0);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      169LL,
      (__int64)"desktop\\internal\\shell\\inc\\private\\CortanaHelpers.h",
      (const char *)(unsigned int)v2);
  }
}
