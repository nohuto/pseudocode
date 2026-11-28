/*
 * XREFs of ??0CInternetTimeNotificationSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x1800EA9F0
 * Callers:
 *     ??$Make@VCInternetTimeNotificationSingleton@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCInternetTimeNotificationSingleton@DataModel@SystemSettings@@@12@XZ @ 0x1800EA8A4 (--$Make@VCInternetTimeNotificationSingleton@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA.c)
 * Callees:
 *     ??0?$CSingletonHelper@_N@DataModel@SystemSettings@@QEAA@XZ @ 0x180006650 (--0-$CSingletonHelper@_N@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0?$CGetValueAsyncHelper@V?$RuntimeClass@UIInspectable@@VNil@Details@WRL@Microsoft@@V2345@V2345@V2345@V2345@V2345@V2345@V2345@V2345@@WRL@Microsoft@@@DataModel@SystemSettings@@QEAA@XZ @ 0x180036B94 (--0-$CGetValueAsyncHelper@V-$RuntimeClass@UIInspectable@@VNil@Details@WRL@Microsoft@@V2345@V2345.c)
 */

SystemSettings::DataModel::CInternetTimeNotificationSingleton *__fastcall SystemSettings::DataModel::CInternetTimeNotificationSingleton::CInternetTimeNotificationSingleton(
        SystemSettings::DataModel::CInternetTimeNotificationSingleton *this)
{
  SystemSettings::DataModel::CInternetTimeNotificationSingleton *result; // rax

  SystemSettings::DataModel::CGetValueAsyncHelper<Microsoft::WRL::RuntimeClass<IInspectable,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>::CGetValueAsyncHelper<Microsoft::WRL::RuntimeClass<IInspectable,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>((__int64)this);
  SystemSettings::DataModel::CSingletonHelper<bool>::CSingletonHelper<bool>((__int64)this + 40);
  *(_QWORD *)this = &SystemSettings::DataModel::CInternetTimeNotificationSingleton::`vftable'{for `IInspectable'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CGetValueAsyncSingletonHandler<Microsoft::WRL::RuntimeClass<IInspectable,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,SystemSettings::DataModel::_OptionalFeaturesNotificationItem>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CInternetTimeNotificationSingleton::`vftable';
  result = this;
  *((_WORD *)this + 104) = 1;
  *((_BYTE *)this + 210) = 0;
  return result;
}
