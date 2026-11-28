/*
 * XREFs of ??_ECSlideshowFolder@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18016AC90
 * Callers:
 *     <none>
 * Callees:
 *     ??1CActionSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180027F7C (--1CActionSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??_GINDEX_PIDL_PAIR@Personalization@SystemSettings@@QEAAPEAXI@Z @ 0x1801669F4 (--_GINDEX_PIDL_PAIR@Personalization@SystemSettings@@QEAAPEAXI@Z.c)
 */

SystemSettings::Personalization::CSlideshowFolder *__fastcall SystemSettings::Personalization::CSlideshowFolder::`vector deleting destructor'(
        SystemSettings::Personalization::CSlideshowFolder *this,
        char a2)
{
  LPITEMIDLIST *v4; // rcx

  *(_QWORD *)this = &SystemSettings::Personalization::CSlideshowFolder::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::Personalization::CSlideshowFolder::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CBatterySaverBackgroundPageLink::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  v4 = (LPITEMIDLIST *)*((_QWORD *)this + 25);
  if ( v4 )
    SystemSettings::Personalization::INDEX_PIDL_PAIR::`scalar deleting destructor'(v4);
  SystemSettings::DataModel::CActionSetting::~CActionSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
