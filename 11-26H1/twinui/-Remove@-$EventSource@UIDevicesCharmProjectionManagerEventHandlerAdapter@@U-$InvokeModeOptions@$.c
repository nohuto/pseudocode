/*
 * XREFs of ?Remove@?$EventSource@UIDevicesCharmProjectionManagerEventHandlerAdapter@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJUEventRegistrationToken@@@Z @ 0x1800AEFC0
 * Callers:
 *     ?remove_ShellHotkeyEvent@ShellHotkeyRegistrationImpl@@UEAAJUEventRegistrationToken@@@Z @ 0x1800AEF80 (-remove_ShellHotkeyEvent@ShellHotkeyRegistrationImpl@@UEAAJUEventRegistrationToken@@@Z.c)
 *     ?remove_ArrangedWindowResizeStarted@WindowManagementEvents@@UEAAJUEventRegistrationToken@@@Z @ 0x1800B41C0 (-remove_ArrangedWindowResizeStarted@WindowManagementEvents@@UEAAJUEventRegistrationToken@@@Z.c)
 *     ?RemoveImageDownloaded@CConnectedSearchShellService@@UEAAJUEventRegistrationToken@@@Z @ 0x180182FD0 (-RemoveImageDownloaded@CConnectedSearchShellService@@UEAAJUEventRegistrationToken@@@Z.c)
 *     ?RemoveSettingChanged@CConnectedSearchShellService@@UEAAJUEventRegistrationToken@@@Z @ 0x180182FF0 (-RemoveSettingChanged@CConnectedSearchShellService@@UEAAJUEventRegistrationToken@@@Z.c)
 *     ?remove_VectorChanged@?$Vector@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@UEAAJUEventRegistrationToken@@@Z @ 0x1801A9E30 (-remove_VectorChanged@-$Vector@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Wind.c)
 *     ?remove_Dismissed@CDevicePickerExperienceManager@@UEAAJUEventRegistrationToken@@@Z @ 0x1801E1E00 (-remove_Dismissed@CDevicePickerExperienceManager@@UEAAJUEventRegistrationToken@@@Z.c)
 *     ?Uninitialize@MenuSection@@QEAAJUEventRegistrationToken@@@Z @ 0x180243B64 (-Uninitialize@MenuSection@@QEAAJUEventRegistrationToken@@@Z.c)
 *     ?UnregisterFromModalExperienceEvents@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@@@Z @ 0x18026D6B0 (-UnregisterFromModalExperienceEvents@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@.c)
 *     ?remove_Closing@CFileOpenPickerUIBase@@UEAAJUEventRegistrationToken@@@Z @ 0x1802A2DF0 (-remove_Closing@CFileOpenPickerUIBase@@UEAAJUEventRegistrationToken@@@Z.c)
 *     ?remove_CurrentLocationRequested@CFileOpenPickerUIInternal@@UEAAJUEventRegistrationToken@@@Z @ 0x1802A2E10 (-remove_CurrentLocationRequested@CFileOpenPickerUIInternal@@UEAAJUEventRegistrationToken@@@Z.c)
 *     ?remove_FileRemoved@CFileOpenPickerUIBase@@UEAAJUEventRegistrationToken@@@Z @ 0x1802A2E30 (-remove_FileRemoved@CFileOpenPickerUIBase@@UEAAJUEventRegistrationToken@@@Z.c)
 *     ?remove_LocationReset@CFileOpenPickerUIInternal@@UEAAJUEventRegistrationToken@@@Z @ 0x1802A2E40 (-remove_LocationReset@CFileOpenPickerUIInternal@@UEAAJUEventRegistrationToken@@@Z.c)
 *     ?remove_FileNameChanged@CFileSavePickerUIBase@@UEAAJUEventRegistrationToken@@@Z @ 0x1802A66E0 (-remove_FileNameChanged@CFileSavePickerUIBase@@UEAAJUEventRegistrationToken@@@Z.c)
 *     ?remove_LocationReset@CFileSavePickerUIInternal@@UEAAJUEventRegistrationToken@@@Z @ 0x1802A66F0 (-remove_LocationReset@CFileSavePickerUIInternal@@UEAAJUEventRegistrationToken@@@Z.c)
 *     ?remove_Dismissed@CSplashScreenEvents@@UEAAJUEventRegistrationToken@@@Z @ 0x1802A6700 (-remove_Dismissed@CSplashScreenEvents@@UEAAJUEventRegistrationToken@@@Z.c)
 *     ?remove_FileUpdateRequested@CCachedFileUpdaterUI@@UEAAJUEventRegistrationToken@@@Z @ 0x1802A9A50 (-remove_FileUpdateRequested@CCachedFileUpdaterUI@@UEAAJUEventRegistrationToken@@@Z.c)
 *     ?remove_UIRequested@CCachedFileUpdaterUI@@UEAAJUEventRegistrationToken@@@Z @ 0x1802A9AD0 (-remove_UIRequested@CCachedFileUpdaterUI@@UEAAJUEventRegistrationToken@@@Z.c)
 *     ?UnregisterForConnectionEvents@MiracastConnection@@UEAAJUEventRegistrationToken@@@Z @ 0x1802FF940 (-UnregisterForConnectionEvents@MiracastConnection@@UEAAJUEventRegistrationToken@@@Z.c)
 *     ?remove_ArrangedWindowJointResizeCompleted@WindowManagementEvents@@UEAAJUEventRegistrationToken@@@Z @ 0x18036CF20 (-remove_ArrangedWindowJointResizeCompleted@WindowManagementEvents@@UEAAJUEventRegistrationToken@.c)
 *     ?remove_DragSizeInfoEvent@WindowManagementEvents@@UEAAJUEventRegistrationToken@@@Z @ 0x18036CF60 (-remove_DragSizeInfoEvent@WindowManagementEvents@@UEAAJUEventRegistrationToken@@@Z.c)
 *     ?remove_HitTestPartNotifyEvent@WindowManagementEvents@@UEAAJUEventRegistrationToken@@@Z @ 0x18036CFA0 (-remove_HitTestPartNotifyEvent@WindowManagementEvents@@UEAAJUEventRegistrationToken@@@Z.c)
 *     ?remove_WindowArrangementEvent@WindowManagementEvents@@UEAAJUEventRegistrationToken@@@Z @ 0x18036CFE0 (-remove_WindowArrangementEvent@WindowManagementEvents@@UEAAJUEventRegistrationToken@@@Z.c)
 *     ?remove_WindowMigrationEvent@WindowManagementEvents@@UEAAJUEventRegistrationToken@@@Z @ 0x18036D020 (-remove_WindowMigrationEvent@WindowManagementEvents@@UEAAJUEventRegistrationToken@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::EventSource<IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
        __int64 a1,
        __int64 a2)
{
  return Microsoft::WRL::EventSource<Windows::Foundation::Collections::VectorChangedEventHandler<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Microsoft::WRL::InvokeModeOptions<-2>>::RemoveDelegate(
           a1,
           a2);
}
