/*
 * XREFs of ?HandleNotification@CPCSystemGetPendingPCName@DataModel@SystemSettings@@UEAAXK@Z @ 0x1801886A0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180005B00 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CPCSystemGetPendingPCName::HandleNotification(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rbx

  v1 = this - 23;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this - 23, L"Value");
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v1, (const WCHAR *)L"IsApplicable");
}
