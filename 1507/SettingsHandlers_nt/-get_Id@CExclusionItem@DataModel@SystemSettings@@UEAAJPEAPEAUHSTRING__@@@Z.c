/*
 * XREFs of ?get_Id@CExclusionItem@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801E2730
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CExclusionItem::get_Id(
        SystemSettings::DataModel::CExclusionItem *this,
        HSTRING *a2,
        HSTRING *a3)
{
  return SystemSettings::DataModel::WindowsCreateString(
           (SystemSettings::DataModel *)L"SystemSettings_Exclusion_Item",
           (unsigned __int16 *)a2,
           a3);
}
