/*
 * XREFs of ?ActionSourceWithShellItem_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@@Z
 * Callers:
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z
 *     ?ActionSourceWithIDList_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?NavigateToAsyncComplete@CProperTreeHost@@AEAAXXZ
 * Callees:
 *     ?ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@AEAVActionDetails@FileExplorerTelemetryCommon@@H@Z
 *     ?get@?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z
 *     ?IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
void __fastcall FileExplorerTelemetry::ActionSourceWithShellItem_(
        __int64 a1,
        int a2,
        IUnknown *a3,
        struct IShellItem *a4)
{
  __int64 v7; // rcx
  __int64 *v8; // rax
  void **v9; // [rsp+30h] [rbp-E8h] BYREF
  int v10; // [rsp+38h] [rbp-E0h]
  __int16 v11; // [rsp+3Ch] [rbp-DCh]
  __int64 v12; // [rsp+DCh] [rbp-3Ch]
  int v13; // [rsp+E4h] [rbp-34h]
  __int16 v14; // [rsp+E8h] [rbp-30h]
  char v15; // [rsp+EAh] [rbp-2Eh]

  v9 = &FileExplorerTelemetry::DefViewInvokeActionDetails::`vftable';
  v10 = 0;
  v12 = 0LL;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  v11 = 0;
  if ( FileExplorerTelemetry::IsEnabled(a1) )
  {
    v8 = wil::details::static_lazy<FileExplorerTelemetry>::get(
           v7,
           (void (__cdecl *)())_lambda_a0871f4b3064dc2dd0e20915b0e7aa0d_::_lambda_invoker_cdecl_);
    FileExplorerTelemetry::ActionSourceWithShellItemAndDetails_(
      (__int64)v8,
      a2,
      a3,
      a4,
      (FileExplorerTelemetryCommon::ActionDetails *)&v9,
      0xFFFFFFFF);
  }
}
