/*
 * XREFs of ?HandleNotification@CFlightsMusBranchPath@DataModel@SystemSettings@@UEAAXW4FlightingSettingsChangePropagationSource@23@@Z @ 0x18019D6D0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180005B00 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CFlightsMusBranchPath::HandleNotification(__int64 a1, int a2)
{
  char v2; // r8
  int v3; // eax

  if ( a2 != 3 )
  {
    v2 = 1;
    *(_BYTE *)(a1 + 1208) = a2 == 1;
    if ( a2 != 1 || !*(_DWORD *)(a1 + 1204) || (v3 = *(_DWORD *)(a1 + 1200)) != 0 && v3 != 3 )
      v2 = 0;
    *(_BYTE *)(a1 + 1216) = v2;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 272), (const WCHAR *)&stru_1802FBB80);
  }
}
