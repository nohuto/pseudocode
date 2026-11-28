/*
 * XREFs of ?HandleNotification@CDisplayBrightness@DataModel@SystemSettings@@UEAAXW4NotifyType@@@Z @ 0x1800BDBB0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180005B00 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CDisplayBrightness::HandleNotification(__int64 a1, int a2)
{
  RTL_SRWLOCK *v3; // rbx

  if ( !a2 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 184), (const WCHAR *)L"IsApplicable");
LABEL_6:
    v3 = (RTL_SRWLOCK *)(a1 - 184);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"Value");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_18026F618);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"QuickActionIsActive");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_1802DF4F8);
    return;
  }
  if ( a2 == 2 || a2 == 9 )
    goto LABEL_6;
}
