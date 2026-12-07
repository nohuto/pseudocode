/*
 * XREFs of ?AddImageDownloaded@CConnectedSearchShellService@@UEAAJPEAUIImageDownloadedEventHandler@@PEAUEventRegistrationToken@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddInternal@?$EventSource@U?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAVTargetFileRequestedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AEAAJPEAU?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAVTargetFileRequestedEventArgs@2345@@Foundation@Windows@@PEAXPEAUEventRegistrationToken@@@Z
 */

__int64 __fastcall CConnectedSearchShellService::AddImageDownloaded(
        CConnectedSearchShellService *this,
        struct IUnknown *a2,
        struct IUnknown **a3)
{
  if ( a2 )
  {
    return Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUI *,Windows::Storage::Pickers::Provider::TargetFileRequestedEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2>>::AddInternal(
             (__int64)this + 584,
             a2,
             a2->lpVtbl[1].QueryInterface,
             a3);
  }
  else
  {
    return 2147942487LL;
  }
}
