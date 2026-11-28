/*
 * XREFs of _Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState_____ptr64_Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____ptr64__CSingleViewShellExperience_Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState_____ptr64_Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____ptr64__::_2_::ComObject::Invoke @ 0x18004D320
 * Callers:
 *     <none>
 * Callees:
 *     ?OnClientWindowReadyForPresentationChanged@CSingleViewShellExperience@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@34567@@Z @ 0x18006CBE0 (-OnClientWindowReadyForPresentationChanged@CSingleViewShellExperience@@AEAAJPEAUIClientWindowSta.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState_____ptr64_Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____ptr64__CSingleViewShellExperience_Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState_____ptr64_Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____ptr64__::_2_::ComObject::Invoke(
        __int64 a1,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState *a2,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *a3)
{
  __int64 (__fastcall *v3)(CSingleViewShellExperience *__hidden, struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState *, struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *); // rbx

  v3 = *(__int64 (__fastcall **)(CSingleViewShellExperience *__hidden, struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState *, struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *))(a1 + 24);
  if ( v3 == CSingleViewShellExperience::OnClientWindowReadyForPresentationChanged )
    return CSingleViewShellExperience::OnClientWindowReadyForPresentationChanged(
             *(CSingleViewShellExperience **)(a1 + 16),
             a2,
             a3);
  else
    return v3(*(CSingleViewShellExperience **)(a1 + 16), a2, a3);
}
