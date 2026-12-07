/*
 * XREFs of ?UpdateManagedView@VoiceAssistantPositioner@@AEAAJXZ
 * Callers:
 *     ?ControlGainedForActivation@VoiceAssistantPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z
 *     ?DisplaySettingsChange@VoiceAssistantPositioner@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 *     ?InitializePosition@VoiceAssistantPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@PEAUIPresentationRequestedArgs@@0@Z
 *     ?InputHostHiding@VoiceAssistantPositioner@@UEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z
 *     ?InputHostShowing@VoiceAssistantPositioner@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@11@Z
 *     ?OnAppAddedToSwitchers@VoiceAssistantPositioner@@UEAAJPEAUIImmersiveApplication@@W4APP_SWITCHER_FLAGS@@@Z
 *     ?ResizeView@VoiceAssistantPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@1@Z
 * Callees:
 *     ?CreateAppViewOperationToUpdateView@VoiceAssistantPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIApplicationViewOperation@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?NotifyTrayOfVisibility@VoiceAssistantPositioner@@AEAAX_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall VoiceAssistantPositioner::UpdateManagedView(VoiceAssistantPositioner *this)
{
  int AppViewOperationToUpdateView; // eax
  unsigned int v3; // edi
  __int64 v4; // rdx
  struct IUnknown *v6; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v8; // [rsp+30h] [rbp+8h] BYREF
  struct IApplicationViewOperation *v9; // [rsp+38h] [rbp+10h] BYREF

  if ( *((_QWORD *)this + 47) )
  {
    v9 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
    AppViewOperationToUpdateView = VoiceAssistantPositioner::CreateAppViewOperationToUpdateView(
                                     this,
                                     *((struct IApplicationView **)this + 47),
                                     (struct tagSIZE *)&v9);
    v3 = AppViewOperationToUpdateView;
    if ( AppViewOperationToUpdateView < 0 )
    {
      v4 = 668LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v4,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\voiceassistantpositioner.cpp",
        (const char *)(unsigned int)AppViewOperationToUpdateView);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
      return v3;
    }
    v8 = 0;
    AppViewOperationToUpdateView = (*(__int64 (__fastcall **)(struct IApplicationViewOperation *, int *))(*(_QWORD *)v9 + 104LL))(
                                     v9,
                                     &v8);
    v3 = AppViewOperationToUpdateView;
    if ( AppViewOperationToUpdateView < 0 )
    {
      v4 = 670LL;
      goto LABEL_8;
    }
    AppViewOperationToUpdateView = (*(__int64 (__fastcall **)(_QWORD, struct IApplicationViewOperation *))(**((_QWORD **)this + 47) + 320LL))(
                                     *((_QWORD *)this + 47),
                                     v9);
    v3 = AppViewOperationToUpdateView;
    if ( AppViewOperationToUpdateView < 0 )
    {
      v4 = 671LL;
      goto LABEL_8;
    }
    if ( v8 )
    {
      VoiceAssistantPositioner::NotifyTrayOfVisibility(this, 1u);
      v6 = (struct IUnknown *)*((_QWORD *)this + 52);
      if ( v6 )
      {
        if ( SHIsSameObject(v6, *((struct IUnknown **)this + 47)) )
        {
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 52);
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  }
  return 0LL;
}
