/*
 * XREFs of ?InsertIntoSiteObject@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@PEAUIServiceProvider@@@Z @ 0x180277A5C
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x180281000 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z.c)
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z @ 0x180284E90 (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18004DAF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C1920 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ChainSite@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@@Z @ 0x18012993C (-ChainSite@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@P.c)
 *     ?SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z @ 0x180129990 (-SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

struct IUnknown **__fastcall TelemetryCorrelationVectorServiceProvider::InsertIntoSiteObject(
        struct IUnknown **a1,
        IUnknown *a2,
        IUnknown *a3,
        struct IUnknown *a4)
{
  void *ppv; // [rsp+20h] [rbp-38h] BYREF

  if ( a2 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&ppv);
    if ( IUnknown_GetSite(a3, &GUID_00000000_0000_0000_c000_000000000046, &ppv) >= 0 )
      CWRLObjectWithGITSite::SetSite((CWRLObjectWithGITSite *)a2, (struct IUnknown *)ppv);
    if ( IUnknown_SetSite(a3, a2 + 4) >= 0 )
    {
      *a1 = a2 + 4;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(a1);
    }
    else
    {
      TelemetryCorrelationVectorServiceProvider::ChainSite(a1, (CWRLObjectWithGITSite *)a2, a4);
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&ppv);
  }
  else
  {
    *a1 = a4;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(a1);
  }
  return a1;
}
