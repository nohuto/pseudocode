/*
 * XREFs of ?HandleNotification@CDirectAccessMultisiteStatus@DataModel@SystemSettings@@EEAAXK@Z @ 0x180067E40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CDirectAccessMultisiteStatus::HandleNotification(RTL_SRWLOCK *this)
{
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this - 23, L"Description");
}
