/*
 * XREFs of ?get_Id@CNonDBLabeledStringSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800AC590
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CNonDBLabeledStringSetting::get_Id(
        SystemSettings::DataModel **this,
        HSTRING *a2,
        HSTRING *a3)
{
  return SystemSettings::DataModel::WindowsCreateString(this[23], (unsigned __int16 *)a2, a3);
}
