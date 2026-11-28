/*
 * XREFs of _lambda_2fefbf0feb04dd97d4aa5bb01ae228d9_::__lambda_2fefbf0feb04dd97d4aa5bb01ae228d9_ @ 0x1803F17AC
 * Callers:
 *     ??$QueueEventInvocation@UIFileUpdateRequestedEventArgs@Provider@Storage@Windows@@V_lambda_2fefbf0feb04dd97d4aa5bb01ae228d9_@@@STAThreadPool@@SAJV_lambda_2fefbf0feb04dd97d4aa5bb01ae228d9_@@PEAUIFileUpdateRequestedEventArgs@Provider@Storage@Windows@@W4TaskApartment@Internal@5@PEAX@Z @ 0x1803F0A04 (--$QueueEventInvocation@UIFileUpdateRequestedEventArgs@Provider@Storage@Windows@@V_lambda_2fefbf.c)
 *     _STAThreadPool::QueueEventInvocation_Windows::Storage::Provider::IFileUpdateRequestedEventArgs__lambda_2fefbf0feb04dd97d4aa5bb01ae228d9____::_1_::dtor$0 @ 0x1803F0AA8 (_STAThreadPool--QueueEventInvocation_Windows--Storage--Provider--IFileUpdateRequestedEventArgs__.c)
 *     _lambda_36f60025d8eaf71f6b83132454c32876_::__lambda_36f60025d8eaf71f6b83132454c32876_ @ 0x1803F17D4 (_lambda_36f60025d8eaf71f6b83132454c32876_--__lambda_36f60025d8eaf71f6b83132454c32876_.c)
 *     ?OnUpdateRequested@CCachedFileUpdaterUI@@UEAAJPEAUIStorageFile@Storage@Windows@@@Z @ 0x1803F2220 (-OnUpdateRequested@CCachedFileUpdaterUI@@UEAAJPEAUIStorageFile@Storage@Windows@@@Z.c)
 *     _CCachedFileUpdaterUI::OnUpdateRequested_::_1_::dtor$4 @ 0x1803F235E (_CCachedFileUpdaterUI--OnUpdateRequested_--_1_--dtor$4.c)
 *     _CCachedFileUpdaterUI::OnUpdateRequested_::_1_::dtor$5 @ 0x1803F236A (_CCachedFileUpdaterUI--OnUpdateRequested_--_1_--dtor$5.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCFileUpdateRequest@@@WRL@Microsoft@@IEAAKXZ @ 0x1803F2004 (-InternalRelease@-$ComPtr@VCFileUpdateRequest@@@WRL@Microsoft@@IEAAKXZ.c)
 */

unsigned int __fastcall lambda_2fefbf0feb04dd97d4aa5bb01ae228d9_::__lambda_2fefbf0feb04dd97d4aa5bb01ae228d9_(
        LPSTREAM **a1)
{
  volatile int *v2; // rdx

  Microsoft::WRL::ComPtr<CFileUpdateRequest>::InternalRelease(a1 + 3);
  return Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(a1, v2);
}
