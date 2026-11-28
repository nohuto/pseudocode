/*
 * XREFs of ?ActionSourceWithShellItemAndDetails_@ActionSourceTelemetry@FileExplorerTelemetryCommon@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@AEAVActionDetails@2@H@Z @ 0x1802A6BBC
 * Callers:
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z @ 0x1800B42F4 (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z.c)
 *     ?ActionSourceWithShellItemArrayAndDetails_@ActionSourceTelemetry@FileExplorerTelemetryCommon@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItemArray@@AEAVActionDetails@2@H@Z @ 0x180334C9C (-ActionSourceWithShellItemArrayAndDetails_@ActionSourceTelemetry@FileExplorerTelemetryCommon@@QE.c)
 *     ?ActionSourceWithShellItem_@ActionSourceTelemetry@FileExplorerTelemetryCommon@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@@Z @ 0x180334E54 (-ActionSourceWithShellItem_@ActionSourceTelemetry@FileExplorerTelemetryCommon@@QEBAXW4Navigation.c)
 * Callees:
 *     ?get@?$static_lazy@VFileExplorerLogging@FileExplorerTelemetryCommon@@@details@wil@@QEAAPEAVFileExplorerLogging@FileExplorerTelemetryCommon@@P6AXXZ@Z @ 0x1802A6C2C (-get@-$static_lazy@VFileExplorerLogging@FileExplorerTelemetryCommon@@@details@wil@@QEAAPEAVFileE.c)
 *     ??$TraceDeferred@V_lambda_bd25f92f57fa1fc91e904174f91d3684_@@V_lambda_6b2f0bb6bfa842853de3d2327e2d5be9_@@@details@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_bd25f92f57fa1fc91e904174f91d3684_@@$$QEAV_lambda_6b2f0bb6bfa842853de3d2327e2d5be9_@@@Z @ 0x1802A6D0C (--$TraceDeferred@V_lambda_bd25f92f57fa1fc91e904174f91d3684_@@V_lambda_6b2f0bb6bfa842853de3d2327e.c)
 */

__int64 FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceWithShellItemAndDetails_(
        __int64 a1,
        int a2,
        ...)
{
  __int64 result; // rax
  _DWORD *v3; // rcx
  _QWORD v4[6]; // [rsp+20h] [rbp-30h] BYREF
  int v5; // [rsp+68h] [rbp+18h] BYREF
  __int64 v6; // [rsp+70h] [rbp+20h] BYREF
  va_list va; // [rsp+70h] [rbp+20h]
  __int64 v8; // [rsp+78h] [rbp+28h] BYREF
  va_list va1; // [rsp+78h] [rbp+28h]
  __int64 v10; // [rsp+80h] [rbp+30h]
  va_list va2; // [rsp+88h] [rbp+38h] BYREF

  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v6 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v8 = va_arg(va2, _QWORD);
  v10 = va_arg(va2, _QWORD);
  v5 = a2;
  result = wil::details::static_lazy<FileExplorerTelemetryCommon::FileExplorerLogging>::get(
             a1,
             _lambda_d832d9eaad68e5083d5596ff798c55a1_::_lambda_invoker_cdecl_);
  v3 = *(_DWORD **)(result + 8);
  if ( v3 )
  {
    if ( *v3 )
    {
      v4[0] = &v5;
      va_copy((va_list)&v4[1], va2);
      v4[2] = v10;
      va_copy((va_list)&v4[3], va1);
      va_copy((va_list)&v4[4], va);
      return FileExplorerTelemetryCommon::details::TraceDeferred<_lambda_bd25f92f57fa1fc91e904174f91d3684_,_lambda_6b2f0bb6bfa842853de3d2327e2d5be9_>(v4);
    }
  }
  return result;
}
