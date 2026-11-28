/*
 * XREFs of ?HandleNotification@CDisplayDialogLauncher@DataModel@SystemSettings@@UEAAXW4NotifyType@@@Z @ 0x1800BDCF0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180005B00 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CDisplayDialogLauncher::HandleNotification(__int64 a1, int a2)
{
  if ( a2 == 15 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 192), (const WCHAR *)&stru_1802DEF30);
}
