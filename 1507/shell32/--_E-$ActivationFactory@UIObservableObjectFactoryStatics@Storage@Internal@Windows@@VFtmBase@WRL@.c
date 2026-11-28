/*
 * XREFs of ??_E?$ActivationFactory@UIObservableObjectFactoryStatics@Storage@Internal@Windows@@VFtmBase@WRL@Microsoft@@VNil@Details@67@$0A@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18002D6E0
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIFileOperationProgressSink@@U?$InterfaceList@UIFileOperationProgressSinkPriv@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002D580 (-Release@-$RuntimeClass@U-$InterfaceList@UIFileOperationProgressSink@@U-$InterfaceList@UIFileOpe.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

_DWORD *__fastcall Microsoft::WRL::ActivationFactory<Windows::Internal::Storage::IObservableObjectFactoryStatics,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,0>::`vector deleting destructor'(
        _DWORD *lpMem,
        char a2)
{
  lpMem[11] = -1073741823;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(lpMem + 8);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
