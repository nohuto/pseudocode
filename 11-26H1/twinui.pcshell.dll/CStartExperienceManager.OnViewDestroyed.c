/*
 * XREFs of ?OnViewDestroyed@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$InvokeAll@PEAVCStartExperienceManager@@$$T@?$EventSource@U?$ITypedEventHandler@PEAVStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAVCStartExperienceManager@@$$T@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_StartRemoveUnnecessaryAllowSuspension@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?RevokeProcessesForAnimation@?$consume_Windows_UI_Internal_Input_IInputGestureManager@UIInputGestureManager@Input@Internal@UI@Windows@winrt@@@impl@winrt@@QEBA@U?$array_view@$$CBI@3@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CStartExperienceManager::OnViewDestroyed(
        CStartExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  __int64 v3; // rdx
  int v4; // eax
  __int64 v5; // rdx
  int v6; // eax
  unsigned int v7; // ebx
  int v9[4]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v11; // [rsp+40h] [rbp+8h] BYREF

  if ( *((_DWORD *)this + 174) )
  {
    v11 = *((_DWORD *)this + 174);
    *(_QWORD *)v9 = &v11;
    v9[2] = 1;
    winrt::impl::consume_Windows_UI_Internal_Input_IInputGestureManager<winrt::Windows::UI::Internal::Input::IInputGestureManager>::RevokeProcessesForAnimation(
      (__int64)this + 704,
      (__int128 *)v9);
    *((_DWORD *)this + 174) = 0;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_StartRemoveUnnecessaryAllowSuspension>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_StartRemoveUnnecessaryAllowSuspension>::GetImpl'::`2'::impl) )
  {
    LOBYTE(v3) = 1;
    v4 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 25) + 48LL))(*((_QWORD *)this + 25), v3);
    if ( v4 >= 0 )
    {
      goto LABEL_10;
    }
    v5 = 656LL;
    goto LABEL_9;
  }
  if ( *((_BYTE *)this + 674) )
  {
    *((_BYTE *)this + 674) = 0;
    LOBYTE(v3) = 1;
    v4 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 25) + 48LL))(*((_QWORD *)this + 25), v3);
    if ( v4 < 0 )
    {
      v5 = 663LL;
LABEL_9:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        v5,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
        (const char *)(unsigned int)v4);
    }
  }
LABEL_10:
  v6 = Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::StartExperienceManager *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<2>>::InvokeAll<CStartExperienceManager *,std::nullptr_t>(
         (RTL_SRWLOCK *)this + 7,
         (__int64)this - 96);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      666LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
      (const char *)(unsigned int)v6);
  }
  return v7;
}
