/*
 * XREFs of ?ActionSourceWithIDList_@ActionSourceTelemetry@FileExplorerTelemetryCommon@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18033350C
 * Callers:
 *     ?Travel@CTravelLog@@UEAAJPEAUIUnknown@@H@Z @ 0x18027C840 (-Travel@CTravelLog@@UEAAJPEAUIUnknown@@H@Z.c)
 *     ??$ActionSourceWithIDList@W4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@AEAPEAU_ITEMIDLIST_ABSOLUTE@@@ActionSourceTelemetry@FileExplorerTelemetryCommon@@SAX$$QEAW4NavigationSource@FileExplorerTelemetryBase@@$$QEAPEAUIUnknown@@AEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180330364 (--$ActionSourceWithIDList@W4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknow_ea_180330364.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsEnabled@ActionSourceTelemetry@FileExplorerTelemetryCommon@@SA_NE_K@Z @ 0x180226EF8 (-IsEnabled@ActionSourceTelemetry@FileExplorerTelemetryCommon@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VActionSourceTelemetry@FileExplorerTelemetryCommon@@@details@wil@@QEAAPEAVActionSourceTelemetry@FileExplorerTelemetryCommon@@P6AXXZ@Z @ 0x180226F34 (-get@-$static_lazy@VActionSourceTelemetry@FileExplorerTelemetryCommon@@@details@wil@@QEAAPEAVAct.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?ActionSourceWithShellItem_@ActionSourceTelemetry@FileExplorerTelemetryCommon@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@@Z @ 0x180334E54 (-ActionSourceWithShellItem_@ActionSourceTelemetry@FileExplorerTelemetryCommon@@QEBAXW4Navigation.c)
 */

__int64 __fastcall FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceWithIDList_(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        const ITEMIDLIST *a4)
{
  void *v4; // rbx
  __int64 v8; // rcx
  __int64 v9; // rcx
  void *ppv; // [rsp+20h] [rbp-28h] BYREF

  v4 = 0LL;
  ppv = 0LL;
  if ( a4 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    SHCreateItemFromIDList(a4, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    v4 = ppv;
  }
  if ( FileExplorerTelemetryCommon::ActionSourceTelemetry::IsEnabled(a1) )
  {
    wil::details::static_lazy<FileExplorerTelemetryCommon::ActionSourceTelemetry>::get(
      v8,
      (void (__cdecl *)())_lambda_7a7100d27aa0e39b805394f2791253b4_::_lambda_invoker_cdecl_);
    FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceWithShellItem_(v9, a2, a3, v4);
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
}
