/*
 * XREFs of ?OnAutoRotationStateChanged@DisplayRotationLockQuickAction@DataModel@SystemSettings@@EEAAXXZ @ 0x1800C8AD0
 * Callers:
 *     ?HandleNotification@DisplayRotationLockQuickAction@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z @ 0x1800C8A00 (-HandleNotification@DisplayRotationLockQuickAction@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PA.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180005B00 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::DisplayRotationLockQuickAction::OnAutoRotationStateChanged(
        RTL_SRWLOCK *this)
{
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_18026F618);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"QuickActionIsActive");
}
