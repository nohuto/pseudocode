/*
 * XREFs of ?get_Id@CLanguagePackInstallSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18011FC20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CLanguagePackInstallSetting::get_Id(
        SystemSettings::DataModel::CLanguagePackInstallSetting *this,
        HSTRING *a2)
{
  return WindowsCreateString((PCNZWCH)&stru_1802E46B0, 0x2Bu, a2);
}
