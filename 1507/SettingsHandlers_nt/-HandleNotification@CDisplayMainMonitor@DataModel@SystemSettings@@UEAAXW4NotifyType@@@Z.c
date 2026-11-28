/*
 * XREFs of ?HandleNotification@CDisplayMainMonitor@DataModel@SystemSettings@@UEAAXW4NotifyType@@@Z @ 0x1800BDDF0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180005B00 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CDisplayMainMonitor::HandleNotification(__int64 a1, int a2)
{
  RTL_SRWLOCK *v2; // rbx

  if ( !a2 || a2 == 2 || a2 == 5 )
  {
    v2 = (RTL_SRWLOCK *)(a1 - 184);
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 184), L"Value");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const WCHAR *)&stru_18026F618);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const WCHAR *)L"IsApplicable");
  }
}
