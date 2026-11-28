/*
 * XREFs of ?CreateInstance@CKoreanIME_IsExtendedHanjaEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180135288
 * Callers:
 *     ?GetSetting@CLanguageIMESettingsKoreanDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@23@@Z @ 0x180139710 (-GetSetting@CLanguageIMESettingsKoreanDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIS.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??$Make@VCKoreanIME_IsExtendedHanjaEnabled@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCKoreanIME_IsExtendedHanjaEnabled@DataModel@SystemSettings@@@12@XZ @ 0x180127C58 (--$Make@VCKoreanIME_IsExtendedHanjaEnabled@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-.c)
 *     ?GetDataInstance@?$CLanguageIMELogicSingleton@VCKoreanIMEData@@$E?CLSID_CImeSettingsKor@@3U_GUID@@B@@QEAAJPEAPEAVCKoreanIMEData@@@Z @ 0x180136A60 (-GetDataInstance@-$CLanguageIMELogicSingleton@VCKoreanIMEData@@$E-CLSID_CImeSettingsKor@@3U_GUID.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CKoreanIME_IsExtendedHanjaEnabled::CreateInstance(
        const unsigned __int16 *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  __int64 v3; // rcx
  const unsigned __int16 *v4; // rdi
  int DataInstance; // esi
  const unsigned __int16 *v7; // [rsp+40h] [rbp+8h] BYREF

  v7 = a1;
  *a2 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CKoreanIME_IsExtendedHanjaEnabled>((__int64 *)&v7);
  v4 = v7;
  if ( v7 )
  {
    DataInstance = CLanguageIMELogicSingleton<CKoreanIMEData,_GUID const CLSID_CImeSettingsKor>::GetDataInstance(
                     v3,
                     v7 + 108);
    if ( DataInstance < 0 )
    {
      v4 = v7;
    }
    else
    {
      *((_QWORD *)v7 + 28) = &stru_1802EE930;
      v4 = 0LL;
      *a2 = (struct SystemSettings::DataModel::ISettingItem *)v7;
    }
  }
  else
  {
    DataInstance = -2147024882;
  }
  if ( v4 )
  {
    v7 = 0LL;
    (*(void (__fastcall **)(const unsigned __int16 *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return (unsigned int)DataInstance;
}
