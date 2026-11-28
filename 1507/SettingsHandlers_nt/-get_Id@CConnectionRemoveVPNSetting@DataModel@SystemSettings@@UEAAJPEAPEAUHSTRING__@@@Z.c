/*
 * XREFs of ?get_Id@CConnectionRemoveVPNSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180066830
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CConnectionRemoveVPNSetting::get_Id(
        SystemSettings::DataModel::CConnectionRemoveVPNSetting *this,
        HSTRING *a2,
        HSTRING *a3)
{
  return SystemSettings::DataModel::WindowsCreateString(
           (SystemSettings::DataModel *)L"SystemSettings_Connections_VPN_Delete",
           (unsigned __int16 *)a2,
           a3);
}
