/*
 * XREFs of ?HandleNotification@CBackgroundSlideshowErrorMessage@Personalization@SystemSettings@@UEAAXW4BackgroundNotification@23@@Z @ 0x18014D810
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180005B00 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Personalization::CBackgroundSlideshowErrorMessage::HandleNotification(
        __int64 a1,
        int a2)
{
  RTL_SRWLOCK *v2; // rbx

  if ( a2 == 4 )
  {
    v2 = (RTL_SRWLOCK *)(a1 - 184);
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 184), L"Description");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const WCHAR *)L"IsApplicable");
  }
}
