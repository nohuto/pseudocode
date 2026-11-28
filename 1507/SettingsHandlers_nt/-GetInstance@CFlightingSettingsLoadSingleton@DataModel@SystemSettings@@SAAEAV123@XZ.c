/*
 * XREFs of ?GetInstance@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x18019CEA4
 * Callers:
 *     ??0CFlightsMusBranchPath@DataModel@SystemSettings@@QEAA@XZ @ 0x18019C154 (--0CFlightsMusBranchPath@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??1CFlightsMusBranchPath@DataModel@SystemSettings@@UEAA@XZ @ 0x18019C428 (--1CFlightsMusBranchPath@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ?GetValue@CFlightsMusBranchPath@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18019D320 (-GetValue@CFlightsMusBranchPath@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectabl.c)
 *     ?_PopulateBranchList@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJXZ @ 0x18019EB6C (-_PopulateBranchList@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ??0CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@QEAA@XZ @ 0x18019F7B0 (--0CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CFlightsMusOptOutLink@DataModel@SystemSettings@@QEAA@XZ @ 0x18019F91C (--0CFlightsMusOptOutLink@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CFlightsMusProgressRing@DataModel@SystemSettings@@QEAA@XZ @ 0x18019FA14 (--0CFlightsMusProgressRing@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??1CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAA@XZ @ 0x18019FC14 (--1CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CFlightsMusOptOutLink@DataModel@SystemSettings@@UEAA@XZ @ 0x18019FCF4 (--1CFlightsMusOptOutLink@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CFlightsMusProgressRing@DataModel@SystemSettings@@UEAA@XZ @ 0x18019FDA8 (--1CFlightsMusProgressRing@DataModel@SystemSettings@@UEAA@XZ.c)
 *     _lambda_0d6d751f3afdebb275c5c268434b1831_::operator() @ 0x18019FE6C (_lambda_0d6d751f3afdebb275c5c268434b1831_--operator().c)
 *     ?DoGenericAsyncWork@CFlightsMusProgressRing@DataModel@SystemSettings@@UEAAXXZ @ 0x1801A0710 (-DoGenericAsyncWork@CFlightsMusProgressRing@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?GetValue@CFlightsMusProgressRing@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801A0DE0 (-GetValue@CFlightsMusProgressRing@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspecta.c)
 *     ?Invoke@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801A11D0 (-Invoke@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CFlightsMusOptOutLink@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801A17C0 (-Invoke@CFlightsMusOptOutLink@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?get_IsApplicable@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801A22E0 (-get_IsApplicable@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CFlightsMusOptOutLink@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801A2310 (-get_IsApplicable@CFlightsMusOptOutLink@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CFlightsMusProgressRing@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801A2370 (-get_IsApplicable@CFlightsMusProgressRing@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ??0CFlightsMusRingControl@DataModel@SystemSettings@@QEAA@XZ @ 0x1801A26AC (--0CFlightsMusRingControl@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??1CFlightsMusRingControl@DataModel@SystemSettings@@UEAA@XZ @ 0x1801A2878 (--1CFlightsMusRingControl@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ?GetValue@CFlightsMusRingControl@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801A31E0 (-GetValue@CFlightsMusRingControl@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectab.c)
 * Callees:
 *     atexit @ 0x18000D3DC (atexit.c)
 *     ??0?$CSingletonHelper@W4FlightingSettingsLoadState@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18019C0B0 (--0-$CSingletonHelper@W4FlightingSettingsLoadState@DataModel@SystemSettings@@@DataModel@SystemSe.c)
 */

struct SystemSettings::DataModel::CFlightingSettingsLoadSingleton *SystemSettings::DataModel::CFlightingSettingsLoadSingleton::GetInstance(
        void)
{
  if ( (`SystemSettings::DataModel::CFlightingSettingsLoadSingleton::GetInstance'::`2'::`local static guard' & 1) == 0 )
  {
    `SystemSettings::DataModel::CFlightingSettingsLoadSingleton::GetInstance'::`2'::`local static guard' |= 1u;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::FlightingSettingsLoadState>::CSingletonHelper<enum SystemSettings::DataModel::FlightingSettingsLoadState>();
    `SystemSettings::DataModel::CFlightingSettingsLoadSingleton::GetInstance'::`2'::instance = (__int64)&SystemSettings::DataModel::CFlightingSettingsLoadSingleton::`vftable';
    InitializeCriticalSectionEx(&stru_180375DE8, 0, 0);
    dword_180375E10 = 0;
    atexit(`SystemSettings::DataModel::CFlightingSettingsLoadSingleton::GetInstance'::`2'::`dynamic atexit destructor for 'instance'');
  }
  return (struct SystemSettings::DataModel::CFlightingSettingsLoadSingleton *)&`SystemSettings::DataModel::CFlightingSettingsLoadSingleton::GetInstance'::`2'::instance;
}
