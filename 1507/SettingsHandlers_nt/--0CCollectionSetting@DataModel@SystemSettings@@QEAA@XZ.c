/*
 * XREFs of ??0CCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180044180
 * Callers:
 *     ??0?$CGetValueAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x180043F80 (--0-$CGetValueAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSetting.c)
 *     ??0CConnectionVPNCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180063050 (--0CConnectionVPNCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CNetworkPropertyCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180068C88 (--0CNetworkPropertyCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CConnectionNetworkProfileCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800866E8 (--0CConnectionNetworkProfileCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0WiFiSenseFriendSharingSocialNetworkListSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180087814 (--0WiFiSenseFriendSharingSocialNetworkListSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??$Make@V?$CDisplayActionCollection@$00$01$0A@@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CDisplayActionCollection@$00$01$0A@@DataModel@SystemSettings@@@12@XZ @ 0x1800B48B0 (--$Make@V-$CDisplayActionCollection@$00$01$0A@@DataModel@SystemSettings@@@Details@WRL@Microsoft@.c)
 *     ??$Make@V?$CDisplayActionCollection@$02$03$0A@@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CDisplayActionCollection@$02$03$0A@@DataModel@SystemSettings@@@12@XZ @ 0x1800B4958 (--$Make@V-$CDisplayActionCollection@$02$03$0A@@DataModel@SystemSettings@@@Details@WRL@Microsoft@.c)
 *     ??$Make@V?$CDisplayActionCollection@$04$05$06@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CDisplayActionCollection@$04$05$06@DataModel@SystemSettings@@@12@XZ @ 0x1800B4A00 (--$Make@V-$CDisplayActionCollection@$04$05$06@DataModel@SystemSettings@@@Details@WRL@Microsoft@@.c)
 *     ??0?$CGenericAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1800ED5A4 (--0-$CGenericAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings.c)
 *     ??0CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800EDDCC (--0CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800EE3D8 (--0CLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0LockScreenStatusAppList@Personalization@SystemSettings@@QEAA@XZ @ 0x1801524DC (--0LockScreenStatusAppList@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0?$CPasswordSetting@VCSetupFingerprintPassword@DataModel@SystemSettings@@VCRemoveFingerprintPassword@23@@DataModel@SystemSettings@@QEAA@XZ @ 0x1801BAD18 (--0-$CPasswordSetting@VCSetupFingerprintPassword@DataModel@SystemSettings@@VCRemoveFingerprintPa.c)
 *     ??0?$CPasswordSetting@VCSetupPicturePassword@DataModel@SystemSettings@@VCRemovePicturePassword@23@@DataModel@SystemSettings@@QEAA@XZ @ 0x1801BADDC (--0-$CPasswordSetting@VCSetupPicturePassword@DataModel@SystemSettings@@VCRemovePicturePassword@2.c)
 *     ??0CUserItem@DataModel@SystemSettings@@QEAA@XZ @ 0x1801BBD34 (--0CUserItem@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CExclusionItem@DataModel@SystemSettings@@QEAA@IPEBG@Z @ 0x1801E08E0 (--0CExclusionItem@DataModel@SystemSettings@@QEAA@IPEBG@Z.c)
 *     ??0CExclusionsList@DataModel@SystemSettings@@QEAA@XZ @ 0x1801E09D8 (--0CExclusionsList@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??0CDataSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800180EC (--0CDataSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::CCollectionSetting *__fastcall SystemSettings::DataModel::CCollectionSetting::CCollectionSetting(
        SystemSettings::DataModel::CCollectionSetting *this)
{
  SystemSettings::DataModel::CDataSetting::CDataSetting(this);
  *(_QWORD *)this = &SystemSettings::DataModel::CCollectionSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Personalization::CLockScreenPreview::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 23) = 0LL;
  *((_QWORD *)this + 8) = &SystemSettings::DataModel::CCollectionSetting::s_defaultHandlerData;
  return this;
}
