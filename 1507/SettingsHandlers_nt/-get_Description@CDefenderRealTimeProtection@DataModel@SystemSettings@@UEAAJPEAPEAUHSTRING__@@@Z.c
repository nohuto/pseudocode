/*
 * XREFs of ?get_Description@CDefenderRealTimeProtection@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801E4EF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CDefenderRealTimeProtection::get_Description(
        SystemSettings::DataModel::CDefenderRealTimeProtection *this,
        HSTRING *a2,
        HSTRING *a3)
{
  return SystemSettings::DataModel::GetResourceStringById(
           (SystemSettings::DataModel *)L"SystemSettings_WindowsDefender_RealTimeProtectionDescription",
           a2,
           a3);
}
