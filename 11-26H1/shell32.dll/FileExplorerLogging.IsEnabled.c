/*
 * XREFs of ?IsEnabled@FileExplorerLogging@@SA_NE_K@Z
 * Callers:
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z
 *     ?ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@AEAVActionDetails@FileExplorerTelemetryCommon@@H@Z
 * Callees:
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z
 *     _tlgKeywordOn
 */

bool __fastcall FileExplorerLogging::IsEnabled(__int64 a1)
{
  _DWORD *v1; // rcx

  v1 = (_DWORD *)*((_QWORD *)wil::details::static_lazy<FileExplorerLogging>::get(
                               a1,
                               (void (__cdecl *)())_lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_)
                 + 1);
  return v1 && *v1 && tlgKeywordOn((__int64)v1, 0LL);
}
