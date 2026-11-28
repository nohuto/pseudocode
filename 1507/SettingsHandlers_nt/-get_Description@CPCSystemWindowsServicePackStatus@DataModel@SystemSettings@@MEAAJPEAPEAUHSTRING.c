/*
 * XREFs of ?get_Description@CPCSystemWindowsServicePackStatus@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x180184BD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CPCSystemWindowsServicePackStatus::get_Description(
        SystemSettings::DataModel::CPCSystemWindowsServicePackStatus *this,
        HSTRING *a2,
        HSTRING *a3)
{
  return SystemSettings::DataModel::WindowsCreateString(0LL, (unsigned __int16 *)a2, a3);
}
