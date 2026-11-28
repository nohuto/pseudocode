/*
 * XREFs of ?GetRuntimeClassName@CNonDBLabeledStringSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800AC1B0
 * Callers:
 *     ?GetRuntimeClassName@CNonDBLabeledStringSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800138F0 (-GetRuntimeClassName@CNonDBLabeledStringSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CNonDBLabeledStringSetting::GetRuntimeClassName(
        SystemSettings::DataModel::CNonDBLabeledStringSetting *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CNonDBLabeledStringSetting", 0x33u, a2);
}
