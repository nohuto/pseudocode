/*
 * XREFs of ?Cancel@CImageDownloader@@QEAAXXZ @ 0x18018D27C
 * Callers:
 *     ?v_ShutdownServices@CConnectedSearchShellService@@EEAAJPEAUIProfferService@@@Z @ 0x18000D480 (-v_ShutdownServices@CConnectedSearchShellService@@EEAAJPEAUIProfferService@@@Z.c)
 *     ?LogPerfRequestAbandoned@CConnectedSearchShellService@@UEAAJH@Z @ 0x1801803A0 (-LogPerfRequestAbandoned@CConnectedSearchShellService@@UEAAJH@Z.c)
 *     ?_LogPerfRequestStart@CConnectedSearchShellService@@AEAAJ_N@Z @ 0x1801859A4 (-_LogPerfRequestStart@CConnectedSearchShellService@@AEAAJ_N@Z.c)
 * Callees:
 *     ?_ClearOutstandingPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ @ 0x18018E2BC (-_ClearOutstandingPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ.c)
 */

void __fastcall CImageDownloader::Cancel(CImageDownloader *this)
{
  CImageDownloader::_ClearOutstandingPreFetchImageTaskGroup(this);
  CImageDownloader::_ClearOutstandingDeferredPreFetchImageTaskGroup(this);
}
