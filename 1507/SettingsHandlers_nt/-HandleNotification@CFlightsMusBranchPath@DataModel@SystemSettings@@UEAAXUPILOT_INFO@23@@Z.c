/*
 * XREFs of ?HandleNotification@CFlightsMusBranchPath@DataModel@SystemSettings@@UEAAXUPILOT_INFO@23@@Z @ 0x18019D650
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180005B00 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_PopulateBranchList@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJXZ @ 0x18019EB6C (-_PopulateBranchList@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJXZ.c)
 */

void __fastcall SystemSettings::DataModel::CFlightsMusBranchPath::HandleNotification(__int64 a1, __int64 a2)
{
  int v3; // eax
  RTL_SRWLOCK *v4; // rbx

  *(_OWORD *)(a1 + 1232) = *(_OWORD *)a2;
  v3 = *(_DWORD *)(a2 + 16);
  *(_DWORD *)(a1 + 1248) = v3;
  if ( (_BYTE)v3 )
    SystemSettings::DataModel::CFlightsMusBranchPath::_PopulateBranchList((SystemSettings::DataModel::CFlightsMusBranchPath *)(a1 - 240));
  v4 = (RTL_SRWLOCK *)(a1 - 240);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const WCHAR *)&stru_1802FBB80);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const WCHAR *)&stru_1802D6050);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const WCHAR *)&stru_1802D6028);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const WCHAR *)&stru_1802FBB50);
}
