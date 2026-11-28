/*
 * XREFs of __tailMerge_Windows_Networking_Vpn_dll @ 0x18000FE50
 * Callers:
 *     __imp_load_?VpnPluginEnumerate@@YAKPEAPEAUVPN_PLUGIN_LIST_@@@Z @ 0x18000FE30 (__imp_load_-VpnPluginEnumerate@@YAKPEAPEAUVPN_PLUGIN_LIST_@@@Z.c)
 *     __imp_load_?VpnPluginListFree@@YAXPEAUVPN_PLUGIN_LIST_@@@Z @ 0x18000FED0 (__imp_load_-VpnPluginListFree@@YAXPEAUVPN_PLUGIN_LIST_@@@Z.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18024B060 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_Windows_Networking_Vpn_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_Windows_Networking_Vpn_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
