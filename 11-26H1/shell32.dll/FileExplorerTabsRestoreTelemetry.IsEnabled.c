/*
 * XREFs of ?IsEnabled@FileExplorerTabsRestoreTelemetry@@SA_NE_K@Z
 * Callers:
 *     ?CreateSavedWindowsRestoreTabs@CDesktopBrowser@@KAJXZ
 * Callees:
 *     ?get@?$static_lazy@VFileExplorerTabsRestoreTelemetry@@@details@wil@@QEAAPEAVFileExplorerTabsRestoreTelemetry@@P6AXXZ@Z
 *     _tlgKeywordOn
 */

bool __fastcall FileExplorerTabsRestoreTelemetry::IsEnabled(__int64 a1)
{
  _DWORD *v1; // rcx

  v1 = (_DWORD *)wil::details::static_lazy<FileExplorerTabsRestoreTelemetry>::get(
                   a1,
                   (void (__cdecl *)())_lambda_856feee317a2577ea08cce5fa5469f90_::_lambda_invoker_cdecl_)[1];
  return v1 && *v1 && tlgKeywordOn((__int64)v1, 0LL);
}
