/*
 * XREFs of ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIAppPackageList@DataModel@SystemSettings@@U?$InterfaceList@UIAppFilterCallback@DataModel@SystemSettings@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180238D30
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIAppPackageList@DataModel@SystemSettings@@U?$InterfaceList@UIAppFilterCallback@DataModel@SystemSettings@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800159C0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIAppPackageList@DataModel@SystemSettings@@U-$In.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIAppPackageList@DataModel@SystemSettings@@U?$InterfaceList@UIAppFilterCallback@DataModel@SystemSettings@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800159D0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIAppPackageList@DataModel@SystemSe_ea_1800159D0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::IAppPackageList,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::IAppFilterCallback,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::QueryInterface(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::IAppPackageList,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::IAppFilterCallback,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>>(
           a1,
           a2,
           a3);
}
