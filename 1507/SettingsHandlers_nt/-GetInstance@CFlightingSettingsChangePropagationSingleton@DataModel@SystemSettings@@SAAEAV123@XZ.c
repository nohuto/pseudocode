/*
 * XREFs of ?GetInstance@CFlightingSettingsChangePropagationSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x18019CE38
 * Callers:
 *     ??0CFlightsMusBranchPath@DataModel@SystemSettings@@QEAA@XZ @ 0x18019C154 (--0CFlightsMusBranchPath@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??1CFlightsMusBranchPath@DataModel@SystemSettings@@UEAA@XZ @ 0x18019C428 (--1CFlightsMusBranchPath@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ?GetValue@CFlightsMusBranchPath@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x18019CFF0 (-GetValue@CFlightsMusBranchPath@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?SetValue@CFlightsMusBranchPath@DataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18019D7D0 (-SetValue@CFlightsMusBranchPath@DataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Win.c)
 *     ??0CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@QEAA@XZ @ 0x18019F7B0 (--0CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??1CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAA@XZ @ 0x18019FC14 (--1CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ?_NotifyOptInChange@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@AEAAXXZ @ 0x1801A1FC4 (-_NotifyOptInChange@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_NotifyOptOut@CFlightsMusOptOutLink@DataModel@SystemSettings@@AEAAXXZ @ 0x1801A206C (-_NotifyOptOut@CFlightsMusOptOutLink@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ??0CFlightsMusRingControl@DataModel@SystemSettings@@QEAA@XZ @ 0x1801A26AC (--0CFlightsMusRingControl@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??1CFlightsMusRingControl@DataModel@SystemSettings@@UEAA@XZ @ 0x1801A2878 (--1CFlightsMusRingControl@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ?_PopulateRings@CFlightsMusRingControl@DataModel@SystemSettings@@AEAAJXZ @ 0x1801A3D98 (-_PopulateRings@CFlightsMusRingControl@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     atexit @ 0x18000D3DC (atexit.c)
 *     ??0?$CSingletonHelper@W4FlightingSettingsChangePropagationSource@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18019C00C (--0-$CSingletonHelper@W4FlightingSettingsChangePropagationSource@DataModel@SystemSettings@@@Data.c)
 */

struct SystemSettings::DataModel::CFlightingSettingsChangePropagationSingleton *SystemSettings::DataModel::CFlightingSettingsChangePropagationSingleton::GetInstance(
        void)
{
  if ( (`SystemSettings::DataModel::CFlightingSettingsChangePropagationSingleton::GetInstance'::`2'::`local static guard' & 1) == 0 )
  {
    `SystemSettings::DataModel::CFlightingSettingsChangePropagationSingleton::GetInstance'::`2'::`local static guard' |= 1u;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::FlightingSettingsChangePropagationSource>::CSingletonHelper<enum SystemSettings::DataModel::FlightingSettingsChangePropagationSource>();
    `SystemSettings::DataModel::CFlightingSettingsChangePropagationSingleton::GetInstance'::`2'::instance = (__int64)&SystemSettings::DataModel::CFlightingSettingsChangePropagationSingleton::`vftable';
    InitializeCriticalSectionEx(&stru_180375CE8, 0, 0);
    dword_180375D10 = 0;
    qword_180375D18 = 0LL;
    atexit(`SystemSettings::DataModel::CFlightingSettingsChangePropagationSingleton::GetInstance'::`2'::`dynamic atexit destructor for 'instance'');
  }
  return (struct SystemSettings::DataModel::CFlightingSettingsChangePropagationSingleton *)&`SystemSettings::DataModel::CFlightingSettingsChangePropagationSingleton::GetInstance'::`2'::instance;
}
