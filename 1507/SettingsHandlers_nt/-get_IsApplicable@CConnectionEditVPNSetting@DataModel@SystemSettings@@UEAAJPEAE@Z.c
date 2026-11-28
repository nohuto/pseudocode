/*
 * XREFs of ?get_IsApplicable@CConnectionEditVPNSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800A7D10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CConnectionEditVPNSetting::get_IsApplicable(
        SystemSettings::DataModel::CConnectionEditVPNSetting *this,
        bool *a2)
{
  *a2 = *(_BYTE *)(*((_QWORD *)this + 73) + 108LL) == 0;
  return 0LL;
}
