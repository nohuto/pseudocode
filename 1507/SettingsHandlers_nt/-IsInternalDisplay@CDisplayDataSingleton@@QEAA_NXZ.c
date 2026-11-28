/*
 * XREFs of ?IsInternalDisplay@CDisplayDataSingleton@@QEAA_NXZ @ 0x1800BF474
 * Callers:
 *     ?get_IsEnabled@CDisplayAutoBrightness@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800C6B50 (-get_IsEnabled@CDisplayAutoBrightness@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CDisplayBrightness@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800C6BC0 (-get_IsEnabled@CDisplayBrightness@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@DisplayOrientation@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800C7080 (-get_IsEnabled@DisplayOrientation@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?GetValue@DisplayRotationLockSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x1800C8990 (-GetValue@DisplayRotationLockSetting@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?get_IsEnabled@DisplayRotationLockSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800C8CC0 (-get_IsEnabled@DisplayRotationLockSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?GetViewCount@CDisplayDataSingleton@@QEAAHXZ @ 0x1800BD9D0 (-GetViewCount@CDisplayDataSingleton@@QEAAHXZ.c)
 *     ?IsInternalDisplay@CDisplayData@@QEAA_NH@Z @ 0x1800CB540 (-IsInternalDisplay@CDisplayData@@QEAA_NH@Z.c)
 */

char __fastcall CDisplayDataSingleton::IsInternalDisplay(CDisplayDataSingleton *this)
{
  char v1; // bl

  v1 = 1;
  if ( (int)CDisplayDataSingleton::GetViewCount(this) > 0 )
    return CDisplayData::IsInternalDisplay(qword_180371708, dword_18037173C);
  return v1;
}
