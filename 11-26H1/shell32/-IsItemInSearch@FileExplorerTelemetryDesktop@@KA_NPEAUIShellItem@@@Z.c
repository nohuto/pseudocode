/*
 * XREFs of ?IsItemInSearch@FileExplorerTelemetryDesktop@@KA_NPEAUIShellItem@@@Z @ 0x18022C14C
 * Callers:
 *     ?GetParsingName@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z @ 0x1800A64E0 (-GetParsingName@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z.c)
 *     ?ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@AEAVActionDetails@FileExplorerTelemetryCommon@@H@Z @ 0x1803335B4 (-ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplore.c)
 * Callees:
 *     ?GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x18011A3A0 (-GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1802ABB38 (memcmp_0.c)
 */

bool __fastcall FileExplorerTelemetryDesktop::IsItemInSearch(struct IShellItem *a1)
{
  struct _GUID Buf1; // [rsp+20h] [rbp-28h] BYREF

  Buf1 = 0LL;
  return (int)GetItemNamespaceCLSID(a1, &Buf1) >= 0
      && (!memcmp_0(&Buf1, &GUID_b2952b16_0e07_4e5a_b993_58c52cb94cae, 0x10uLL)
       || !memcmp_0(&Buf1, &GUID_1bef2128_2f96_4500_ba7c_098dc0049cb2, 0x10uLL)
       || !memcmp_0(&Buf1, &GUID_04731b67_d933_450a_90e6_4acd2e9408fe, 0x10uLL));
}
