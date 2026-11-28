/*
 * XREFs of ?s_PendingAsyncContentLoadedCallback@CTileView@@CAXPEAUGMA_ACTIONINFO@@@Z @ 0x1802DBF60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CTileView::s_PendingAsyncContentLoadedCallback(struct GMA_ACTIONINFO *a1)
{
  if ( *((_DWORD *)a1 + 8) )
    *(_QWORD *)(*((_QWORD *)a1 + 1) + 856LL) = 0LL;
  else
    CTileView::NotifyPendingAsyncContentLoaded(*((CTileView **)a1 + 1));
}
