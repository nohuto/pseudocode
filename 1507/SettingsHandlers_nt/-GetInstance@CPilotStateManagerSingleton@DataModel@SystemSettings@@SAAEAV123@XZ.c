/*
 * XREFs of ?GetInstance@CPilotStateManagerSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x18019CF08
 * Callers:
 *     ??0CFlightsMusBranchPath@DataModel@SystemSettings@@QEAA@XZ @ 0x18019C154 (--0CFlightsMusBranchPath@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??1CFlightsMusBranchPath@DataModel@SystemSettings@@UEAA@XZ @ 0x18019C428 (--1CFlightsMusBranchPath@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ?_UpdateFlightBranchSetting@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJPEBGKW4FlightingAdminFlowFlags@@@Z @ 0x18019ED60 (-_UpdateFlightBranchSetting@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJPEBGKW4Flightin.c)
 *     ??0CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@QEAA@XZ @ 0x18019F7B0 (--0CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CFlightsMusOptOutLink@DataModel@SystemSettings@@QEAA@XZ @ 0x18019F91C (--0CFlightsMusOptOutLink@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??1CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAA@XZ @ 0x18019FC14 (--1CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CFlightsMusOptOutLink@DataModel@SystemSettings@@UEAA@XZ @ 0x18019FCF4 (--1CFlightsMusOptOutLink@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ?DoGenericAsyncWork@CFlightsMusProgressRing@DataModel@SystemSettings@@UEAAXXZ @ 0x1801A0710 (-DoGenericAsyncWork@CFlightsMusProgressRing@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?Invoke@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801A11D0 (-Invoke@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?_NotifyOptInChange@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@AEAAXXZ @ 0x1801A1FC4 (-_NotifyOptInChange@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_NotifyOptOut@CFlightsMusOptOutLink@DataModel@SystemSettings@@AEAAXXZ @ 0x1801A206C (-_NotifyOptOut@CFlightsMusOptOutLink@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ??0CFlightsMusRingControl@DataModel@SystemSettings@@QEAA@XZ @ 0x1801A26AC (--0CFlightsMusRingControl@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??1CFlightsMusRingControl@DataModel@SystemSettings@@UEAA@XZ @ 0x1801A2878 (--1CFlightsMusRingControl@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ?HandleNotification@CFlightsMusRingControl@DataModel@SystemSettings@@UEAAXUPILOT_INFO@23@@Z @ 0x1801A3380 (-HandleNotification@CFlightsMusRingControl@DataModel@SystemSettings@@UEAAXUPILOT_INFO@23@@Z.c)
 *     ?_UpdateRingSetting@CFlightsMusRingControl@DataModel@SystemSettings@@AEAAJPEBGW4FlightingAdminFlowFlags@@@Z @ 0x1801A4090 (-_UpdateRingSetting@CFlightsMusRingControl@DataModel@SystemSettings@@AEAAJPEBGW4FlightingAdminFl.c)
 * Callees:
 *     atexit @ 0x18000D3DC (atexit.c)
 *     ??0CPilotStateManagerSingleton@DataModel@SystemSettings@@AEAA@XZ @ 0x18019C31C (--0CPilotStateManagerSingleton@DataModel@SystemSettings@@AEAA@XZ.c)
 */

struct SystemSettings::DataModel::CPilotStateManagerSingleton *__fastcall SystemSettings::DataModel::CPilotStateManagerSingleton::GetInstance(
        _RTL_CRITICAL_SECTION *a1)
{
  if ( (`SystemSettings::DataModel::CPilotStateManagerSingleton::GetInstance'::`2'::`local static guard' & 1) == 0 )
  {
    `SystemSettings::DataModel::CPilotStateManagerSingleton::GetInstance'::`2'::`local static guard' |= 1u;
    SystemSettings::DataModel::CPilotStateManagerSingleton::CPilotStateManagerSingleton(a1);
    atexit(`SystemSettings::DataModel::CPilotStateManagerSingleton::GetInstance'::`2'::`dynamic atexit destructor for 'instance'');
  }
  return (struct SystemSettings::DataModel::CPilotStateManagerSingleton *)&`SystemSettings::DataModel::CPilotStateManagerSingleton::GetInstance'::`2'::instance;
}
