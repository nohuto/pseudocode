/*
 * XREFs of ?get_Description@CVPNSharingSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18006B580
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CVPNSharingSetting::get_Description(
        SystemSettings::DataModel::CVPNSharingSetting *this,
        HSTRING *a2,
        HSTRING *a3)
{
  return SystemSettings::DataModel::GetResourceStringById(
           (SystemSettings::DataModel *)L"SystemSettings_Network_Sharing_Description",
           a2,
           a3);
}
