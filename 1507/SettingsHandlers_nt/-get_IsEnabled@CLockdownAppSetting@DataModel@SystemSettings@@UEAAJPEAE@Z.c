/*
 * XREFs of ?get_IsEnabled@CLockdownAppSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180198B60
 * Callers:
 *     <none>
 * Callees:
 *     ?InitializeFromWMI@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1801984A4 (-InitializeFromWMI@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLockdownAppSetting::get_IsEnabled(
        SystemSettings::DataModel::CLockdownAppSetting *this,
        unsigned __int8 *a2)
{
  SystemSettings::DataModel::CLockdownAppSetting::InitializeFromWMI(this);
  *a2 = *((_BYTE *)this + 288);
  return 0LL;
}
