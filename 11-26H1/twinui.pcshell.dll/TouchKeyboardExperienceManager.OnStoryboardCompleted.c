/*
 * XREFs of ?OnStoryboardCompleted@TouchKeyboardExperienceManager@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$StoryboardCompleted@AEAU?$atomic@I@std@@_N_N@TouchKeyboardExperienceTelemetryLogger@@SAXAEAU?$atomic@I@std@@$$QEA_N1@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?FindViewInfo@TouchKeyboardExperienceManager@@AEAAJIAEAV?$shared_ptr@UKBViewInfo@@@std@@@Z
 *     ?FireInputPaneShowingEvent@TouchKeyboardExperienceManager@@AEAAJIUtagRECT@@AEBU2@@Z
 *     ?load@?$_Atomic_storage@I$03@std@@QEBAIW4memory_order@2@@Z
 *     ?TouchGesturesEnabled@?$consume_Windows_UI_Internal_Input_IShellGesturesController@UIShellGesturesController@Input@Internal@UI@Windows@winrt@@@impl@winrt@@QEBA@_N@Z
 *     ?UpdateShellRunningAnimationInShellPreference@TouchKeyboardExperienceManager@@AEAAXIPEBG_N@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall TouchKeyboardExperienceManager::OnStoryboardCompleted(TouchKeyboardExperienceManager *this)
{
  __int64 v2; // rax
  RTL_SRWLOCK *v3; // rsi
  unsigned int *v4; // r14
  int v5; // eax
  __int64 v6; // rdx
  int v7; // eax
  unsigned int v8; // eax
  __int64 v9; // rax
  unsigned int v10; // eax
  std::_Ref_count_base *v11[2]; // [rsp+20h] [rbp-20h] BYREF
  struct tagRECT v12; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  struct IUnknown v14; // [rsp+60h] [rbp+20h] BYREF
  char v15; // [rsp+68h] [rbp+28h] BYREF

  v2 = *((unsigned __int8 *)this + 744);
  *((_BYTE *)this + 744) = 0;
  if ( (_BYTE)v2 )
  {
    *(_OWORD *)v11 = 0LL;
    v3 = (RTL_SRWLOCK *)((char *)this - 184);
    v4 = (unsigned int *)((char *)this + 740);
    v5 = std::_Atomic_storage<unsigned int,4>::load((unsigned int *)this + 185, 5LL);
    if ( (int)TouchKeyboardExperienceManager::FindViewInfo(v3, v5, v11) < 0 )
    {
      if ( v11[1] )
      {
        std::_Ref_count_base::_Decref(v11[1]);
      }
      return;
    }
    if ( *((_QWORD *)this + 80) )
    {
      winrt::impl::consume_Windows_UI_Internal_Input_IShellGesturesController<winrt::Windows::UI::Internal::Input::IShellGesturesController>::TouchGesturesEnabled(
        (struct IUnknown *)this + 80,
        v6);
      v14.lpVtbl = 0LL;
      winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((__int64 *)this + 80, &v14);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v14);
    }
    v12 = *(struct tagRECT *)((char *)v11[0] + 120);
    v7 = TouchKeyboardExperienceManager::FireInputPaneShowingEvent(
           (KeyboardHosting::TabTipAdapter **)v3,
           (const struct tagRECT *)*((unsigned int *)v11[0] + 26),
           &v12,
           (struct tagRECT *)((char *)v11[0] + 136));
    if ( v7 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        987LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v7);
    }
    LOBYTE(v14.lpVtbl) = 0;
    v15 = 1;
    TouchKeyboardExperienceTelemetryLogger::StoryboardCompleted<std::atomic<unsigned int> &,bool,bool>(
      v4,
      &v15,
      (char *)&v14);
    v8 = std::_Atomic_storage<unsigned int,4>::load(v4, 5LL);
    TouchKeyboardExperienceManager::UpdateShellRunningAnimationInShellPreference(
      (TouchKeyboardExperienceManager *)v3,
      v8,
      (WCHAR *)L"Show",
      0);
    if ( v11[1] )
    {
      std::_Ref_count_base::_Decref(v11[1]);
    }
  }
  v9 = *((unsigned __int8 *)this + 745);
  *((_BYTE *)this + 745) = 0;
  if ( (_BYTE)v9 )
  {
    LOBYTE(v14.lpVtbl) = 0;
    v15 = 0;
    TouchKeyboardExperienceTelemetryLogger::StoryboardCompleted<std::atomic<unsigned int> &,bool,bool>(
      (unsigned int *)this + 185,
      &v15,
      (char *)&v14);
    v10 = std::_Atomic_storage<unsigned int,4>::load((unsigned int *)this + 185, 5LL);
    TouchKeyboardExperienceManager::UpdateShellRunningAnimationInShellPreference(
      (TouchKeyboardExperienceManager *)((char *)this - 184),
      v10,
      (WCHAR *)L"Hide",
      0);
  }
}
