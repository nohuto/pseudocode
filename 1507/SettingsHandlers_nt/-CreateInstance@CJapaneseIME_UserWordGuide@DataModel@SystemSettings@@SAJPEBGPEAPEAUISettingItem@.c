/*
 * XREFs of ?CreateInstance@CJapaneseIME_UserWordGuide@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180134F90
 * Callers:
 *     ?GetSetting@CLanguageIMESettingsJapaneseDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@23@@Z @ 0x1801393C0 (-GetSetting@CLanguageIMESettingsJapaneseDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAU.c)
 * Callees:
 *     ??$Make@VCJapaneseIME_UserWordGuide@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCJapaneseIME_UserWordGuide@DataModel@SystemSettings@@@12@XZ @ 0x18012797C (--$Make@VCJapaneseIME_UserWordGuide@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$Com.c)
 */

__int64 __fastcall SystemSettings::DataModel::CJapaneseIME_UserWordGuide::CreateInstance(
        const unsigned __int16 *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v2; // ebx
  const unsigned __int16 *v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = a1;
  v2 = 0;
  *a2 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CJapaneseIME_UserWordGuide>((__int64 *)&v5);
  if ( v5 )
  {
    *((_QWORD *)v5 + 28) = &stru_1802EB160;
    *a2 = (struct SystemSettings::DataModel::ISettingItem *)v5;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}
