/*
 * XREFs of ?HandleNotification@CSearchingForFeaturesHandler@DataModel@SystemSettings@@UEAAXULanguageFeaturesOnDemandNotificationData@@@Z @ 0x18013C840
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180005B00 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CSearchingForFeaturesHandler::HandleNotification(RTL_SRWLOCK *a1)
{
  SystemSettings::DataModel::CSettingBase::OnValueChanged(a1 + 4, (const WCHAR *)L"IsApplicable");
}
