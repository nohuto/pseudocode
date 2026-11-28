/*
 * XREFs of ?ActionSourceWithShellItem_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@@Z @ 0x1801B4D64
 * Callers:
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z @ 0x18011D898 (-_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z.c)
 *     ?ActionSourceWithIDList_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801E9C28 (-ActionSourceWithIDList_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBas.c)
 *     ?NavigateToAsyncComplete@CProperTreeHost@@AEAAXXZ @ 0x1803B1F1C (-NavigateToAsyncComplete@CProperTreeHost@@AEAAXXZ.c)
 * Callees:
 *     ?IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z @ 0x180040044 (-IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z @ 0x180040074 (-get@-$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@AEAVActionDetails@FileExplorerTelemetryCommon@@H@Z @ 0x1803335B4 (-ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplore.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall FileExplorerTelemetry::ActionSourceWithShellItem_(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  char result; // al
  __int64 v8; // rcx
  __int64 *v9; // rax
  void **v10; // [rsp+30h] [rbp-E8h] BYREF
  int v11; // [rsp+38h] [rbp-E0h]
  __int16 v12; // [rsp+3Ch] [rbp-DCh]
  __int64 v13; // [rsp+DCh] [rbp-3Ch]
  int v14; // [rsp+E4h] [rbp-34h]
  __int16 v15; // [rsp+E8h] [rbp-30h]
  char v16; // [rsp+EAh] [rbp-2Eh]

  v10 = &FileExplorerTelemetry::DefViewInvokeActionDetails::`vftable';
  v11 = 0;
  v13 = 0LL;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  v12 = 0;
  result = FileExplorerTelemetry::IsEnabled(a1);
  if ( result )
  {
    v9 = wil::details::static_lazy<FileExplorerTelemetry>::get(
           v8,
           (void (__cdecl *)())_lambda_a0871f4b3064dc2dd0e20915b0e7aa0d_::_lambda_invoker_cdecl_);
    return FileExplorerTelemetry::ActionSourceWithShellItemAndDetails_(v9, a2, a3, a4, &v10, -1);
  }
  return result;
}
