/*
 * XREFs of ?EnsureBubbleAboveTarget@CSoftLandingExperienceManager@@AEAAJXZ @ 0x1802005F4
 * Callers:
 *     ?ForegroundEventProc@CSoftLandingExperienceManager@@CAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z @ 0x180200990 (-ForegroundEventProc@CSoftLandingExperienceManager@@CAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z.c)
 *     ?ObservedMouseButtonUp@CSoftLandingExperienceManager@@UEAAJUtagPOINT@@W4RAW_INPUT_MOUSE_BUTTON@@@Z @ 0x180202DE0 (-ObservedMouseButtonUp@CSoftLandingExperienceManager@@UEAAJUtagPOINT@@W4RAW_INPUT_MOUSE_BUTTON@@.c)
 *     ?ObservedPenInput@CSoftLandingExperienceManager@@UEAAJUtagPOINT@@HPEAX@Z @ 0x180202F20 (-ObservedPenInput@CSoftLandingExperienceManager@@UEAAJUtagPOINT@@HPEAX@Z.c)
 *     ?ObservedTouchInput@CSoftLandingExperienceManager@@UEAAJUtagPOINT@@H@Z @ 0x180203060 (-ObservedTouchInput@CSoftLandingExperienceManager@@UEAAJUtagPOINT@@H@Z.c)
 *     ?OnViewPropertiesChanging@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1802033E0 (-OnViewPropertiesChanging@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewUncloaked@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180203D50 (-OnViewUncloaked@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002E034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ @ 0x1800C9A00 (-IsTabletMode@TabletModeHelpers@@YA_NXZ.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1800FBF9C (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ @ 0x18016E76C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D7D20 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?IsTaskbarWindow@CSoftLandingExperienceManager@@CA_NPEAUHWND__@@@Z @ 0x180201C8C (-IsTaskbarWindow@CSoftLandingExperienceManager@@CA_NPEAUHWND__@@@Z.c)
 *     ?IsVisibleState@CSoftLandingExperienceManager@@CA_NW4SoftLandingViewState@1@@Z @ 0x180201D28 (-IsVisibleState@CSoftLandingExperienceManager@@CA_NW4SoftLandingViewState@1@@Z.c)
 *     ?SetZBand@CSoftLandingExperienceManager@@AEAAJXZ @ 0x180205A84 (-SetZBand@CSoftLandingExperienceManager@@AEAAJXZ.c)
 *     ?SetWindowBand@CSingleViewShellExperience@@QEAAJW4ZBID@@@Z @ 0x180212374 (-SetWindowBand@CSingleViewShellExperience@@QEAAJW4ZBID@@@Z.c)
 *     ?SetWindowOwner@DesktopSingleViewShellExperiencePersonality@@QEAAJPEAUHWND__@@@Z @ 0x180215218 (-SetWindowOwner@DesktopSingleViewShellExperiencePersonality@@QEAAJPEAUHWND__@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSoftLandingExperienceManager::EnsureBubbleAboveTarget(CSoftLandingExperienceManager *this)
{
  HWND Ancestor; // rbp
  bool IsTaskbarWindow; // r14
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v4; // rdx
  TabletModeHelpers *v5; // rcx
  HWND v6; // rsi
  int v7; // eax
  unsigned int v8; // ebx
  const char *v10; // r9
  int v11; // eax
  unsigned int v12; // edi
  HWND Window; // rax
  const char *v14; // r9
  DesktopSingleViewShellExperiencePersonality *v15; // rcx
  int v16; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( (unsigned __int8)CSoftLandingExperienceManager::IsVisibleState(*((unsigned int *)this + 80)) )
  {
    if ( IsWindow(*((HWND *)this + 52)) )
    {
      if ( *((_QWORD *)this + 16) )
      {
        Ancestor = GetAncestor(*((HWND *)this + 52), 2u);
        if ( IsWindow(Ancestor) )
        {
          IsTaskbarWindow = CSoftLandingExperienceManager::IsTaskbarWindow(Ancestor);
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl)
            || !TabletModeHelpers::IsTabletMode(v5) )
          {
            v6 = (HWND)ExperienceManagerUtils::WindowFromViewWrapper(
                         *((int (__fastcall ****)(ExperienceManagerUtils *, GUID *, __int64 *))this + 16),
                         v4);
            if ( v6 )
            {
              if ( IsTaskbarWindow )
              {
                v7 = CSingleViewShellExperience::SetWindowBand((char *)this + 104);
                v8 = v7;
                if ( v7 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x580,
                    (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
                    (const char *)(unsigned int)v7);
                  return v8;
                }
                if ( !SetWindowPos(v6, 0LL, 0, 0, 0, 0, 0x4413u) )
                  wil::details::in1diag3::_Log_GetLastError(
                    retaddr,
                    (void *)0x582,
                    (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
                    v10);
              }
              else
              {
                v11 = CSoftLandingExperienceManager::SetZBand(this);
                v12 = v11;
                if ( v11 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x587,
                    (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
                    (const char *)(unsigned int)v11);
                  return v12;
                }
                Window = GetWindow(Ancestor, 3u);
                if ( !SetWindowPos(v6, Window, 0, 0, 0, 0, 0x4413u) )
                  wil::details::in1diag3::_Log_GetLastError(
                    retaddr,
                    (void *)0x58C,
                    (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
                    v14);
                if ( (*(unsigned __int8 (__fastcall **)(_QWORD, void *))(**((_QWORD **)this + 23) + 8LL))(
                       *((_QWORD *)this + 23),
                       &`DesktopSingleViewShellExperiencePersonality::GetTypeId'::`2'::unique) )
                {
                  v15 = (DesktopSingleViewShellExperiencePersonality *)*((_QWORD *)this + 23);
                  if ( v15 )
                  {
                    v16 = DesktopSingleViewShellExperiencePersonality::SetWindowOwner(v15, *((HWND *)this + 52));
                    if ( v16 < 0 )
                      wil::details::in1diag3::_Log_Hr(
                        retaddr,
                        (void *)0x591,
                        (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
                        (const char *)(unsigned int)v16);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return 0LL;
}
