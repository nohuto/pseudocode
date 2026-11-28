/*
 * XREFs of ?Invoke@CConnectionNetworkProfileItemSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180090280
 * Callers:
 *     <none>
 * Callees:
 *     ?SetSharingMode@CConnectionNetworkProfileItemSetting@DataModel@SystemSettings@@QEAAX_N@Z @ 0x180092AB8 (-SetSharingMode@CConnectionNetworkProfileItemSetting@DataModel@SystemSettings@@QEAAX_N@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CConnectionNetworkProfileItemSetting::Invoke(
        SystemSettings::DataModel::CConnectionNetworkProfileItemSetting *this,
        HWND a2)
{
  SystemSettings::DataModel::CConnectionNetworkProfileItemSetting::SetSharingMode(this, 0);
  return 0LL;
}
