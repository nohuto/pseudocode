/*
 * XREFs of ?get_Description@CRemoveExclusion@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801E2710
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CRemoveExclusion::get_Description(
        SystemSettings::DataModel::CRemoveExclusion *this,
        HSTRING *a2,
        HSTRING *a3)
{
  return SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)L"SystemSettings_Remove", a2, a3);
}
