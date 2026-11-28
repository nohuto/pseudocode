/*
 * XREFs of ?GetDataInstance@?$CLanguageIMELogicSingleton@VCJapaneseIMEData@@$E?CLSID_CImeSettingsJpn@@3U_GUID@@B@@QEAAJPEAPEAVCJapaneseIMEData@@@Z @ 0x180136A1C
 * Callers:
 *     ?CreateInstance@CJapaneseIME_AdvancedOptions@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x1801346FC (-CreateInstance@CJapaneseIME_AdvancedOptions@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingIte.c)
 *     ?CreateInstance@CJapaneseIME_LearnMoreHyperlink@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180134B88 (-CreateInstance@CJapaneseIME_LearnMoreHyperlink@DataModel@SystemSettings@@SAJPEBGPEAPEAUISetting.c)
 *     ?CreateInstance@CJapaneseIME_PrivacyHyperlink@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180134C40 (-CreateInstance@CJapaneseIME_PrivacyHyperlink@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingIt.c)
 *     ?CreateInstance@CJapaneseIME_ThumbLayout@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x180134CF8 (-CreateInstance@CJapaneseIME_ThumbLayout@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEA.c)
 *     ?_Initialize@CJapaneseIMEBoolSettingBase@DataModel@SystemSettings@@IEAAJXZ @ 0x18013C05C (-_Initialize@CJapaneseIMEBoolSettingBase@DataModel@SystemSettings@@IEAAJXZ.c)
 *     ?_Initialize@CJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@IEAAJXZ @ 0x18013C0C4 (-_Initialize@CJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@IEAAJXZ.c)
 * Callees:
 *     ?CreateInstance@CJapaneseIMEData@@SAJPEAPEAV1@@Z @ 0x1801007E0 (-CreateInstance@CJapaneseIMEData@@SAJPEAPEAV1@@Z.c)
 */

__int64 __fastcall CLanguageIMELogicSingleton<CJapaneseIMEData,_GUID const CLSID_CImeSettingsJpn>::GetDataInstance(
        __int64 a1,
        struct CJapaneseIMEData **a2)
{
  __int64 result; // rax
  struct CJapaneseIMEData *v3; // rcx

  *a2 = 0LL;
  result = 0LL;
  v3 = qword_180372670;
  if ( !qword_180372670 )
  {
    result = CJapaneseIMEData::CreateInstance(&qword_180372670);
    if ( (int)result < 0 )
      return result;
    v3 = qword_180372670;
  }
  *a2 = v3;
  return result;
}
