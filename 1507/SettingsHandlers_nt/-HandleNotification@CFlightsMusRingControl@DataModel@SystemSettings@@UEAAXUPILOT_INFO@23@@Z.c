/*
 * XREFs of ?HandleNotification@CFlightsMusRingControl@DataModel@SystemSettings@@UEAAXUPILOT_INFO@23@@Z @ 0x1801A3380
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180005B00 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?GetInstance@CPilotStateManagerSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x18019CF08 (-GetInstance@CPilotStateManagerSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     ?GetRingInfo@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAXPEAV?$CCoSimpleArray@V?$ComPtr@UIFlightingRing@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIFlightingRing@@@WRL@Microsoft@@@@@@@Z @ 0x1801A0C5C (-GetRingInfo@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAXPEAV-$CCoSimpleArray@V-$.c)
 *     ?_PopulateRings@CFlightsMusRingControl@DataModel@SystemSettings@@AEAAJXZ @ 0x1801A3D98 (-_PopulateRings@CFlightsMusRingControl@DataModel@SystemSettings@@AEAAJXZ.c)
 */

void __fastcall SystemSettings::DataModel::CFlightsMusRingControl::HandleNotification(__int64 a1, __int64 a2)
{
  struct SystemSettings::DataModel::CPilotStateManagerSingleton *Instance; // rax

  *(_OWORD *)(a1 + 120) = *(_OWORD *)a2;
  *(_DWORD *)(a1 + 136) = *(_DWORD *)(a2 + 16);
  Instance = SystemSettings::DataModel::CPilotStateManagerSingleton::GetInstance((_RTL_CRITICAL_SECTION *)a1);
  SystemSettings::DataModel::CPilotStateManagerSingleton::GetRingInfo((__int64)Instance, (_QWORD *)(a1 + 712));
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 240), (const WCHAR *)&stru_1802D6050);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 240), (const WCHAR *)&stru_1802D6028);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 240), (const WCHAR *)&stru_1802FBB50);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 240), (const WCHAR *)&stru_1802FBB80);
  if ( *(_DWORD *)(a1 + 744) == 3 )
  {
    *(_DWORD *)(a1 + 744) = 0;
    if ( *(_BYTE *)(a1 + 136) )
      SystemSettings::DataModel::CFlightsMusRingControl::_PopulateRings((SystemSettings::DataModel::CFlightsMusRingControl *)(a1 - 240));
  }
}
