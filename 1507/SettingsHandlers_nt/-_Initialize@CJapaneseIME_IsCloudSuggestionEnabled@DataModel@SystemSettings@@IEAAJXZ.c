/*
 * XREFs of ?_Initialize@CJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@IEAAJXZ @ 0x18013C0C4
 * Callers:
 *     ?CreateInstance@CJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18013496C (-CreateInstance@CJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUIS.c)
 * Callees:
 *     ?SetCloudSuggestionEnabled@CJapaneseIMEData@@QEAAJ_N@Z @ 0x180102EB0 (-SetCloudSuggestionEnabled@CJapaneseIMEData@@QEAAJ_N@Z.c)
 *     ?GetDataInstance@?$CLanguageIMELogicSingleton@VCJapaneseIMEData@@$E?CLSID_CImeSettingsJpn@@3U_GUID@@B@@QEAAJPEAPEAVCJapaneseIMEData@@@Z @ 0x180136A1C (-GetDataInstance@-$CLanguageIMELogicSingleton@VCJapaneseIMEData@@$E-CLSID_CImeSettingsJpn@@3U_GU.c)
 *     ?GetBoolMDMPolicyWrapper@@YA_NPEBG@Z @ 0x18024A85C (-GetBoolMDMPolicyWrapper@@YA_NPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CJapaneseIME_IsCloudSuggestionEnabled::_Initialize(
        struct CJapaneseIMEData **this)
{
  CJapaneseIMEData **v1; // rbx
  unsigned int DataInstance; // edi
  const unsigned __int16 *v3; // rcx

  v1 = this + 28;
  DataInstance = CLanguageIMELogicSingleton<CJapaneseIMEData,_GUID const CLSID_CImeSettingsJpn>::GetDataInstance(
                   (__int64)this,
                   this + 28);
  if ( !GetBoolMDMPolicyWrapper(v3) || !*((_BYTE *)*v1 + 6) || !*((_BYTE *)*v1 + 10) )
    CJapaneseIMEData::SetCloudSuggestionEnabled(*v1, 0);
  return DataInstance;
}
