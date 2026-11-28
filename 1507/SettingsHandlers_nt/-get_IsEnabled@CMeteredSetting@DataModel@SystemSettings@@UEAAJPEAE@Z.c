/*
 * XREFs of ?get_IsEnabled@CMeteredSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180177C40
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitializeSetting@CMeteredSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1801779AC (-_InitializeSetting@CMeteredSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMeteredSetting::get_IsEnabled(
        SystemSettings::DataModel::CMeteredSetting *this,
        unsigned __int8 *a2)
{
  SystemSettings::DataModel::CMeteredSetting::_InitializeSetting(this, (__int64)a2);
  *a2 = *((_BYTE *)this + 218);
  return 0LL;
}
