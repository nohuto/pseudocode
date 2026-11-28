/*
 * XREFs of ??1CDataTransferBrokerCallbacks@@EEAA@XZ @ 0x1802F19EC
 * Callers:
 *     ??_ECDataTransferBrokerCallbacks@@EEAAPEAXI@Z @ 0x1802F1BB0 (--_ECDataTransferBrokerCallbacks@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180037258 (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??1CQuickLinkList@@QEAA@XZ @ 0x1802F1ACC (--1CQuickLinkList@@QEAA@XZ.c)
 *     ??1HOSTED_TARGET_APP_LAUNCH_INFO@@QEAA@XZ @ 0x1802F1AF0 (--1HOSTED_TARGET_APP_LAUNCH_INFO@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CDataTransferBrokerCallbacks::~CDataTransferBrokerCallbacks(CDataTransferBrokerCallbacks *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CDataTransferBrokerCallbacks::`vftable';
  *((_QWORD *)this + 1) = &CDataTransferBrokerCallbacks::`vftable'{for `IWeakReferenceSource'};
  *((_QWORD *)this + 2) = &CDataTransferBrokerCallbacks::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IInputObject,IServiceProvider,IHostedApplicationEventSink,IDataTransferBrokerCallbacks>'};
  *((_QWORD *)this + 5) = &CDataTransferBrokerCallbacks::`vftable'{for `IInputObject'};
  *((_QWORD *)this + 6) = &CDataTransferBrokerCallbacks::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IServiceProvider,IHostedApplicationEventSink,IDataTransferBrokerCallbacks>'};
  *((_QWORD *)this + 7) = &CDataTransferBrokerCallbacks::`vftable'{for `IHostedApplicationEventSink'};
  *((_QWORD *)this + 8) = &CDataTransferBrokerCallbacks::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IDataTransferBrokerCallbacks>'};
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 40);
  v2 = *((_QWORD *)this + 39);
  if ( v2 )
  {
    *((_QWORD *)this + 39) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  CQuickLinkList::~CQuickLinkList((CDataTransferBrokerCallbacks *)((char *)this + 280));
  HOSTED_TARGET_APP_LAUNCH_INFO::~HOSTED_TARGET_APP_LAUNCH_INFO((CDataTransferBrokerCallbacks *)((char *)this + 240));
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)this + 29);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 17);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 96));
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 11);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IInspectable,CWRLObjectWithSite,IInputObject,IServiceProvider,IHostedApplicationEventSink,IDataTransferBrokerCallbacks>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IInspectable,CWRLObjectWithSite,IInputObject,IServiceProvider,IHostedApplicationEventSink,IDataTransferBrokerCallbacks>((__int64)this);
}
