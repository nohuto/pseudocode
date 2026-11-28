/*
 * XREFs of ??_GCPilotStateManagerSingleton@DataModel@SystemSettings@@EEAAPEAXI@Z @ 0x18019C9B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$CSingletonHelper@W4FlightingSettingsChangePropagationSource@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x1801997D4 (--1-$CSingletonHelper@W4FlightingSettingsChangePropagationSource@DataModel@SystemSettings@@@Data.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIFlightingRing@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIFlightingRing@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIFlightingRing@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIFlightingRing@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x1801B3FAC (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UIFlightingRing@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCoTa.c)
 */

SystemSettings::DataModel::CPilotStateManagerSingleton *__fastcall SystemSettings::DataModel::CPilotStateManagerSingleton::`scalar deleting destructor'(
        SystemSettings::DataModel::CPilotStateManagerSingleton *this,
        char a2)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CPilotStateManagerSingleton::`vftable';
  CTSimpleArray<Microsoft::WRL::ComPtr<IFlightingRing>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IFlightingRing>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IFlightingRing>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IFlightingRing>>>::RemoveAll((char *)this + 280);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 216));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 26);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 168));
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::FlightingSettingsChangePropagationSource>::~CSingletonHelper<enum SystemSettings::DataModel::FlightingSettingsChangePropagationSource>((__int64)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
