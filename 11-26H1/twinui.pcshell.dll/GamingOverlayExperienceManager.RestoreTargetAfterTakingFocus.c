/*
 * XREFs of ?RestoreTargetAfterTakingFocus@GamingOverlayExperienceManager@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59385726@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61315275@@@details@wil@@QEAA_NXZ
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetParentIfCoreWindow@GamingOverlayExperienceManager@@AEAAPEAUHWND__@@PEAU2@@Z
 *     ?InternalRelease@?$ComPtr@UIShellKeyboardHostingPolicy@KeyboardHosting@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TriggerOnLastFocusedWindow@GamingOverlayExperienceManager@@UEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall GamingOverlayExperienceManager::RestoreTargetAfterTakingFocus(GamingOverlayExperienceManager *this)
{
  __int64 v2; // rcx
  __int64 v3; // rdi
  int (__fastcall *v4)(__int64, GUID *, GUID *, __int64 *); // rbx
  int v5; // eax
  int v7; // eax
  GamingOverlayExperienceManager *v8; // rcx
  HWND ParentIfCoreWindow; // rdi
  HWND Ancestor; // rax
  const char *v11; // r9
  HWND LastActivePopup; // rax
  int FocusedWindow; // eax
  unsigned int v14; // ebx
  __int64 v15; // [rsp+30h] [rbp-40h] BYREF
  WINDOWPLACEMENT wndpl; // [rsp+38h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  if ( *((_QWORD *)this + 177) )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_59385726>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59385726>::GetImpl'::`2'::impl)
      && (unsigned int)IsGamingFullScreenExperienceActive(v2) )
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61315275>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61315275>::GetImpl'::`2'::impl) )
      {
        v3 = *((_QWORD *)this + 39);
        v15 = 0LL;
        v4 = *(int (__fastcall **)(__int64, GUID *, GUID *, __int64 *))(*(_QWORD *)v3 + 24LL);
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::KeyboardHosting::IShellKeyboardHostingPolicy>::InternalRelease(&v15);
        if ( v4(v3, &GUID_e0e78cc4_82f7_4d70_bd5c_217e39804a26, &GUID_e0e78cc4_82f7_4d70_bd5c_217e39804a26, &v15) >= 0 )
        {
          v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 80LL))(v15);
          if ( v5 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              4302LL,
              (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
              (const char *)(unsigned int)v5);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::KeyboardHosting::IShellKeyboardHostingPolicy>::InternalRelease(&v15);
      }
    }
    else
    {
      v7 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 37) + 24LL))(*((_QWORD *)this + 37));
      if ( v7 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          4310LL,
          (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
          (const char *)(unsigned int)v7);
      }
      ParentIfCoreWindow = GamingOverlayExperienceManager::GetParentIfCoreWindow(v8, *((HWND *)this + 177));
      Ancestor = GetAncestor(*((HWND *)this + 177), 2u);
      *(_OWORD *)&wndpl.length = 0LL;
      if ( Ancestor )
      {
        ParentIfCoreWindow = Ancestor;
      }
      wndpl.length = 44;
      memset(&wndpl.ptMinPosition.y, 0, 28);
      if ( !GetWindowPlacement(ParentIfCoreWindow, &wndpl) )
      {
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x10E2,
          (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
          v11);
      }
      if ( ((wndpl.showCmd - 2) & 0xFFFFFFFB) == 0 )
      {
        LastActivePopup = GetLastActivePopup(ParentIfCoreWindow);
        SwitchToThisWindow(LastActivePopup, 1);
      }
      SetForegroundWindow(ParentIfCoreWindow);
    }
    return 0LL;
  }
  FocusedWindow = GamingOverlayExperienceManager::TriggerOnLastFocusedWindow(this);
  v14 = FocusedWindow;
  if ( FocusedWindow >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    4336LL,
    (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
    (const char *)(unsigned int)FocusedWindow);
  return v14;
}
