/*
 * XREFs of ?get_Id@CLanguageHandWritingModeSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800FA6C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CLanguageHandWritingModeSetting::get_Id(
        SystemSettings::DataModel::CLanguageHandWritingModeSetting *this,
        HSTRING *a2)
{
  return WindowsCreateString((PCNZWCH)&stru_1802E42C0, 0x27u, a2);
}
