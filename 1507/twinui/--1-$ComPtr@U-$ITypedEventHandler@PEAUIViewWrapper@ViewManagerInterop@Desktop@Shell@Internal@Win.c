/*
 * XREFs of ??1?$ComPtr@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewEventArgs@23456@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1801BD038
 * Callers:
 *     _ComponentUIPlugin::SubscribeToServices_::_1_::dtor$0 @ 0x1801645C9 (_ComponentUIPlugin--SubscribeToServices_--_1_--dtor$0.c)
 *     _MsaWindowManagerImpl::SubscribeToServices_::_1_::dtor$4 @ 0x18016469F (_MsaWindowManagerImpl--SubscribeToServices_--_1_--dtor$4.c)
 *     _HostedApplicationExperienceManager::SubscribeToServices_::_1_::dtor$1 @ 0x18016489F (_HostedApplicationExperienceManager--SubscribeToServices_--_1_--dtor$1.c)
 *     _ModalWindowExperienceManager::SubscribeToServices_::_1_::dtor$1 @ 0x180164927 (_ModalWindowExperienceManager--SubscribeToServices_--_1_--dtor$1.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewEventArgs@23456@@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18005A250 (-Release@-$RuntimeClass@U-$InterfaceList@U-$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInter.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs *>>::~ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs *>>(
        _DWORD **a1,
        volatile int *a2)
{
  _DWORD *v2; // rbx
  __int64 (__fastcall *v3)(_DWORD *); // rdi
  __int64 result; // rax

  v2 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    v3 = *(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)v2 + 16LL);
    if ( (char *)v3 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs *>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs *>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
               v2,
               a2);
    else
      return v3(v2);
  }
  return result;
}
