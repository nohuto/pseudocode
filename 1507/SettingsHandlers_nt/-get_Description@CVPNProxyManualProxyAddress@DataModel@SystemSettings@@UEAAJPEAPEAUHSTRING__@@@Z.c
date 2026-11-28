/*
 * XREFs of ?get_Description@CVPNProxyManualProxyAddress@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800A7B70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CVPNProxyManualProxyAddress::get_Description(
        SystemSettings::DataModel::CVPNProxyManualProxyAddress *this,
        HSTRING *a2,
        HSTRING *a3)
{
  *a2 = 0LL;
  return SystemSettings::DataModel::GetResourceStringById(
           (SystemSettings::DataModel *)L"SystemSettings_Proxy_ManualProxyAddressDescription",
           a2,
           a3);
}
