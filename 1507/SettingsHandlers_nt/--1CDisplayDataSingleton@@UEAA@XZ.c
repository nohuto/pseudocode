/*
 * XREFs of ??1CDisplayDataSingleton@@UEAA@XZ @ 0x18000A660
 * Callers:
 *     _dynamic_atexit_destructor_for__g_DisplayDataSingleton__ @ 0x180016E40 (_dynamic_atexit_destructor_for__g_DisplayDataSingleton__.c)
 *     ??_ECDisplayDataSingleton@@UEAAPEAXI@Z @ 0x1800B92C0 (--_ECDisplayDataSingleton@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@VCMonitorElement@DataModel@SystemSettings@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@VCMonitorElement@DataModel@SystemSettings@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCMonitorElement@DataModel@SystemSettings@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@VCMonitorElement@DataModel@SystemSettings@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x1800C0C58 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@VCMonitorElement@DataModel@SystemSettings@@@WRL@Microsoft@@.c)
 *     ?_Delete@?$unique_ptr@VCBacklightController@@UBacklightControllerDeleter@CDisplayDataSingleton@@@std@@AEAAXXZ @ 0x1800C51C0 (-_Delete@-$unique_ptr@VCBacklightController@@UBacklightControllerDeleter@CDisplayDataSingleton@@.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall CDisplayDataSingleton::~CDisplayDataSingleton(CDisplayDataSingleton *this)
{
  char *v2; // rsi
  __int64 v3; // r14

  *(_QWORD *)this = &CDisplayDataSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum NotifyType>'};
  *((_QWORD *)this + 21) = &CDisplayDataSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  v2 = (char *)this + 280;
  CTSimpleArray<Microsoft::WRL::ComPtr<SystemSettings::DataModel::CMonitorElement>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<SystemSettings::DataModel::CMonitorElement>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<SystemSettings::DataModel::CMonitorElement>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<SystemSettings::DataModel::CMonitorElement>>>::RemoveAll((char *)this + 280);
  LocalFree(*((HLOCAL *)this + 41));
  *((_QWORD *)this + 41) = 0LL;
  *((_DWORD *)this + 84) = 0;
  std::unique_ptr<CBacklightController,CDisplayDataSingleton::BacklightControllerDeleter>::_Delete((char *)this + 344);
  v3 = *((_QWORD *)this + 39);
  if ( v3 )
  {
    *((_QWORD *)this + 39) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  CTSimpleArray<Microsoft::WRL::ComPtr<SystemSettings::DataModel::CMonitorElement>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<SystemSettings::DataModel::CMonitorElement>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<SystemSettings::DataModel::CMonitorElement>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<SystemSettings::DataModel::CMonitorElement>>>::RemoveAll(v2);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 208));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((char *)this + 200);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>(this);
}
