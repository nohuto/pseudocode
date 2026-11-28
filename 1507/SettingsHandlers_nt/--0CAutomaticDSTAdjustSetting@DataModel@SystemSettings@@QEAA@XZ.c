/*
 * XREFs of ??0CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800E8150
 * Callers:
 *     ?CreateInstance@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800E8AD0 (-CreateInstance@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEA.c)
 * Callees:
 *     ?Register@?$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800034D0 (-Register@-$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 *     ??0CBoolSetting_True@DataModel@SystemSettings@@QEAA@XZ @ 0x18001DC50 (--0CBoolSetting_True@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::CAutomaticDSTAdjustSetting *__fastcall SystemSettings::DataModel::CAutomaticDSTAdjustSetting::CAutomaticDSTAdjustSetting(
        SystemSettings::DataModel::CAutomaticDSTAdjustSetting *this)
{
  SystemSettings::DataModel::CBoolSetting_True::CBoolSetting_True(this);
  *((_DWORD *)this + 46) = 0;
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 26) = (char *)this + 200;
  *((_QWORD *)this + 25) = (char *)this + 200;
  *(_QWORD *)this = &SystemSettings::DataModel::CAutomaticDSTAdjustSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Personalization::CLockScreenPreview::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_BYTE *)this + 226) = 0;
  *((_QWORD *)this + 24) = &SystemSettings::DataModel::CAutomaticDSTAdjustSetting::`vftable';
  *((_WORD *)this + 112) = 257;
  SystemSettings::DataModel::CSingletonHelper<unsigned long>::Register(
    (char *)&g_TimeZoneLogicSingleton,
    (__int64)this + 192);
  return this;
}
