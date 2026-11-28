/*
 * XREFs of ?get_Id@CLanguageAddInputMethodSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800FA4C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CLanguageAddInputMethodSetting::get_Id(
        SystemSettings::DataModel::CLanguageAddInputMethodSetting *this,
        HSTRING *a2)
{
  return WindowsCreateString((PCNZWCH)&stru_1802E4390, 0x26u, a2);
}
