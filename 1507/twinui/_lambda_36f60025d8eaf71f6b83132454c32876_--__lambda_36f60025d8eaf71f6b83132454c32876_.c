/*
 * XREFs of _lambda_36f60025d8eaf71f6b83132454c32876_::__lambda_36f60025d8eaf71f6b83132454c32876_ @ 0x1803F17D4
 * Callers:
 *     ??$QueueEventInvocation@UIFileUpdateRequestedEventArgs@Provider@Storage@Windows@@V_lambda_2fefbf0feb04dd97d4aa5bb01ae228d9_@@@STAThreadPool@@SAJV_lambda_2fefbf0feb04dd97d4aa5bb01ae228d9_@@PEAUIFileUpdateRequestedEventArgs@Provider@Storage@Windows@@W4TaskApartment@Internal@5@PEAX@Z @ 0x1803F0A04 (--$QueueEventInvocation@UIFileUpdateRequestedEventArgs@Provider@Storage@Windows@@V_lambda_2fefbf.c)
 *     _STAThreadPool::QueueEventInvocation_Windows::Storage::Provider::IFileUpdateRequestedEventArgs__lambda_2fefbf0feb04dd97d4aa5bb01ae228d9____::_1_::dtor$2 @ 0x1803F0AC0 (_STAThreadPool--QueueEventInvocation_Windows--Storage--Provider--IFileUpdateRequest_ea_1803F0AC0.c)
 *     ??_E?$CTaskWrapper@V_lambda_36f60025d8eaf71f6b83132454c32876_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1803F19C0 (--_E-$CTaskWrapper@V_lambda_36f60025d8eaf71f6b83132454c32876_@@@ComTaskPool@Internal@Windows@@UE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x18005E2CC (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

unsigned int __fastcall lambda_36f60025d8eaf71f6b83132454c32876_::__lambda_36f60025d8eaf71f6b83132454c32876_(
        LPSTREAM **a1,
        volatile int *a2)
{
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(a1 + 4, a2);
  return lambda_2fefbf0feb04dd97d4aa5bb01ae228d9_::__lambda_2fefbf0feb04dd97d4aa5bb01ae228d9_(a1);
}
