/*
 * XREFs of ?HandleNotification@CDisplayAutoBrightness@DataModel@SystemSettings@@UEAAXW4NotifyType@@@Z @ 0x1800BDB80
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180005B00 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CDisplayAutoBrightness::HandleNotification(__int64 a1, int a2)
{
  if ( !a2 || a2 == 2 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 184), (const WCHAR *)&stru_18026F618);
}
