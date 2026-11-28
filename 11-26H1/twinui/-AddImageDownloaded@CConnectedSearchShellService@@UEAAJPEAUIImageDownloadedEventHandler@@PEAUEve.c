/*
 * XREFs of ?AddImageDownloaded@CConnectedSearchShellService@@UEAAJPEAUIImageDownloadedEventHandler@@PEAUEventRegistrationToken@@@Z @ 0x18017C090
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CConnectedSearchShellService::AddImageDownloaded(
        CConnectedSearchShellService *this,
        struct IUnknown *a2,
        struct IUnknown **a3)
{
  if ( a2 )
    return Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUI *,Windows::Storage::Pickers::Provider::TargetFileRequestedEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2>>::AddInternal(
             (__int64)this + 584,
             a2,
             a2->__vftable[1].QueryInterface,
             a3);
  else
    return 2147942487LL;
}
