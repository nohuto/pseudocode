/*
 * XREFs of ??1CDataTransferBrokerCallbacks@@EEAA@XZ @ 0x18046B6B4
 * Callers:
 *     ??_ECDataTransferBrokerCallbacks@@EEAAPEAXI@Z @ 0x18046B9D0 (--_ECDataTransferBrokerCallbacks@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@CAgileObjectContainer@@QEAAKXZ @ 0x18007C378 (-Release@CAgileObjectContainer@@QEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAVCQuickLinkInfoPriv@@$0PPPPPPPO@V?$CTPolicyLocalMem@PEAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCQuickLinkInfoPriv@@@@@@QEAAXXZ @ 0x18027B308 (-RemoveAll@-$CTSimpleArray@PEAVCQuickLinkInfoPriv@@$0PPPPPPPO@V-$CTPolicyLocalMem@PEAVCQuickLink.c)
 *     ?_ClearList@CQuickLinkList@@IEAAXXZ @ 0x18047096C (-_ClearList@CQuickLinkList@@IEAAXXZ.c)
 */

void __fastcall CDataTransferBrokerCallbacks::~CDataTransferBrokerCallbacks(CDataTransferBrokerCallbacks *this)
{
  CAgileObjectContainer *v2; // rcx
  volatile int *v3; // rdx

  *(_QWORD *)this = &CDataTransferBrokerCallbacks::`vftable';
  *((_QWORD *)this + 1) = &CDataTransferBrokerCallbacks::`vftable'{for `IWeakReferenceSource'};
  *((_QWORD *)this + 2) = &CDataTransferBrokerCallbacks::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IInputObject,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<IHostedApplicationEventSink,Microsoft::WRL::Details::InterfaceList<IDataTransferBrokerCallbacks,Microsoft::WRL::Details::Nil>>>>>,1,1>'};
  *((_QWORD *)this + 4) = &CDataTransferBrokerCallbacks::`vftable'{for `IInputObject'};
  *((_QWORD *)this + 5) = &CDataTransferBrokerCallbacks::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<IHostedApplicationEventSink,Microsoft::WRL::Details::InterfaceList<IDataTransferBrokerCallbacks,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 6) = &CDataTransferBrokerCallbacks::`vftable'{for `IHostedApplicationEventSink'};
  *((_QWORD *)this + 7) = &CDataTransferBrokerCallbacks::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IDataTransferBrokerCallbacks,Microsoft::WRL::Details::Nil>,1,0>'};
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 38);
  CQuickLinkList::_ClearList((CDataTransferBrokerCallbacks *)((char *)this + 272));
  CTSimpleArray<CQuickLinkInfoPriv *,4294967294,CTPolicyLocalMem<CQuickLinkInfoPriv *>,CSimpleArrayStandardCompareHelper<CQuickLinkInfoPriv *>,CSimpleArrayStandardMergeHelper<CQuickLinkInfoPriv *>>::RemoveAll((__int64)this + 272);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 33);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 32);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 31);
  v2 = (CAgileObjectContainer *)*((_QWORD *)this + 28);
  if ( v2 )
  {
    *((_QWORD *)this + 28) = 0LL;
    CAgileObjectContainer::Release(v2);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 16);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 88));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 10);
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IInspectable,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IInputObject,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<IHostedApplicationEventSink,Microsoft::WRL::Details::InterfaceList<IDataTransferBrokerCallbacks,Microsoft::WRL::Details::Nil>>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::~RuntimeClass<Microsoft::WRL::Details::InterfaceList<IInspectable,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IInputObject,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<IHostedApplicationEventSink,Microsoft::WRL::Details::InterfaceList<IDataTransferBrokerCallbacks,Microsoft::WRL::Details::Nil>>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>(
    (__int64)this,
    v3);
}
