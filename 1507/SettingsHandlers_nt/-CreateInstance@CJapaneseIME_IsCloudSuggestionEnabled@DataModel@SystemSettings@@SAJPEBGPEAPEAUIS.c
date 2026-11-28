/*
 * XREFs of ?CreateInstance@CJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18013496C
 * Callers:
 *     ?GetSetting@CLanguageIMESettingsJapaneseDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@23@@Z @ 0x1801393C0 (-GetSetting@CLanguageIMESettingsJapaneseDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAU.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??$Make@VCJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@@12@XZ @ 0x1801272D0 (--$Make@VCJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@@Details@WRL@Microsoft@.c)
 *     ?_Initialize@CJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@IEAAJXZ @ 0x18013C0C4 (-_Initialize@CJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@IEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CJapaneseIME_IsCloudSuggestionEnabled::CreateInstance(
        SystemSettings::DataModel::CJapaneseIME_IsCloudSuggestionEnabled *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  SystemSettings::DataModel::CJapaneseIME_IsCloudSuggestionEnabled *v3; // rdi
  int v4; // esi
  SystemSettings::DataModel::CJapaneseIME_IsCloudSuggestionEnabled *v6; // [rsp+40h] [rbp+8h] BYREF

  v6 = a1;
  *a2 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CJapaneseIME_IsCloudSuggestionEnabled>((__int64 *)&v6);
  v3 = v6;
  if ( v6 )
  {
    v4 = SystemSettings::DataModel::CJapaneseIME_IsCloudSuggestionEnabled::_Initialize(v6);
    if ( v4 < 0 )
    {
      v3 = v6;
    }
    else
    {
      *((_QWORD *)v6 + 29) = &stru_1802EB580;
      v3 = 0LL;
      *a2 = v6;
    }
  }
  else
  {
    v4 = -2147024882;
  }
  if ( v3 )
  {
    v6 = 0LL;
    (*(void (__fastcall **)(SystemSettings::DataModel::CJapaneseIME_IsCloudSuggestionEnabled *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return (unsigned int)v4;
}
