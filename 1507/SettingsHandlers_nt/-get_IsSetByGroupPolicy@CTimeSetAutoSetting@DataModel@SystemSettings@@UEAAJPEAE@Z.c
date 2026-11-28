/*
 * XREFs of ?get_IsSetByGroupPolicy@CTimeSetAutoSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800EB890
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@CTimeSetAutoSetting@DataModel@SystemSettings@@QEAA_NXZ @ 0x1800EB338 (-Initialize@CTimeSetAutoSetting@DataModel@SystemSettings@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CTimeSetAutoSetting::get_IsSetByGroupPolicy(
        SystemSettings::DataModel::CTimeSetAutoSetting *this,
        unsigned __int8 *a2)
{
  *a2 = 0;
  if ( SystemSettings::DataModel::CTimeSetAutoSetting::Initialize(this) )
    *a2 = IsOS(0x1Cu);
  return 0LL;
}
