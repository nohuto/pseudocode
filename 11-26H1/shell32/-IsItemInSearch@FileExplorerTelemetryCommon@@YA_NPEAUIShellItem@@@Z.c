/*
 * XREFs of ?IsItemInSearch@FileExplorerTelemetryCommon@@YA_NPEAUIShellItem@@@Z @ 0x180244D08
 * Callers:
 *     ?ClassifyAndLogActionSource@ActionSourceTelemetry@FileExplorerTelemetryCommon@@CAXAEBUActionSourceContext@12@AEBUTraceOriginContext@2@@Z @ 0x180335B28 (-ClassifyAndLogActionSource@ActionSourceTelemetry@FileExplorerTelemetryCommon@@CAXAEBUActionSour.c)
 * Callees:
 *     __ @ 0x1800B8840 (__.c)
 *     ?GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x18011A3A0 (-GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

bool __fastcall FileExplorerTelemetryCommon::IsItemInSearch(struct IShellItem *this, struct IShellItem *a2)
{
  struct _GUID v3; // [rsp+20h] [rbp-28h] BYREF

  v3 = 0LL;
  return (int)GetItemNamespaceCLSID(this, &v3) >= 0
      && (_(&v3, &GUID_b2952b16_0e07_4e5a_b993_58c52cb94cae)
       || _(&v3, &GUID_1bef2128_2f96_4500_ba7c_098dc0049cb2)
       || _(&v3, &GUID_04731b67_d933_450a_90e6_4acd2e9408fe));
}
