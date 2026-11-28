/*
 * XREFs of ??0CMeteredSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180176DCC
 * Callers:
 *     ?CreateInstance@CMeteredSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180177118 (-CreateInstance@CMeteredSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettin.c)
 * Callees:
 *     ??0CBoolSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800180A4 (--0CBoolSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?GetCurrentUserConnectedState@@YAJPEA_N@Z @ 0x180242230 (-GetCurrentUserConnectedState@@YAJPEA_N@Z.c)
 */

SystemSettings::DataModel::CMeteredSetting *__fastcall SystemSettings::DataModel::CMeteredSetting::CMeteredSetting(
        SystemSettings::DataModel::CMeteredSetting *this)
{
  char v2; // al
  DWORD pcbData; // [rsp+50h] [rbp+8h] BYREF
  int pvData; // [rsp+58h] [rbp+10h] BYREF

  SystemSettings::DataModel::CBoolSetting::CBoolSetting(this);
  *((_QWORD *)this + 23) = &SystemSettings::DataModel::CSingletonHelper<_LanguageSettingNotificationItem &>::CCallback::`vftable';
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 25) = (char *)this + 192;
  *((_QWORD *)this + 24) = (char *)this + 192;
  *(_QWORD *)this = &SystemSettings::DataModel::CMeteredSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Personalization::CLockScreenPreview::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 23) = &SystemSettings::DataModel::CMeteredSetting::`vftable';
  *((_DWORD *)this + 54) = 0;
  GetCurrentUserConnectedState((bool *)&pcbData);
  v2 = pcbData;
  if ( !(_BYTE)pcbData )
  {
    pcbData = 4;
    v2 = !RegGetValueW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Usercpl",
            L"SkipConnectedUserCheck",
            0x18u,
            0LL,
            &pvData,
            &pcbData)
      && pcbData == 4
      && pvData;
  }
  *((_BYTE *)this + 220) = v2;
  return this;
}
