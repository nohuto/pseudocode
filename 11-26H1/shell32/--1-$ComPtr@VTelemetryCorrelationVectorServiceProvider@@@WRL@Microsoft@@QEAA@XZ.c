/*
 * XREFs of ??1?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@QEAA@XZ @ 0x18011CF74
 * Callers:
 *     _CDefView::_InvokeContextMenuVerbOnSelectionWorker_::_1_::dtor$0 @ 0x1805CDCD4 (_CDefView--_InvokeContextMenuVerbOnSelectionWorker_--_1_--dtor$0.c)
 *     _CDesktopBrowser::_Initialize_::_1_::dtor$1 @ 0x1805CE6F1 (_CDesktopBrowser--_Initialize_--_1_--dtor$1.c)
 *     _CExplorerBrowser::_BrowseToView_::_1_::dtor$5 @ 0x1805CF096 (_CExplorerBrowser--_BrowseToView_--_1_--dtor$5.c)
 *     _CProperTreeHost::_NavigateTo_::_1_::dtor$0 @ 0x1805CF128 (_CProperTreeHost--_NavigateTo_--_1_--dtor$0.c)
 *     _CDefView::Invoke_::_1_::dtor$0 @ 0x1805D0A70 (_CDefView--Invoke_--_1_--dtor$0.c)
 *     _CDefView::_SearchOnTextFilter_::_1_::dtor$0 @ 0x1805D0FAC (_CDefView--_SearchOnTextFilter_--_1_--dtor$0.c)
 *     _CDefView::_NavigateTextFilterWorker_::_1_::dtor$0 @ 0x1805D4F03 (_CDefView--_NavigateTextFilterWorker_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18011CFA0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<TelemetryCorrelationVectorServiceProvider>::~ComPtr<TelemetryCorrelationVectorServiceProvider>(
        __int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release(result);
  }
  return result;
}
