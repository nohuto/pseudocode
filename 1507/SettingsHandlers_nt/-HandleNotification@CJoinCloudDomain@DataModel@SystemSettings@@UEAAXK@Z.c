/*
 * XREFs of ?HandleNotification@CJoinCloudDomain@DataModel@SystemSettings@@UEAAXK@Z @ 0x180188660
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180005B00 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CJoinCloudDomain::HandleNotification(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rbx

  v1 = this - 24;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this - 24, (const WCHAR *)&stru_18026F618);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v1, (const WCHAR *)L"IsApplicable");
}
