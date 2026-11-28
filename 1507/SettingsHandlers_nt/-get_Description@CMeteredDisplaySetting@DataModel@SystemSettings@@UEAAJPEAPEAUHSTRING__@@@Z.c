/*
 * XREFs of ?get_Description@CMeteredDisplaySetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180177B80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CMeteredDisplaySetting::get_Description(
        SystemSettings::DataModel::CMeteredDisplaySetting *this,
        HSTRING *a2,
        __int64 a3,
        HSTRING *a4)
{
  return SystemSettings::DataModel::get_TextFromResource(
           (SystemSettings::DataModel *)L"SystemSettings_SyncSettings_MeteredConnectionDescription",
           (const unsigned __int16 *)a2,
           (unsigned __int16 *)a2,
           a4);
}
