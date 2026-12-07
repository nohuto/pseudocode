/*
 * XREFs of wil::details::ScopeExitFn__lambda_2f414e7590a7cfc0054ac9d9a62a1146___::_ScopeExitFn__lambda_2f414e7590a7cfc0054ac9d9a62a1146___
 * Callers:
 *     _AppResizeView::CommitResize_::_1_::dtor$0
 * Callees:
 *     ?Cleanup@AppResizeView@@AEAAXXZ
 *     ?Hide@AppResizeView@@UEAAX_N@Z
 *     ?Stop@TMAppResize@TabletModeTelemetry@@QEAAXW4ResizeDropLocation@@@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::ScopeExitFn__lambda_2f414e7590a7cfc0054ac9d9a62a1146___::_ScopeExitFn__lambda_2f414e7590a7cfc0054ac9d9a62a1146___(
        int **a1,
        volatile int *a2)
{
  __int64 v3; // rdx

  if ( *((_BYTE *)a1 + 16) )
  {
    *((_BYTE *)a1 + 16) = 0;
    LOBYTE(a2) = 1;
    AppResizeView::Hide((AppResizeView *)(*a1 + 6), a2);
    AppResizeView::Cleanup((AppResizeView *)*a1, v3);
    TabletModeTelemetry::TMAppResize::Stop((__int64)(*a1 + 38), *a1[1]);
  }
}
