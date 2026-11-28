/*
 * XREFs of ??1?$RuntimeClass@U?$InterfaceList@UIServiceProvider@@U?$InterfaceList@UISearchControlBroker@@U?$InterfaceList@UISearchControlBrokerLocal@@U?$InterfaceList@UISearchTypeAheadEventsSink@@U?$InterfaceList@UIClosable@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAA@XZ @ 0x1803B9988
 * Callers:
 *     ??_GCContactThumbnail@@UEAAPEAXI@Z @ 0x1803BBF20 (--_GCContactThumbnail@@UEAAPEAXI@Z.c)
 *     ??1CSearchSuggestionsProvider@@EEAA@XZ @ 0x18045013C (--1CSearchSuggestionsProvider@@EEAA@XZ.c)
 *     ??_E?$RuntimeClass@UIRandomAccessStreamWithContentType@Streams@Storage@Windows@@UIRandomAccessStream@234@UIClosable@Foundation@4@UIInputStream@234@UIOutputStream@234@UIContentTypeProvider@234@VNil@Details@WRL@Microsoft@@VNil@Details@WRL@Microsoft@@VNil@Details@WRL@Microsoft@@VNil@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1804502D0 (--_E-$RuntimeClass@UIRandomAccessStreamWithContentType@Streams@Storage@Windows@@UIRandomAccessSt.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18004D3C0 (-Release@-$RuntimeClass@U-$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@W.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<ISearchControlBroker,Microsoft::WRL::Details::InterfaceList<ISearchControlBrokerLocal,Microsoft::WRL::Details::InterfaceList<ISearchTypeAheadEventsSink,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::~RuntimeClass<Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<ISearchControlBroker,Microsoft::WRL::Details::InterfaceList<ISearchControlBrokerLocal,Microsoft::WRL::Details::InterfaceList<ISearchTypeAheadEventsSink,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>(
        __int64 a1,
        volatile int *a2)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 64);
  if ( v2 < 0 )
    return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
             (Microsoft::WRL::Details::WeakReferenceImpl *)(2 * v2),
             a2);
  return result;
}
