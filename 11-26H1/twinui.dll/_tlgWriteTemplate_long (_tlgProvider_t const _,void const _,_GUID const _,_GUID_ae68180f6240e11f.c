/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z
 * Callers:
 *     ??$ActivateApplicationForExperienceWithPropertySetAndWindowFactory@AEAJ@ApplicationHostTelemetry@@SAXAEAJ@Z
 *     ??$AssignedAccessType@K@AssignedAccessControllerProxy_ApplyAssignedAccessIfNeeded@AssignedAccessTelemetry@@QEAAX$$QEAK@Z
 *     ??$AutoplayToastActionTaken@W4AutoPlayToastAction@AutoplayUITelemetry@@@AutoplayUITelemetry@@SAX$$QEAW4AutoPlayToastAction@0@@Z
 *     ??$HotKeyActivation@AEAW4HotKey@SettingsPaneTelemetry@@@SettingsAppHotkey@SettingsAppActivityTelemetry@SettingsPaneTelemetry@@QEAAXAEAW4HotKey@2@@Z
 *     ??$KeyboardFocusActivity@I@SoftLandingTelemetry@@SAX$$QEAI@Z
 *     ??$ScreenMode@AEBW40CProjectionManager@@@_DoStartProjectingActivity@ProjectionManagerTelemetry@@QEAAXAEBW4ScreenMode@CProjectionManager@@@Z
 *     ??$ScreenMode@AEBW40CProjectionManager@@@_DoSwapDisplaysActivity@ProjectionManagerTelemetry@@QEAAXAEBW4ScreenMode@CProjectionManager@@@Z
 *     ??$Shell_Desktop_Picker_Save_Error@AEAJ@FilePickerTelemetryDesktop@@SAXAEAJ@Z
 *     ??$ToolUsedCount@AEAI@InputDialTelemetry@InputDial@@SAXAEAI@Z
 *     ?ActiveZBandChangedForMonitor@CPenWorkspaceExperienceManager@@EEAAJKKPEAUIImmersiveMonitor@@W4MODE_CHANGE_REASON@@@Z
 *     ?EdgeUiInvokeTaskbar_@EdgeTelemetry@@QEBAXI@Z
 *     ?EdgeUiTouchInvoked_@EdgeTelemetry@@QEBAXI@Z
 *     ?GetDeferral@SaveFileToPickerProvider@FilePickerTelemetryDesktop@@QEAAXJ@Z
 *     ?InternalRegisterWithLightDismiss@SingleViewLightDismissHelper@@AEAAJW4LIGHT_DISMISS_FLAGS@@PEAUILightDismissNotification@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?LaunchOrTogglePenWorkspaceInternal@CPenWorkspaceExperienceManager@@AEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@UPoint@Foundation@6@@Z
 *     ?OnIdleStateFlagsChanged@CPenWorkspaceExperienceManager@@EEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z
 *     ?PutTargetFile@SaveFileToPickerProvider@FilePickerTelemetryDesktop@@QEAAXJ@Z
 *     ?TouchPadGestureEnded_@TouchPadGestureTelemetryImpl@@QEBAXI@Z
 *     ?TouchPadGestureStarted_@TouchPadGestureTelemetryImpl@@QEBAXI@Z
 *     ?UnregisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAXXZ
 *     ?UpdateLightDismiss@SingleViewLightDismissHelper@@QEAAJW4LIGHT_DISMISS_FLAGS@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 * Callees:
 *     __security_check_cookie
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        __int64 a1,
        unsigned __int8 *a2,
        const GUID *a3,
        __int64 a4,
        __int64 a5)
{
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+48h] [rbp-38h] BYREF
  unsigned __int8 *v8; // [rsp+58h] [rbp-28h]
  int v9; // [rsp+60h] [rbp-20h]
  int v10; // [rsp+64h] [rbp-1Ch]
  __int64 v11; // [rsp+68h] [rbp-18h]
  __int64 v12; // [rsp+70h] [rbp-10h]

  v11 = a5;
  *(_DWORD *)&EventDescriptor.Id = *a2 << 24;
  *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)(a2 + 1);
  EventDescriptor.Keyword = *(_QWORD *)(a2 + 3);
  UserData.Ptr = *(_QWORD *)(a1 + 8);
  v12 = 4LL;
  UserData.Size = *(unsigned __int16 *)UserData.Ptr;
  v9 = *(unsigned __int16 *)(a2 + 11);
  v8 = a2 + 11;
  UserData.Reserved = 2;
  v10 = 1;
  return EventWriteTransfer(*(_QWORD *)(a1 + 32), &EventDescriptor, a3, 0LL, 3u, &UserData);
}
