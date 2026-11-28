/*
 * XREFs of ?IsEnabled@FileExplorerTabsRestoreTelemetry@@SA_NE_K@Z @ 0x180270D78
 * Callers:
 *     ?CreateSavedWindowsRestoreTabs@CDesktopBrowser@@KAJXZ @ 0x1801F90BC (-CreateSavedWindowsRestoreTabs@CDesktopBrowser@@KAJXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x18016F46C (_tlgKeywordOn.c)
 *     ?get@?$static_lazy@VFileExplorerTabsRestoreTelemetry@@@details@wil@@QEAAPEAVFileExplorerTabsRestoreTelemetry@@P6AXXZ@Z @ 0x180270DB4 (-get@-$static_lazy@VFileExplorerTabsRestoreTelemetry@@@details@wil@@QEAAPEAVFileExplorerTabsRest.c)
 */

bool __fastcall FileExplorerTabsRestoreTelemetry::IsEnabled(__int64 a1)
{
  _DWORD *v1; // rcx

  v1 = *(_DWORD **)(wil::details::static_lazy<FileExplorerTabsRestoreTelemetry>::get(
                      a1,
                      _lambda_856feee317a2577ea08cce5fa5469f90_::_lambda_invoker_cdecl_)
                  + 8);
  return v1 && *v1 && tlgKeywordOn((__int64)v1, 0LL);
}
