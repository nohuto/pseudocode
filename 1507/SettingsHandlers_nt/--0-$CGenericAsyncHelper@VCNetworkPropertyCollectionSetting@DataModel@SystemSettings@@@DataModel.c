/*
 * XREFs of ??0?$CGenericAsyncHelper@VCNetworkPropertyCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x180077B78
 * Callers:
 *     ??0CMobileBroadbandProperties@DataModel@SystemSettings@@QEAA@XZ @ 0x180077FF8 (--0CMobileBroadbandProperties@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CVPNProperties@DataModel@SystemSettings@@QEAA@XZ @ 0x1800A4160 (--0CVPNProperties@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??0CNetworkPropertyCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180068C88 (--0CNetworkPropertyCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CNetworkPropertyCollectionSetting>::CGenericAsyncHelper<SystemSettings::DataModel::CNetworkPropertyCollectionSetting>(
        __int64 a1)
{
  __int64 result; // rax

  SystemSettings::DataModel::CNetworkPropertyCollectionSetting::CNetworkPropertyCollectionSetting((SystemSettings::DataModel::CNetworkPropertyCollectionSetting *)a1);
  *(_QWORD *)a1 = &SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CNetworkPropertyCollectionSetting>::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *(_QWORD *)(a1 + 8) = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *(_QWORD *)(a1 + 16) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *(_QWORD *)(a1 + 24) = &SystemSettings::Personalization::CLockScreenPreview::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *(_DWORD *)(a1 + 192) = 0;
  *(_BYTE *)(a1 + 196) = 0;
  *(_QWORD *)(a1 + 200) = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  result = a1;
  *(_QWORD *)(a1 + 208) = 0LL;
  return result;
}
