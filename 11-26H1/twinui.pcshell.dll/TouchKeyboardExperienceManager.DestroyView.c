/*
 * XREFs of ?DestroyView@TouchKeyboardExperienceManager@@AEAAJPEAUKBViewInfo@@@Z
 * Callers:
 *     ?ClearViewInfos@TouchKeyboardExperienceManager@@AEAAXXZ
 *     ?OnViewEvent@TouchKeyboardExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?FireInputPaneHidingEvent@TouchKeyboardExperienceManager@@AEAAXI_N@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?load@?$_Atomic_storage@I$03@std@@QEBAIW4memory_order@2@@Z
 *     ?NotifyCurrentVisibilityState@TabTipAdapter@KeyboardHosting@@QEAAJIW4KeyboardVisibilityChangeReason@2@_N1@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateShellRunningAnimationInShellPreference@TouchKeyboardExperienceManager@@AEAAXIPEBG_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall TouchKeyboardExperienceManager::DestroyView(
        TouchKeyboardExperienceManager *this,
        struct KBViewInfo *a2)
{
  __int64 *v2; // r14
  int v5; // eax
  unsigned int v6; // ebp
  __int64 v7; // rax
  __int64 v8; // rax
  int v10; // eax
  unsigned int v11; // eax
  unsigned int v12; // eax
  int v13; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  struct IUnknown v15; // [rsp+50h] [rbp+8h] BYREF

  v2 = (__int64 *)((char *)a2 + 8);
  if ( *((_QWORD *)a2 + 1) )
  {
    v10 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 56) + 32LL))(*((_QWORD *)this + 56), *v2);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        3883LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v10);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v2);
  }
  if ( *(_QWORD *)a2 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)a2);
  }
  *((_BYTE *)a2 + 32) = 1;
  v5 = KeyboardHosting::TabTipAdapter::NotifyCurrentVisibilityState(
         *((_QWORD *)this + 72),
         *((_DWORD *)a2 + 26),
         0,
         0,
         0);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2633LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v5);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      3896LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)v6,
      v13);
  }
  TouchKeyboardExperienceManager::FireInputPaneHidingEvent(this, *((_DWORD *)a2 + 26), 1);
  v7 = *((unsigned __int8 *)this + 928);
  *((_BYTE *)this + 928) = 0;
  if ( (_BYTE)v7 )
  {
    v15.lpVtbl = 0LL;
    winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((__int64 *)this + 103, &v15);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v15);
    v11 = std::_Atomic_storage<unsigned int,4>::load((unsigned int *)this + 231, 5LL);
    TouchKeyboardExperienceManager::UpdateShellRunningAnimationInShellPreference(this, v11, (WCHAR *)L"Show", 0);
  }
  v8 = *((unsigned __int8 *)this + 929);
  *((_BYTE *)this + 929) = 0;
  if ( (_BYTE)v8 )
  {
    v12 = std::_Atomic_storage<unsigned int,4>::load((unsigned int *)this + 231, 5LL);
    TouchKeyboardExperienceManager::UpdateShellRunningAnimationInShellPreference(this, v12, (WCHAR *)L"Hide", 0);
  }
  _InterlockedExchange((volatile __int32 *)this + 231, 0);
  return 0LL;
}
