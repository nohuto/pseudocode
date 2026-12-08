/*
 * XREFs of ?HideInputView@TouchKeyboardExperienceManager@@AEAAJI_N@Z
 * Callers:
 *     ?HideAllInputViews@TouchKeyboardExperienceManager@@AEAAXXZ
 *     _lambda_ccd8414836f968572daf28a0695f9141_::operator()
 * Callees:
 *     ??$HideAnimationRejected@AEAIPEBG@TouchKeyboardExperienceTelemetryLogger@@SAXAEAI$$QEAPEBG@Z
 *     ??$PrimaryViewAnimationStarting@_NAEBI@TouchKeyboardExperienceTelemetryLogger@@SAX$$QEA_NAEBI@Z
 *     ??$StoryboardCompleted@AEAU?$atomic@I@std@@_N_N@TouchKeyboardExperienceTelemetryLogger@@SAXAEAU?$atomic@I@std@@$$QEA_N1@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AnimateInputView@TouchKeyboardExperienceManager@@AEAAJPEAUKBViewInfo@@PEAUHWND__@@_N@Z
 *     ?ComputePrimaryViewAnimationDurations@AnimationCoordinationHelper@KeyboardHosting@@SA?AV?$tuple@II@std@@_N0AEBUtagRECT@@@Z
 *     ?FindViewInfo@TouchKeyboardExperienceManager@@AEAAJIAEAV?$shared_ptr@UKBViewInfo@@@std@@@Z
 *     ?FireInputPaneHidingEvent@TouchKeyboardExperienceManager@@AEAAXI_N@Z
 *     ?GetInputAppState@TouchKeyboardExperienceManager@@AEAA?AW4PLM_APPLICATION_STATE@@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsAppDefaultView@KBViewInfo@@QEAA_NXZ
 *     ?IsRectNull@KeyboardHosting@@YA_NAEBUtagRECT@@@Z
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z
 *     ?load@?$_Atomic_storage@I$03@std@@QEBAIW4memory_order@2@@Z
 *     ?NotifyCurrentVisibilityState@TouchKeyboardExperienceManager@@AEAAJI_N0@Z
 *     ?NotifyPrimaryViewAnimationStarting@TabTipAdapter@KeyboardHosting@@QEAAJAEBUtagRECT@@I@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetViewInfoCloakAndReportVisibilityChanged@TouchKeyboardExperienceManager@@AEAAXPEAUKBViewInfo@@_N@Z
 *     ?StringifyApplicationState@KeyboardHosting@@YAPEBGW4PLM_APPLICATION_STATE@@@Z
 *     ?UnboostPriority@KBViewInfo@@QEAAXXZ
 *     ?UnregisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAXXZ
 *     ?UpdateShellRunningAnimationInShellPreference@TouchKeyboardExperienceManager@@AEAAXIPEBG_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     KeyboardHosting::_anonymous_namespace_::IsAnimationEnabled
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall TouchKeyboardExperienceManager::HideInputView(
        TouchKeyboardExperienceManager *this,
        unsigned int a2,
        char a3)
{
  int ViewInfo; // ebx
  __int64 v7; // rdx
  KBViewInfo *v9; // r14
  int InputAppState; // eax
  const struct tagRECT *v11; // rdx
  RECT *v12; // rcx
  RECT v13; // xmm0
  char v14; // r8
  const struct tagRECT *v15; // rdx
  unsigned int v16; // ebx
  int v17; // eax
  __int64 v18; // rax
  unsigned int v19; // eax
  __int64 v20; // rdi
  __int64 (__fastcall *v21)(__int64, struct IUnknown *); // rbx
  __int64 v22; // rdx
  int v23; // eax
  __int64 v24; // rax
  unsigned int v25; // eax
  __int64 v26; // r8
  bool IsAppDefaultView; // al
  __int64 v28; // rcx
  bool v29; // zf
  __int64 (__fastcall *v30)(__int64, __int64); // rax
  char v31; // [rsp+20h] [rbp-50h] BYREF
  char v32[7]; // [rsp+21h] [rbp-4Fh] BYREF
  struct IUnknown v33; // [rsp+28h] [rbp-48h] BYREF
  HWND hwnd; // [rsp+30h] [rbp-40h] BYREF
  KBViewInfo *v35[2]; // [rsp+38h] [rbp-38h] BYREF
  RECT v36; // [rsp+48h] [rbp-28h] BYREF
  struct tagRECT v37; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  LODWORD(v33.lpVtbl) = a2;
  *(_OWORD *)v35 = 0LL;
  ViewInfo = TouchKeyboardExperienceManager::FindViewInfo((RTL_SRWLOCK *)this, a2, v35);
  if ( ViewInfo < 0 )
  {
    v7 = 1293LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)ViewInfo);
LABEL_4:
    if ( v35[1] )
    {
      std::_Ref_count_base::_Decref(v35[1]);
    }
    return (unsigned int)ViewInfo;
  }
  v9 = v35[0];
  if ( !*((_DWORD *)v35[0] + 39) || !KeyboardHosting::_anonymous_namespace_::IsAnimationEnabled() )
  {
    goto LABEL_11;
  }
  InputAppState = TouchKeyboardExperienceManager::GetInputAppState((__int64)this);
  if ( InputAppState != 1 )
  {
    hwnd = (HWND)KeyboardHosting::StringifyApplicationState(InputAppState);
    TouchKeyboardExperienceTelemetryLogger::HideAnimationRejected<unsigned int &,unsigned short const *>(
      (int *)&v33,
      (const WCHAR **)&hwnd);
LABEL_11:
    ViewInfo = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)v9 + 1) + 40LL))(*((_QWORD *)v9 + 1), 1LL);
    if ( ViewInfo < 0 )
    {
      v7 = 1307LL;
      goto LABEL_3;
    }
    TouchKeyboardExperienceManager::SetViewInfoCloakAndReportVisibilityChanged(this, v9, 1u);
    v24 = *((unsigned __int8 *)this + 929);
    *((_BYTE *)this + 929) = 0;
    if ( (_BYTE)v24 )
    {
      v32[0] = 1;
      v31 = 0;
      TouchKeyboardExperienceTelemetryLogger::StoryboardCompleted<std::atomic<unsigned int> &,bool,bool>(
        (unsigned int *)this + 231,
        &v31,
        v32);
      v25 = std::_Atomic_storage<unsigned int,4>::load((unsigned int *)this + 231, 5LL);
      TouchKeyboardExperienceManager::UpdateShellRunningAnimationInShellPreference(this, v25, (WCHAR *)L"Hide", 0);
    }
    goto LABEL_39;
  }
  if ( *((_DWORD *)this + 151) != *((_DWORD *)v9 + 26) )
  {
    v33.lpVtbl = 0LL;
    v20 = *((_QWORD *)v9 + 1);
    v21 = *(__int64 (__fastcall **)(__int64, struct IUnknown *))(*(_QWORD *)v20 + 32LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
    ViewInfo = v21(v20, &v33);
    if ( ViewInfo >= 0 )
    {
      hwnd = 0LL;
      ViewInfo = (*((__int64 (__fastcall **)(IUnknownVtbl *, HWND *))v33.lpVtbl->QueryInterface + 3))(v33.lpVtbl, &hwnd);
      if ( ViewInfo >= 0 )
      {
        v23 = TouchKeyboardExperienceManager::AnimateInputView(this, v9, hwnd, 0);
        if ( v23 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1367LL,
            (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
            (const char *)(unsigned int)v23);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
        goto LABEL_39;
      }
      v22 = 1366LL;
    }
    else
    {
      v22 = 1364LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v22,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)ViewInfo);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
    goto LABEL_4;
  }
  v37 = 0LL;
  v36 = 0LL;
  if ( KeyboardHosting::IsRectNull((KBViewInfo *)((char *)v9 + 136), v11) )
  {
    v13 = *(RECT *)((char *)v9 + 120);
  }
  else
  {
    v13 = *v12;
  }
  v36 = v13;
  if ( !std::_Atomic_storage<bool,1>::load((__int64)this + 929)
    || (unsigned int)std::_Atomic_storage<unsigned int,4>::load((unsigned int *)this + 231, 5LL) != *((_DWORD *)v9 + 26)
    || !KeyboardHosting::IsRectNull((KeyboardHosting *)&v36, v15) )
  {
    KeyboardHosting::AnimationCoordinationHelper::ComputePrimaryViewAnimationDurations(&hwnd, 0, v14, &v36);
    v16 = (unsigned int)hwnd;
    LODWORD(v33.lpVtbl) = (_DWORD)hwnd;
    v31 = 0;
    TouchKeyboardExperienceTelemetryLogger::PrimaryViewAnimationStarting<bool,unsigned int const &>(&v31, (int *)&v33);
    v17 = KeyboardHosting::TabTipAdapter::NotifyPrimaryViewAnimationStarting(*((RTL_SRWLOCK **)this + 72), &v37, v16);
    if ( v17 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1342LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v17);
    }
  }
  v18 = *((unsigned __int8 *)this + 928);
  *((_BYTE *)this + 928) = 0;
  if ( (_BYTE)v18 )
  {
    v33.lpVtbl = 0LL;
    winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((__int64 *)this + 103, &v33);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v33);
    v31 = 1;
    v32[0] = 1;
    TouchKeyboardExperienceTelemetryLogger::StoryboardCompleted<std::atomic<unsigned int> &,bool,bool>(
      (unsigned int *)this + 231,
      v32,
      &v31);
    v19 = std::_Atomic_storage<unsigned int,4>::load((unsigned int *)this + 231, 5LL);
    TouchKeyboardExperienceManager::UpdateShellRunningAnimationInShellPreference(this, v19, (WCHAR *)L"Show", 0);
  }
  ViewInfo = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 100) + 96LL))(*((_QWORD *)this + 100));
  if ( ViewInfo < 0 )
  {
    v7 = 1354LL;
    goto LABEL_3;
  }
  ViewInfo = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 100) + 80LL))(
               *((_QWORD *)this + 100),
               1000LL,
               0LL);
  if ( ViewInfo < 0 )
  {
    v7 = 1355LL;
    goto LABEL_3;
  }
  *((_BYTE *)this + 930) = 1;
  *((_BYTE *)this + 929) = 1;
  _InterlockedExchange((volatile __int32 *)this + 231, *((_DWORD *)this + 151));
LABEL_39:
  TouchKeyboardExperienceManager::FireInputPaneHidingEvent(this, a2, 0);
  *(_OWORD *)((char *)v9 + 120) = 0LL;
  *(_OWORD *)((char *)v9 + 136) = 0LL;
  if ( a3 )
  {
    ViewInfo = TouchKeyboardExperienceManager::NotifyCurrentVisibilityState(this, a2, v26, 1);
    if ( ViewInfo < 0 )
    {
      v7 = 1383LL;
      goto LABEL_3;
    }
  }
  IsAppDefaultView = KBViewInfo::IsAppDefaultView(v9);
  v28 = *(_QWORD *)v9;
  v29 = !IsAppDefaultView;
  v30 = *(__int64 (__fastcall **)(__int64, __int64))(**(_QWORD **)v9 + 344LL);
  if ( v29 )
  {
    ViewInfo = v30(v28, 1LL);
    if ( ViewInfo < 0 )
    {
      v7 = 1396LL;
      goto LABEL_3;
    }
  }
  else
  {
    ViewInfo = v30(v28, 3LL);
    if ( ViewInfo < 0 )
    {
      v7 = 1390LL;
      goto LABEL_3;
    }
  }
  if ( *((_BYTE *)v9 + 154) )
  {
    SingleViewLightDismissHelper::UnregisterWithLightDismiss((TouchKeyboardExperienceManager *)((char *)this + 584));
    *((_DWORD *)this + 150) = -1;
  }
  KBViewInfo::UnboostPriority(v9);
  if ( v35[1] )
  {
    std::_Ref_count_base::_Decref(v35[1]);
  }
  return 0LL;
}
