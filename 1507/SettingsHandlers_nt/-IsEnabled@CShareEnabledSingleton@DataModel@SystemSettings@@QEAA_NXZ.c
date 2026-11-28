/*
 * XREFs of ?IsEnabled@CShareEnabledSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x1800D9D68
 * Callers:
 *     ?get_IsEnabled@CShareSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800DA0D0 (-get_IsEnabled@CShareSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?IsGPDisabled@CShareEnabledSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x1800D9D94 (-IsGPDisabled@CShareEnabledSingleton@DataModel@SystemSettings@@QEAA_NXZ.c)
 */

bool __fastcall SystemSettings::DataModel::CShareEnabledSingleton::IsEnabled(
        SystemSettings::DataModel::CShareEnabledSingleton *this)
{
  char v1; // bl

  v1 = 0;
  if ( byte_180371F98 )
    return !SystemSettings::DataModel::CShareEnabledSingleton::IsGPDisabled(this);
  return v1;
}
