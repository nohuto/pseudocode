/*
 * XREFs of ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIServiceProvider@@UISearchControlBroker@@UISearchControlBrokerLocal@@UISearchTypeAheadEventsSink@@UIClosable@Foundation@Windows@@@Details@WRL@Microsoft@@WDA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAKXZ
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IServiceProvider,ISearchControlBroker,ISearchControlBrokerLocal,ISearchTypeAheadEventsSink,Windows::Foundation::IClosable>::AddRef(
        __int64 a1,
        volatile int *a2)
{
  return Windows::Internal::Feedback::InternalFeedbackBroker::AddRef(
           (Windows::Internal::Feedback::InternalFeedbackBroker *)(a1 - 48),
           a2);
}
