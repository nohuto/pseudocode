/*
 * XREFs of ??1?$ComPtr@UIWpnSettingsEndpoint@@@WRL@Microsoft@@QEAA@XZ @ 0x1801E824C
 * Callers:
 *     sub_1805BDD14 @ 0x1805BDD14 (sub_1805BDD14.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<IWpnSettingsEndpoint>::~ComPtr<IWpnSettingsEndpoint>(__int64 *a1)
{
  return Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease(a1);
}
