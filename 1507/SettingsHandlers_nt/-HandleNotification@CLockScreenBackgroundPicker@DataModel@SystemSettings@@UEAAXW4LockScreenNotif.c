/*
 * XREFs of ?HandleNotification@CLockScreenBackgroundPicker@DataModel@SystemSettings@@UEAAXW4LockScreenNotification@Personalization@3@@Z @ 0x1801B3150
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180005B00 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CLockScreenBackgroundPicker::HandleNotification(__int64 a1, int a2)
{
  if ( !a2 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 224), (const WCHAR *)L"IsApplicable");
}
