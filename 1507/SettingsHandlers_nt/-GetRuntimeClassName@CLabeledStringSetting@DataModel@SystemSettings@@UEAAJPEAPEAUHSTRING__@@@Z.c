/*
 * XREFs of ?GetRuntimeClassName@CLabeledStringSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180055360
 * Callers:
 *     ?GetRuntimeClassName@CLabeledStringSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180013530 (-GetRuntimeClassName@CLabeledStringSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CLabeledStringSetting::GetRuntimeClassName(
        SystemSettings::DataModel::CLabeledStringSetting *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CLabeledStringSetting", 0x2Eu, a2);
}
