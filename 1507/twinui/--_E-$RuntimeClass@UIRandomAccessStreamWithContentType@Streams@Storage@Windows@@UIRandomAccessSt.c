/*
 * XREFs of ??_E?$RuntimeClass@UIRandomAccessStreamWithContentType@Streams@Storage@Windows@@UIRandomAccessStream@234@UIClosable@Foundation@4@UIInputStream@234@UIOutputStream@234@UIContentTypeProvider@234@VNil@Details@WRL@Microsoft@@VNil@Details@WRL@Microsoft@@VNil@Details@WRL@Microsoft@@VNil@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1804502D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$InterfaceList@UIServiceProvider@@U?$InterfaceList@UISearchControlBroker@@U?$InterfaceList@UISearchControlBrokerLocal@@U?$InterfaceList@UISearchTypeAheadEventsSink@@U?$InterfaceList@UIClosable@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAA@XZ @ 0x1803B9988 (--1-$RuntimeClass@U-$InterfaceList@UIServiceProvider@@U-$InterfaceList@UISearchControlBroker@@U-.c)
 */

void *__fastcall Microsoft::WRL::RuntimeClass<Windows::Storage::Streams::IRandomAccessStreamWithContentType,Windows::Storage::Streams::IRandomAccessStream,Windows::Foundation::IClosable,Windows::Storage::Streams::IInputStream,Windows::Storage::Streams::IOutputStream,Windows::Storage::Streams::IContentTypeProvider,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vector deleting destructor'(
        void *a1,
        volatile int *a2)
{
  char v2; // bl

  v2 = (char)a2;
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<ISearchControlBroker,Microsoft::WRL::Details::InterfaceList<ISearchControlBrokerLocal,Microsoft::WRL::Details::InterfaceList<ISearchTypeAheadEventsSink,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::~RuntimeClass<Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<ISearchControlBroker,Microsoft::WRL::Details::InterfaceList<ISearchControlBrokerLocal,Microsoft::WRL::Details::InterfaceList<ISearchTypeAheadEventsSink,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>(
    (__int64)a1,
    a2);
  if ( (v2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
