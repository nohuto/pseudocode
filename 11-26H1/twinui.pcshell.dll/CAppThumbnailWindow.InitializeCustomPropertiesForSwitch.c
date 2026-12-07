/*
 * XREFs of ?InitializeCustomPropertiesForSwitch@CAppThumbnailWindow@@AEAAXAEBUInputGestureOperation@Input@Internal@UI@Windows@winrt@@@Z
 * Callers:
 *     CAppThumbnailWindow::StartSwitchGestureOperationAsync$_ResumeCoro$1
 * Callees:
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ?InsertBoolean@?$consume_Windows_UI_Composition_ICompositionPropertySet2@UCompositionPropertySet@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@_N@Z
 *     ?Position@?$consume_Windows_UI_Internal_Input_IInputGestureOperation@UIInputGestureOperation@Input@Internal@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?SetHost@?$consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataModel@UITaskGroupDataModel@TaskGroups@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUITaskGroupHost@TaskGroups@Shell@Internal@Windows@3@@Z
 */

void __fastcall CAppThumbnailWindow::InitializeCustomPropertiesForSwitch(
        CAppThumbnailWindow *this,
        const struct winrt::Windows::UI::Internal::Input::InputGestureOperation *a2)
{
  char v2; // bl
  CAppThumbnailWindow *v4; // rdi
  __int64 v5; // r8
  __int64 v6; // r8
  __int64 v7; // r8
  __int64 v8; // r8
  __int64 v9; // r8
  __int64 v10; // r8
  __int64 v11; // r8
  __int64 v12; // r8
  __int64 v13; // r8
  __int64 v14; // r8
  __int64 v15[4]; // [rsp+20h] [rbp-40h] BYREF
  __int64 v16; // [rsp+70h] [rbp+10h] BYREF

  v2 = *((_BYTE *)this + 171);
  v4 = this;
  winrt::param::hstring::hstring((winrt::param::hstring *)v15, L"isDraggingRight");
  v4 = (CAppThumbnailWindow *)((char *)v4 + 392);
  winrt::impl::consume_Windows_UI_Composition_ICompositionPropertySet2<winrt::Windows::UI::Composition::CompositionPropertySet>::InsertBoolean(
    (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))v4,
    v15,
    v2);
  winrt::param::hstring::hstring((winrt::param::hstring *)v15, L"opacityState");
  winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataModel<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataModel>::SetHost(
    (__int64 *)v4,
    v15,
    v5);
  winrt::param::hstring::hstring((winrt::param::hstring *)v15, L"scaleFactorSecondApp");
  winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataModel<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataModel>::SetHost(
    (__int64 *)v4,
    v15,
    v6);
  winrt::param::hstring::hstring((winrt::param::hstring *)v15, L"scaleFactorFirstApp");
  winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataModel<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataModel>::SetHost(
    (__int64 *)v4,
    v15,
    v7);
  winrt::param::hstring::hstring((winrt::param::hstring *)v15, L"flickScaleFactorSecondApp");
  winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataModel<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataModel>::SetHost(
    (__int64 *)v4,
    v15,
    v8);
  winrt::param::hstring::hstring((winrt::param::hstring *)v15, L"flickScaleFactorFirstApp");
  winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataModel<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataModel>::SetHost(
    (__int64 *)v4,
    v15,
    v9);
  winrt::param::hstring::hstring((winrt::param::hstring *)v15, L"flickScaleFactorRemainingApps");
  winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataModel<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataModel>::SetHost(
    (__int64 *)v4,
    v15,
    v10);
  winrt::impl::consume_Windows_UI_Internal_Input_IInputGestureOperation<winrt::Windows::UI::Internal::Input::IInputGestureOperation>::Position(
    (__int64 *)a2,
    &v16);
  winrt::param::hstring::hstring((winrt::param::hstring *)v15, L"touchPosAtDirectionChange");
  winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataModel<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataModel>::SetHost(
    (__int64 *)v4,
    v15,
    v11);
  winrt::impl::consume_Windows_UI_Internal_Input_IInputGestureOperation<winrt::Windows::UI::Internal::Input::IInputGestureOperation>::Position(
    (__int64 *)a2,
    &v16);
  winrt::param::hstring::hstring((winrt::param::hstring *)v15, L"touchPosAtDirectionChangeThreshold");
  winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataModel<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataModel>::SetHost(
    (__int64 *)v4,
    v15,
    v12);
  winrt::param::hstring::hstring((winrt::param::hstring *)v15, L"scaleFactorAtDirectionChangeThresholdSecondApp");
  winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataModel<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataModel>::SetHost(
    (__int64 *)v4,
    v15,
    v13);
  winrt::param::hstring::hstring((winrt::param::hstring *)v15, L"scaleFactorAtDirectionChangeThresholdFirstApp");
  winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataModel<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataModel>::SetHost(
    (__int64 *)v4,
    v15,
    v14);
}
