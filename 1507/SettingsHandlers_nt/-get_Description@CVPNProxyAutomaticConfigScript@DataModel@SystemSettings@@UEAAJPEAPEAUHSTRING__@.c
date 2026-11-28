/*
 * XREFs of ?get_Description@CVPNProxyAutomaticConfigScript@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800A7B00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CVPNProxyAutomaticConfigScript::get_Description(
        SystemSettings::DataModel::CVPNProxyAutomaticConfigScript *this,
        HSTRING *a2,
        HSTRING *a3)
{
  return SystemSettings::DataModel::GetResourceStringById(
           (SystemSettings::DataModel *)L"SystemSettings_Proxy_AutomaticConfigScriptDescription",
           a2,
           a3);
}
