/*
 * XREFs of ??$As@UISettingItem@DataModel@SystemSettings@@@?$ComPtr@VCLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UISettingItem@DataModel@SystemSettings@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800EB8C8
 * Callers:
 *     ??$GetLanguageFeaturesOnDemandSetting@VCLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@$00@CLanguageSpecificOptionsDynamicDatabase@DataModel@SystemSettings@@AEAAJPEBGAEAY00$$CBW4PayloadType@@PEAPEAUISettingItem@12@@Z @ 0x1800EB920 (--$GetLanguageFeaturesOnDemandSetting@VCLanguageFeaturesOnDemandHandler@DataModel@SystemSettings.c)
 *     ??$GetLanguageFeaturesOnDemandSetting@VCLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@$02@CLanguageSpecificOptionsDynamicDatabase@DataModel@SystemSettings@@AEAAJPEBGAEAY02$$CBW4PayloadType@@PEAPEAUISettingItem@12@@Z @ 0x1800EBA24 (--$GetLanguageFeaturesOnDemandSetting@VCLanguageFeaturesOnDemandHandler@DataModel@S_ea_1800EBA24.c)
 *     ?AddOptionalFeatureToCollection@COptionalFeaturesCollectionSetting@DataModel@SystemSettings@@AEAAJAEAU_OptionalFeaturesNotificationItem@23@@Z @ 0x1801A89AC (-AddOptionalFeatureToCollection@COptionalFeaturesCollectionSetting@DataModel@SystemSettings@@AEA.c)
 *     ?AddOptionalFeatureToCollection@COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@AEAAJAEAU_OptionalFeaturesNotificationItem@23@@Z @ 0x1801A8C90 (-AddOptionalFeatureToCollection@COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettin.c)
 *     ?AddOptionalFeatureToCollection@COptionalFeaturesInstallableCollectionSetting@DataModel@SystemSettings@@AEAAJAEAU_OptionalFeaturesNotificationItem@23@@Z @ 0x1801A8E10 (-AddOptionalFeatureToCollection@COptionalFeaturesInstallableCollectionSetting@DataModel@SystemSe.c)
 *     ?AddOptionalFeatureToCollection@COptionalFeaturesProgressCollectionSetting@DataModel@SystemSettings@@AEAAJAEAU_OptionalFeaturesNotificationItem@23@@Z @ 0x1801A90F4 (-AddOptionalFeatureToCollection@COptionalFeaturesProgressCollectionSetting@DataModel@SystemSetti.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler>::As<SystemSettings::DataModel::ISettingItem>(
        __int64 a1,
        __int64 *a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))(*(_QWORD *)a1 + 32LL))(
           *(_QWORD *)a1 + 32LL,
           &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
           a2);
}
