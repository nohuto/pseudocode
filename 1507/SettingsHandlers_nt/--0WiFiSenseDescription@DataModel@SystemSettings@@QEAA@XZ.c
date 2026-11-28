/*
 * XREFs of ??0WiFiSenseDescription@DataModel@SystemSettings@@QEAA@XZ @ 0x1800872FC
 * Callers:
 *     ??$Make@VWiFiSenseDescription@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VWiFiSenseDescription@DataModel@SystemSettings@@@12@XZ @ 0x180085ABC (--$Make@VWiFiSenseDescription@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VW.c)
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800213C0 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180025EF4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180027C4C (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?GetInstance@WiFiSenseSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x18008CB58 (-GetInstance@WiFiSenseSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     ?IsUseWlanStrKeyOn@DataModel@SystemSettings@@YAJPEA_N@Z @ 0x180090CFC (-IsUseWlanStrKeyOn@DataModel@SystemSettings@@YAJPEA_N@Z.c)
 *     ?RequestMsaTicket@WiFiSenseSingleton@DataModel@SystemSettings@@AEAAXW4CredentialPromptType@OnlineId@Authentication@Security@Windows@@PEAUHWND__@@@Z @ 0x180091ECC (-RequestMsaTicket@WiFiSenseSingleton@DataModel@SystemSettings@@AEAAXW4CredentialPromptType@Onlin.c)
 *     ?Register@?$CSingletonHelper@W4ProfileHelperNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18013B250 (-Register@-$CSingletonHelper@W4ProfileHelperNotificationType@DataModel@SystemSettings@@@DataMode.c)
 */

// Hidden C++ exception states: #wind=3
STRSAFE_LPWSTR *__fastcall SystemSettings::DataModel::WiFiSenseDescription::WiFiSenseDescription(STRSAFE_LPWSTR *this)
{
  struct SystemSettings::DataModel::WiFiSenseSingleton *Instance; // rax
  struct SystemSettings::DataModel::WiFiSenseSingleton *v3; // rax
  bool *v4; // rdx
  wchar_t *v5; // rbx
  unsigned __int16 **v6; // r8
  wchar_t *v7; // rbx
  unsigned __int16 **v8; // r8

  SystemSettings::DataModel::CActionSetting::CActionSetting((SystemSettings::DataModel::CActionSetting *)this);
  this[27] = 0LL;
  this[26] = (STRSAFE_LPWSTR)(this + 25);
  this[25] = (STRSAFE_LPWSTR)(this + 25);
  *this = (STRSAFE_LPWSTR)&SystemSettings::DataModel::WiFiSenseDescription::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[1] = (STRSAFE_LPWSTR)&SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  this[2] = (STRSAFE_LPWSTR)&SystemSettings::DataModel::WiFiSenseDescription::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[3] = (STRSAFE_LPWSTR)&SystemSettings::DataModel::CBatterySaverBackgroundPageLink::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  this[24] = (STRSAFE_LPWSTR)&SystemSettings::DataModel::WiFiSenseDescription::`vftable';
  *((_BYTE *)this + 232) = 0;
  this[30] = 0LL;
  this[31] = 0LL;
  this[32] = 0LL;
  this[33] = 0LL;
  this[34] = 0LL;
  this[35] = 0LL;
  Instance = SystemSettings::DataModel::WiFiSenseSingleton::GetInstance();
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ProfileHelperNotificationType>::Register(Instance);
  v3 = SystemSettings::DataModel::WiFiSenseSingleton::GetInstance();
  SystemSettings::DataModel::WiFiSenseSingleton::RequestMsaTicket(v3, 2LL);
  SystemSettings::DataModel::IsUseWlanStrKeyOn((SystemSettings::DataModel *)(this + 29), v4);
  v5 = L"SystemSettings_Connections_Wifi_Sense_MSALink_AlternateDescription";
  if ( !*((_BYTE *)this + 232) )
    v5 = L"SystemSettings_Connections_Wifi_Sense_MSALink_Description";
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(this + 30));
  this[31] = (STRSAFE_LPWSTR)-1LL;
  this[32] = (STRSAFE_LPWSTR)-1LL;
  SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v5, this + 30, v6);
  v7 = L"SystemSettings_Connections_Wifi_Sense_Overview_AlternateDescription";
  if ( !*((_BYTE *)this + 232) )
    v7 = L"SystemSettings_Connections_Wifi_Sense_Overview_Description";
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(this + 33));
  this[34] = (STRSAFE_LPWSTR)-1LL;
  this[35] = (STRSAFE_LPWSTR)-1LL;
  SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v7, this + 33, v8);
  return this;
}
