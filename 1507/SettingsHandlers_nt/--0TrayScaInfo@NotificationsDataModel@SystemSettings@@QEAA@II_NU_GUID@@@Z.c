/*
 * XREFs of ??0TrayScaInfo@NotificationsDataModel@SystemSettings@@QEAA@II_NU_GUID@@@Z @ 0x1800DD9A8
 * Callers:
 *     ??$Make@VTrayScaInfo@NotificationsDataModel@SystemSettings@@HH_NAEBU_GUID@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTrayScaInfo@NotificationsDataModel@SystemSettings@@@12@$$QEAH0$$QEA_NAEBU_GUID@@@Z @ 0x1800DD4F4 (--$Make@VTrayScaInfo@NotificationsDataModel@SystemSettings@@HH_NAEBU_GUID@@@Details@WRL@Microsof.c)
 * Callees:
 *     ??0?$RuntimeClass@UIInspectable@@VNil@Details@WRL@Microsoft@@V2345@V2345@V2345@V2345@V2345@V2345@V2345@V2345@@WRL@Microsoft@@QEAA@XZ @ 0x180036C90 (--0-$RuntimeClass@UIInspectable@@VNil@Details@WRL@Microsoft@@V2345@V2345@V2345@V2345@V2345@V2345.c)
 *     ?InitializeIconState@TrayScaInfo@NotificationsDataModel@SystemSettings@@QEAAXXZ @ 0x1800DE594 (-InitializeIconState@TrayScaInfo@NotificationsDataModel@SystemSettings@@QEAAXXZ.c)
 */

SystemSettings::NotificationsDataModel::TrayScaInfo *__fastcall SystemSettings::NotificationsDataModel::TrayScaInfo::TrayScaInfo(
        SystemSettings::NotificationsDataModel::TrayScaInfo *this,
        int a2,
        int a3,
        char a4,
        struct _GUID *a5)
{
  Microsoft::WRL::RuntimeClass<IInspectable,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<IInspectable,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(this);
  *((_QWORD *)this + 8) = 0LL;
  *(_QWORD *)this = &SystemSettings::NotificationsDataModel::TrayScaInfo::`vftable'{for `IInspectable'};
  *((_DWORD *)this + 8) = a2;
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CGetValueAsyncSingletonHandler<Microsoft::WRL::RuntimeClass<IInspectable,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,SystemSettings::DataModel::_OptionalFeaturesNotificationItem>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_DWORD *)this + 9) = a3;
  *((_BYTE *)this + 58) = a4;
  *(struct _GUID *)((char *)this + 40) = *a5;
  SystemSettings::NotificationsDataModel::TrayScaInfo::InitializeIconState(this);
  return this;
}
