/*
 * XREFs of ?GetBoolSetting@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEBG0_NPEA_N@Z @ 0x18015811C
 * Callers:
 *     ?GetValue@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAA_NXZ @ 0x180158230 (-GetValue@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAA_NXZ.c)
 *     ?get_IsApplicable@LockScreenOverlayEnabled@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180158F50 (-get_IsApplicable@LockScreenOverlayEnabled@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?GetCurrentLockScreenBackgroundType@Personalization@SystemSettings@@YAXPEAW4LockScreenBackgroundType@@@Z @ 0x180169AF0 (-GetCurrentLockScreenBackgroundType@Personalization@SystemSettings@@YAXPEAW4LockScreenBackground.c)
 *     ?GetValue@StartShowSuggestedAppsGroup@Start@SystemSettings@@UEAA_NXZ @ 0x1801E7720 (-GetValue@StartShowSuggestedAppsGroup@Start@SystemSettings@@UEAA_NXZ.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetSettingValue@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEBG0_NPEAK@Z @ 0x180158188 (-GetSettingValue@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEBG0_NPEAK@Z.c)
 */

__int64 __fastcall CreativeFramework::ContentDeliveryManagerSettings::GetBoolSetting(
        CreativeFramework::ContentDeliveryManagerSettings *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        bool *a4)
{
  int SettingValue; // eax
  unsigned int v6; // edi
  __int64 result; // rax
  unsigned int *v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v10; // [rsp+40h] [rbp+18h] BYREF

  LOBYTE(v10) = (_BYTE)a3;
  *a4 = 0;
  SettingValue = CreativeFramework::ContentDeliveryManagerSettings::GetSettingValue(this, a2, a3, (bool)&v10, v8);
  v6 = SettingValue;
  if ( SettingValue >= 0 )
  {
    result = 0LL;
    *a4 = v10 == 1;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      170LL,
      (__int64)"internal\\shell\\inc\\contentdeliverymanagersettings.h",
      (const char *)(unsigned int)SettingValue);
    return v6;
  }
  return result;
}
