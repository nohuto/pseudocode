/*
 * XREFs of ?IsEnabled@FileExplorerLogging@@SA_NE_K@Z @ 0x18016F430
 * Callers:
 *     ?ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@AEAVActionDetails@FileExplorerTelemetryCommon@@H@Z @ 0x1803335B4 (-ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplore.c)
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x18034AF60 (-_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x18007165C (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     _tlgKeywordOn @ 0x18016F46C (_tlgKeywordOn.c)
 */

bool __fastcall FileExplorerLogging::IsEnabled(__int64 a1)
{
  _DWORD *v1; // rcx

  v1 = (_DWORD *)*((_QWORD *)wil::details::static_lazy<FileExplorerLogging>::get(
                               a1,
                               (void (__cdecl *)())_lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_)
                 + 1);
  return v1 && *v1 && (unsigned __int8)tlgKeywordOn(v1, 0LL);
}
