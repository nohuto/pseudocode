/*
 * XREFs of ?HandleNotification@CInputTouchPadFourFingerSlideEnabled@Input@SystemSettings@@UEAAXK@Z @ 0x18017E0E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::Input::CInputTouchPadFourFingerSlideEnabled::HandleNotification(RTL_SRWLOCK *this)
{
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this - 23, (const WCHAR *)&stru_18026F618);
}
