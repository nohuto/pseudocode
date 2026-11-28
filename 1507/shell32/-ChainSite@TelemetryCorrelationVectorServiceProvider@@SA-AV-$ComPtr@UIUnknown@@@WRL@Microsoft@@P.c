/*
 * XREFs of ?ChainSite@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@@Z @ 0x18012993C
 * Callers:
 *     ?OKPushed@CRunDlg@@AEAAHXZ @ 0x180105460 (-OKPushed@CRunDlg@@AEAAHXZ.c)
 *     ?InsertIntoSiteObject@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@PEAUIServiceProvider@@@Z @ 0x180277A5C (-InsertIntoSiteObject@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@UIUnknown@@@WRL@M.c)
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z @ 0x180284E90 (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z.c)
 *     ?_SearchOnTextFilter@CDefView@@AEAAJXZ @ 0x180288448 (-_SearchOnTextFilter@CDefView@@AEAAJXZ.c)
 *     ?Travel@CTravelLog@@UEAAJPEAUIUnknown@@H@Z @ 0x18030EA60 (-Travel@CTravelLog@@UEAAJPEAUIUnknown@@H@Z.c)
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z @ 0x1803E6728 (-_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18004DAF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z @ 0x180129990 (-SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z.c)
 */

struct IUnknown **__fastcall TelemetryCorrelationVectorServiceProvider::ChainSite(
        struct IUnknown **a1,
        CWRLObjectWithGITSite *a2,
        struct IUnknown *a3)
{
  struct IUnknown **v4; // rbx

  v4 = a1;
  if ( a2 )
  {
    CWRLObjectWithGITSite::SetSite(a2, a3);
    a1 = v4;
    *v4 = (struct IUnknown *)((char *)a2 + 32);
  }
  else
  {
    *a1 = a3;
  }
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(a1);
  return v4;
}
