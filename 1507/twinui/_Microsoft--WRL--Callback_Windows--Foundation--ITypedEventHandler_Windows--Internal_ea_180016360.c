/*
 * XREFs of _Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper_____ptr64_Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs_____ptr64__HostedApplicationExperienceManager_Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper_____ptr64_Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs_____ptr64__::_2_::ComObject::Invoke @ 0x180016360
 * Callers:
 *     <none>
 * Callees:
 *     ?OnViewEvent@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewEventArgs@34567@@Z @ 0x180016BC0 (-OnViewEvent@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Deskto.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper_____ptr64_Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs_____ptr64__HostedApplicationExperienceManager_Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper_____ptr64_Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs_____ptr64__::_2_::ComObject::Invoke(
        __int64 a1,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *a2,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs *a3)
{
  __int64 (__fastcall *v3)(HostedApplicationExperienceManager *__hidden, struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *, struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs *); // rdi

  v3 = *(__int64 (__fastcall **)(HostedApplicationExperienceManager *__hidden, struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *, struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs *))(a1 + 24);
  if ( v3 == HostedApplicationExperienceManager::OnViewEvent )
    return HostedApplicationExperienceManager::OnViewEvent(
             (HostedApplicationExperienceManager *)(*(_QWORD *)(a1 + 16) + *(int *)(a1 + 32)),
             a2,
             a3);
  else
    return v3((HostedApplicationExperienceManager *)(*(_QWORD *)(a1 + 16) + *(int *)(a1 + 32)), a2, a3);
}
