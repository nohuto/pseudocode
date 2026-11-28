/*
 * XREFs of ?HandleNotification@CPCSystemProcessorStatus@DataModel@SystemSettings@@UEAAXK@Z @ 0x180184400
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CPCSystemProcessorStatus::HandleNotification(RTL_SRWLOCK *this)
{
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this - 23, L"Value");
}
