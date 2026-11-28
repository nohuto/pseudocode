/*
 * XREFs of ??1CShellExperienceDispatcher@@UEAA@XZ @ 0x1801159BC
 * Callers:
 *     ??_ECShellExperienceDispatcher@@UEAAPEAXI@Z @ 0x180115D78 (--_ECShellExperienceDispatcher@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Tidy@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@AEAAXXZ @ 0x1801058D8 (-_Tidy@-$vector@UShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@std@@AEAAXXZ.c)
 *     ?_Tidy@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@AEAAXXZ @ 0x180105988 (-_Tidy@-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@AEAAXXZ.c)
 *     ?_Tidy@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@AEAAXXZ @ 0x180105A08 (-_Tidy@-$vector@UShellExperienceListener@@V-$allocator@UShellExperienceListener@@@std@@@std@@AEA.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$01@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180115998 (--1-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$Dest_ea_180115998.c)
 */

void __fastcall CShellExperienceDispatcher::~CShellExperienceDispatcher(CShellExperienceDispatcher *this)
{
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,2>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,2>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>((_TP_TIMER **)this + 41);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 36);
  std::vector<PendingQueuedEvent>::_Tidy((PendingQueuedEvent **)this + 33);
  std::vector<ShellExperienceView>::_Tidy((ShellExperienceView **)this + 30);
  std::vector<ShellExperienceListener>::_Tidy((ShellExperienceListener **)this + 27);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,Windows::Internal::Shell::Experience::IShellExperienceDispatcher,Windows::Internal::Shell::Experience::IShellExperienceDispatcherCustomization,IShellExperienceNotification,Windows::Foundation::IClosable,Microsoft::WRL::CloakedIid<ITimerCallback>>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,Windows::Internal::Shell::Experience::IShellExperienceDispatcher,Windows::Internal::Shell::Experience::IShellExperienceDispatcherCustomization,IShellExperienceNotification,Windows::Foundation::IClosable,Microsoft::WRL::CloakedIid<ITimerCallback>>((__int64)this);
}
