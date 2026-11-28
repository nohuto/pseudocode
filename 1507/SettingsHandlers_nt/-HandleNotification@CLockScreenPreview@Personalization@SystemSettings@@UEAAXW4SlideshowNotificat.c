/*
 * XREFs of ?HandleNotification@CLockScreenPreview@Personalization@SystemSettings@@UEAAXW4SlideshowNotification@23@@Z @ 0x180159840
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180005B00 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Personalization::CLockScreenPreview::HandleNotification(__int64 a1, int a2)
{
  if ( !a2 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 248), (const WCHAR *)&stru_1802F2530);
}
