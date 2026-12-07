/*
 * XREFs of ?ProcessAsyncDwmMessage@CWindowList@@UEAAJW4DWMCMD@@PEBXI_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ??1?$com_ptr_t@UID3D10Multithread@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FindMyMouse_Prototype@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Magnifier_PerMonitorScale@@@details@wil@@QEAA_NXZ
 *     ?AnimationChange@CWindowList@@AEAAJPEBUMILCMD_DWM_REDIRECTION_NOTIFYANIMATIONCHANGE@@@Z
 *     ?ChangeCursorSynchronization@CWindowList@@QEAAJW4CursorSynchronization@@@Z
 *     ?ClearTaggedWindowRect@CWindowList@@AEAAXPEBUMILCMD_DWM_REDIRECTION_CLEARTAGGEDWINDOWRECT@@@Z
 *     ?DesktopCreate@CWindowList@@AEAAJPEBUMILCMD_DWM_REDIRECTION_NOTIFYDESKTOPCREATE@@@Z
 *     ?DesktopFree@CWindowList@@AEAAXPEBUMILCMD_DWM_REDIRECTION_NOTIFYDESKTOPFREE@@@Z
 *     ?EndTransition@CWindowList@@AEAAJPEBUMILCMD_DWM_REDIRECTION_ENDTRANSITION@@@Z
 *     ?GetCurrent@TransitionManager@Transitions@Udwm@winrt@@SAPEAV1234@XZ
 *     ?GetMagnifierControlForDesktop@CWindowList@@QEAAPEAVCMagnifierControl@@_K@Z
 *     ?IconChange@CWindowList@@AEAAJPEBUMILCMD_DWM_REDIRECTION_NOTIFYICONCHANGE@@@Z
 *     ?IsRemoteTreeEnabled@CCompositor@@QEAA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?MouseLeaveWindow@CWindowList@@AEAAJPEBUMILCMD_DWM_REDIRECTION_MOUSELEAVEWINDOW@@@Z
 *     ?OnContact@CContactManager@@QEAAJPEBUMILCMD_DWM_REDIRECTION_NATURALINPUTCONTACT@@@Z
 *     ?OnDwmShrinkMoveSizeWindowNotification@CWindowList@@AEAAJPEAUHWND__@@IUtagPOINT@@I@Z
 *     ?OnMagnifierApiMessage@CMagnifierControl@@QEAAJW4DWMCMD@@PEBX_N@Z
 *     ?OnMoveResizeInitiatedFromWorkAreaChange@TransitionManager@Transitions@Udwm@winrt@@QEAAXPEAUHWND__@@@Z
 *     ?OnMultiContact@CContactManager@@QEAAJPEBUMILCMD_DWM_REDIRECTION_NATURALINPUTMULTICONTACT@@@Z
 *     ?OnShowContact@CContactManager@@QEAAJPEBUMILCMD_DWM_REDIRECTION_SHOWCONTACT@@@Z
 *     ?OnSnapPreviewInsertAfterNotification@CWindowList@@AEAAJPEAUHWND__@@0@Z
 *     ?OnTether@CContactManager@@QEAAJPEBUMILCMD_DWM_REDIRECTION_TETHERCONTACT@@@Z
 *     ?OnWindowArrangementContinue@CWindowList@@AEAAJPEBUMILCMD_DWM_WINDOWARRANGEMENTNOTIFICATION@@@Z
 *     ?OnWindowArrangementEnd@CWindowList@@AEAAJXZ
 *     ?OnWindowArrangementStart@CWindowList@@AEAAJPEBUMILCMD_DWM_WINDOWARRANGEMENTNOTIFICATION@@@Z
 *     ?RegisterSharedVirtualDesktopVisual@CWindowList@@UEAAJPEAUHWND__@@T_LARGE_INTEGER@@PEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?RotationModeChange@CWindowList@@AEAAJPEBUMILCMD_DWM_REDIRECTION_NOTIFYROTATIONMODECHANGE@@@Z
 *     ?SendSwitchModeCommand@CDesktopManager@@SAJ_K@Z
 *     ?SetCursorDesktopVisibility@CWindowList@@QEAAJH@Z
 *     ?SetNotifyWindow@CImmersiveIconicBitmapRegistry@@QEAAXPEAUHWND__@@@Z
 *     ?SetTaggedWindowRect@CWindowList@@AEAAXPEBUMILCMD_DWM_REDIRECTION_SETTAGGEDWINDOWRECT@@@Z
 *     ?SettingsChange@CWindowList@@AEAAJPEBUMILCMD_DWM_REDIRECTION_NOTIFYSETTINGSCHANGE@@@Z
 *     ?SetWindowAttribute@CWindowList@@AEAAJPEBUMILCMD_DWM_WINDOWATTRIBUTE@@@Z
 *     ?ShellWindowChange@CWindowList@@AEAAJPEBUMILCMD_DWM_REDIRECTION_NOTIFYSHELLWINDOWCHANGE@@@Z
 *     ?SkipAnimationDelays@TransitionManager@Transitions@Udwm@winrt@@QEAAXXZ
 *     ?StartupBegin@CWindowList@@AEAAJXZ
 *     ?StartupEnd@CWindowList@@AEAAJXZ
 *     ?ToggleFindMyMouse@CWindowList@@AEAAJ_N0@Z
 *     ?UpdateCursorPosition@CWindowList@@QEAAJAEBUtagPOINT@@@Z
 *     ?WindowSnapSignalReceived@UDwmTrace@@SAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CWindowList::ProcessAsyncDwmMessage(__int64 a1, int a2, __int64 a3, unsigned int a4, char a5)
{
  unsigned int v8; // ebx
  int v10; // edx
  int v11; // edx
  int v12; // edx
  int v13; // edx
  int v14; // edx
  int v15; // edx
  int v16; // edx
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 (__fastcall ***v20)(_QWORD, GUID *, __int64 *); // rcx
  int v21; // eax
  unsigned int v22; // edi
  __int64 v23; // rdx
  int v25; // edx
  int v26; // edx
  int v27; // edx
  int v28; // edx
  int v29; // edx
  int v30; // edx
  int v31; // edx
  DWORD v32; // r9d
  signed __int32 updated; // eax
  signed __int32 v34; // eax
  __int64 v35; // r8
  signed __int32 v36; // eax
  struct CMagnifierControl *v37; // rax
  signed __int32 v38; // eax
  int v39; // edx
  int v40; // edx
  int v41; // edx
  int v42; // edx
  int v43; // edx
  int v44; // edx
  int v45; // ecx
  int v46; // ecx
  struct CMagnifierControl *v47; // rax
  signed __int32 v48; // eax
  struct CMagnifierControl *v49; // rax
  signed __int32 v50; // eax
  struct CMagnifierControl *v51; // rax
  signed __int32 v52; // eax
  struct CMagnifierControl *v53; // rax
  signed __int32 v54; // eax
  struct CMagnifierControl *v55; // rax
  signed __int32 v56; // eax
  struct CMagnifierControl *v57; // rax
  signed __int32 v58; // eax
  int v59; // edx
  int v60; // edx
  int v61; // edx
  int v62; // edx
  int v63; // edx
  int v64; // edx
  winrt::Udwm::Transitions::TransitionManager *Current; // rax
  struct CMagnifierControl *v66; // rax
  signed __int32 v67; // eax
  struct CMagnifierControl *v68; // rax
  signed __int32 v69; // eax
  struct CMagnifierControl *v70; // rax
  signed __int32 v71; // eax
  struct CMagnifierControl *v72; // rax
  signed __int32 v73; // eax
  __int64 v74; // rdx
  __int64 v75; // rcx
  winrt::Udwm::Transitions::TransitionManager *v76; // rax
  signed __int32 MyMouse; // eax
  struct CMagnifierControl *MagnifierControlForDesktop; // rax
  signed __int32 v79; // eax
  int v80; // edx
  int v81; // edx
  int v82; // edx
  int v83; // edx
  int v84; // edx
  int v85; // edx
  unsigned int v86; // [rsp+20h] [rbp-38h]
  __int64 v87; // [rsp+30h] [rbp-28h] BYREF
  unsigned __int64 v88[4]; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v8 = -2147467263;
  if ( !*((_BYTE *)CDesktopManager::s_pDesktopManagerInstance + 25) )
  {
    return 0;
  }
  if ( a2 == 1073741851 && a4 == 12 )
  {
    CWindowList::MouseLeaveWindow((CWindowList *)a1, (const struct MILCMD_DWM_REDIRECTION_MOUSELEAVEWINDOW *)a3);
    return 0;
  }
  if ( !a5 )
  {
    v80 = a2 - 1073741861;
    if ( v80 )
    {
      v81 = v80 - 1;
      if ( v81 )
      {
        v82 = v81 - 9;
        if ( v82 )
        {
          v83 = v82 - 20;
          if ( v83 )
          {
            v84 = v83 - 1;
            if ( v84 )
            {
              v85 = v84 - 6;
              if ( v85 )
              {
                if ( v85 != 11 || a4 != 12 )
                {
                  return v8;
                }
                CImmersiveIconicBitmapRegistry::SetNotifyWindow(
                  *((CImmersiveIconicBitmapRegistry **)CDesktopManager::s_pDesktopManagerInstance + 29),
                  *(HWND *)(a3 + 4));
              }
              else
              {
                if ( a4 != 8 )
                {
                  return v8;
                }
                CWindowList::EndTransition(
                  CDesktopManager::s_pDesktopManagerInstance,
                  (const struct MILCMD_DWM_REDIRECTION_ENDTRANSITION *)a3);
              }
            }
            else
            {
              if ( a4 != 20 )
              {
                return v8;
              }
              CContactManager::OnTether(
                *((CContactManager **)CDesktopManager::s_pDesktopManagerInstance + 20),
                (const struct MILCMD_DWM_REDIRECTION_TETHERCONTACT *)a3);
            }
          }
          else
          {
            if ( a4 != 12 )
            {
              return v8;
            }
            CContactManager::OnShowContact(
              *((CContactManager **)CDesktopManager::s_pDesktopManagerInstance + 20),
              (const struct MILCMD_DWM_REDIRECTION_SHOWCONTACT *)a3);
          }
          return 0;
        }
        if ( a4 != 8 )
        {
          return v8;
        }
        v17 = CWindowList::SettingsChange(
                (CWindowList *)a1,
                (const struct MILCMD_DWM_REDIRECTION_NOTIFYSETTINGSCHANGE *)a3);
        v8 = v17;
        if ( v17 >= 0 )
        {
          return v8;
        }
        v86 = 665;
      }
      else
      {
        v17 = CWindowList::StartupEnd((CWindowList *)a1);
        v8 = v17;
        if ( v17 >= 0 )
        {
          return v8;
        }
        v86 = 659;
      }
    }
    else
    {
      v17 = CWindowList::StartupBegin((CWindowList *)a1);
      v8 = v17;
      if ( v17 >= 0 )
      {
        return v8;
      }
      v86 = 655;
    }
    goto LABEL_86;
  }
  if ( a2 > 1073741932 )
  {
    if ( a2 > 1073741980 )
    {
      if ( a2 != 1073741981
        || !wil::details::FeatureImpl<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::GetImpl'::`2'::impl) )
      {
        return v8;
      }
      if ( a4 != 36 )
      {
        v32 = -2003303421;
        v8 = -2003303421;
        v86 = 398;
        goto LABEL_87;
      }
      v88[0] = (unsigned __int64)&CDesktopManager::s_csDwmInstance;
      EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
      MagnifierControlForDesktop = CWindowList::GetMagnifierControlForDesktop(
                                     *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                                     *(_QWORD *)(a3 + 4));
      if ( MagnifierControlForDesktop )
      {
        v79 = CMagnifierControl::OnMagnifierApiMessage((unsigned __int64)MagnifierControlForDesktop, 1073741981, a3, a5);
        v8 = v79;
        if ( v79 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v79, 0x197u, 0LL);
        }
      }
    }
    else if ( a2 == 1073741980 )
    {
      if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_FindMyMouse_Prototype>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FindMyMouse_Prototype>::GetImpl'::`2'::impl) )
      {
        return v8;
      }
      if ( a4 != 12 )
      {
        v32 = -2003303421;
        v8 = -2003303421;
        v86 = 633;
        goto LABEL_87;
      }
      v88[0] = (unsigned __int64)&CDesktopManager::s_csDwmInstance;
      EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
      MyMouse = CWindowList::ToggleFindMyMouse((CWindowList *)a1, *(_DWORD *)(a3 + 4) != 0, *(_DWORD *)(a3 + 8) != 0);
      v8 = MyMouse;
      if ( MyMouse < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, MyMouse, 0x27Eu, 0LL);
      }
    }
    else if ( a2 > 1073741942 )
    {
      v59 = a2 - 1073741943;
      if ( !v59 )
      {
        if ( a4 != 20 )
        {
          v32 = -2003303421;
          v8 = -2003303421;
          v86 = 516;
          goto LABEL_87;
        }
        v17 = CWindowList::OnSnapPreviewInsertAfterNotification(
                (CWindowList *)a1,
                *(HWND *)(a3 + 4),
                *(HWND *)(a3 + 12));
        v8 = v17;
        if ( v17 >= 0 )
        {
          return v8;
        }
        v86 = 517;
        goto LABEL_86;
      }
      v60 = v59 - 1;
      if ( v60 )
      {
        v61 = v60 - 1;
        if ( v61 )
        {
          v62 = v61 - 1;
          if ( v62 )
          {
            v63 = v62 - 3;
            if ( v63 )
            {
              v64 = v63 - 1;
              if ( v64 )
              {
                if ( v64 == 2 && a4 == 4 )
                {
                  try
                  {
                    Current = winrt::Udwm::Transitions::TransitionManager::GetCurrent();
                    winrt::Udwm::Transitions::TransitionManager::SkipAnimationDelays(Current);
                    v8 = 0;
                  }
                  catch ( ... )
                  {
                    return (unsigned int)-2147467259;
                  }
                }
                return v8;
              }
              if ( a4 != 24 )
              {
                v32 = -2003303421;
                v8 = -2003303421;
                v86 = 468;
                goto LABEL_87;
              }
              v88[0] = (unsigned __int64)&CDesktopManager::s_csDwmInstance;
              EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
              v66 = CWindowList::GetMagnifierControlForDesktop(
                      *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                      *(_QWORD *)(a3 + 4));
              if ( v66 )
              {
                v67 = CMagnifierControl::OnMagnifierApiMessage((unsigned __int64)v66, 1073741950, a3, a5);
                v8 = v67;
                if ( v67 < 0 )
                {
                  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v67, 0x1DEu, 0LL);
                }
              }
            }
            else
            {
              if ( a4 != 112 )
              {
                v32 = -2003303421;
                v8 = -2003303421;
                v86 = 451;
                goto LABEL_87;
              }
              v88[0] = (unsigned __int64)&CDesktopManager::s_csDwmInstance;
              EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
              v68 = CWindowList::GetMagnifierControlForDesktop(
                      *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                      *(_QWORD *)(a3 + 4));
              if ( v68 )
              {
                v69 = CMagnifierControl::OnMagnifierApiMessage((unsigned __int64)v68, 1073741949, a3, a5);
                v8 = v69;
                if ( v69 < 0 )
                {
                  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v69, 0x1CDu, 0LL);
                }
              }
            }
          }
          else
          {
            if ( a4 != 16 )
            {
              v32 = -2003303421;
              v8 = -2003303421;
              v86 = 435;
              goto LABEL_87;
            }
            v88[0] = (unsigned __int64)&CDesktopManager::s_csDwmInstance;
            EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
            v70 = CWindowList::GetMagnifierControlForDesktop(
                    *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                    *(_QWORD *)(a3 + 4));
            if ( v70 )
            {
              v71 = CMagnifierControl::OnMagnifierApiMessage((unsigned __int64)v70, 1073741946, a3, a5);
              v8 = v71;
              if ( v71 < 0 )
              {
                MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v71, 0x1BCu, 0LL);
              }
            }
          }
        }
        else
        {
          if ( a4 != 24 )
          {
            v32 = -2003303421;
            v8 = -2003303421;
            v86 = 419;
            goto LABEL_87;
          }
          v88[0] = (unsigned __int64)&CDesktopManager::s_csDwmInstance;
          EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
          v72 = CWindowList::GetMagnifierControlForDesktop(
                  *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                  *(_QWORD *)(a3 + 12));
          if ( v72 )
          {
            v73 = CMagnifierControl::OnMagnifierApiMessage((unsigned __int64)v72, 1073741945, a3, a5);
            v8 = v73;
            if ( v73 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v73, 0x1ACu, 0LL);
            }
          }
        }
      }
      else
      {
        if ( a4 != 16 )
        {
          v32 = -2003303421;
          v8 = -2003303421;
          v86 = 528;
          goto LABEL_87;
        }
        v88[0] = (unsigned __int64)&CDesktopManager::s_csDwmInstance;
        EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
        v75 = *(unsigned int *)(a3 + 12);
        if ( (_DWORD)v75 )
        {
          if ( (_DWORD)v75 == 1 )
          {
            v76 = winrt::Udwm::Transitions::TransitionManager::GetCurrent();
            winrt::Udwm::Transitions::TransitionManager::OnMoveResizeInitiatedFromWorkAreaChange(v76, *(HWND *)(a3 + 4));
          }
          else
          {
            v8 = -2147024809;
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070057, 0x221u, 0LL);
          }
        }
        else
        {
          UDwmTrace::WindowSnapSignalReceived(v75, v74);
          *(_BYTE *)(a1 + 703) = 1;
          *(_QWORD *)(a1 + 712) = *(_QWORD *)(a3 + 4);
        }
      }
    }
    else
    {
      if ( a2 == 1073741942 )
      {
        if ( a4 != 24 )
        {
          v32 = -2003303421;
          v8 = -2003303421;
          v86 = 504;
          goto LABEL_87;
        }
        v17 = CWindowList::OnDwmShrinkMoveSizeWindowNotification(
                (CWindowList *)a1,
                *(HWND *)(a3 + 4),
                *(_DWORD *)(a3 + 12),
                *(struct tagPOINT *)(a3 + 16));
        v8 = v17;
        if ( v17 >= 0 )
        {
          return v8;
        }
        v86 = 505;
        goto LABEL_86;
      }
      v39 = a2 - 1073741933;
      if ( v39 )
      {
        v40 = v39 - 1;
        if ( v40 )
        {
          v41 = v40 - 1;
          if ( v41 )
          {
            v42 = v41 - 1;
            if ( v42 )
            {
              v43 = v42 - 3;
              if ( v43 )
              {
                v44 = v43 - 1;
                if ( v44 )
                {
                  if ( v44 != 1 )
                  {
                    return v8;
                  }
                  v45 = *(_DWORD *)(a3 + 4);
                  if ( v45 )
                  {
                    v46 = v45 - 1;
                    if ( v46 )
                    {
                      if ( v46 != 1 )
                      {
                        v32 = -2147024809;
                        v8 = -2147024809;
                        v86 = 498;
                        goto LABEL_87;
                      }
                      v17 = CWindowList::OnWindowArrangementEnd((CWindowList *)a1);
                      v8 = v17;
                      if ( v17 >= 0 )
                      {
                        return v8;
                      }
                      v86 = 495;
                    }
                    else
                    {
                      v17 = CWindowList::OnWindowArrangementContinue(
                              (CWindowArrangementTransition **)a1,
                              (const struct tagRECT *)a3);
                      v8 = v17;
                      if ( v17 >= 0 )
                      {
                        return v8;
                      }
                      v86 = 492;
                    }
                  }
                  else
                  {
                    v17 = CWindowList::OnWindowArrangementStart(
                            (CWindowArrangementTransition **)a1,
                            (const struct MILCMD_DWM_WINDOWARRANGEMENTNOTIFICATION *)a3);
                    v8 = v17;
                    if ( v17 >= 0 )
                    {
                      return v8;
                    }
                    v86 = 489;
                  }
                  goto LABEL_86;
                }
                if ( a4 != 28 )
                {
                  v32 = -2003303421;
                  v8 = -2003303421;
                  v86 = 380;
                  goto LABEL_87;
                }
                v88[0] = (unsigned __int64)&CDesktopManager::s_csDwmInstance;
                EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
                v47 = CWindowList::GetMagnifierControlForDesktop(
                        *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                        *(_QWORD *)(a3 + 4));
                if ( v47 )
                {
                  v48 = CMagnifierControl::OnMagnifierApiMessage((unsigned __int64)v47, 1073741940, a3, a5);
                  v8 = v48;
                  if ( v48 < 0 )
                  {
                    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v48, 0x185u, 0LL);
                  }
                }
              }
              else
              {
                if ( a4 != 112 )
                {
                  v32 = -2003303421;
                  v8 = -2003303421;
                  v86 = 364;
                  goto LABEL_87;
                }
                v88[0] = (unsigned __int64)&CDesktopManager::s_csDwmInstance;
                EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
                v49 = CWindowList::GetMagnifierControlForDesktop(
                        *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                        *(_QWORD *)(a3 + 4));
                if ( v49 )
                {
                  v50 = CMagnifierControl::OnMagnifierApiMessage((unsigned __int64)v49, 1073741939, a3, a5);
                  v8 = v50;
                  if ( v50 < 0 )
                  {
                    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v50, 0x175u, 0LL);
                  }
                }
              }
            }
            else
            {
              if ( a4 != 232 )
              {
                v32 = -2003303421;
                v8 = -2003303421;
                v86 = 348;
                goto LABEL_87;
              }
              v88[0] = (unsigned __int64)&CDesktopManager::s_csDwmInstance;
              EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
              v51 = CWindowList::GetMagnifierControlForDesktop(
                      *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                      *(_QWORD *)(a3 + 224));
              if ( v51 )
              {
                v52 = CMagnifierControl::OnMagnifierApiMessage((unsigned __int64)v51, 1073741936, a3, a5);
                v8 = v52;
                if ( v52 < 0 )
                {
                  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v52, 0x165u, 0LL);
                }
              }
            }
          }
          else
          {
            if ( a4 != 232 )
            {
              v32 = -2003303421;
              v8 = -2003303421;
              v86 = 332;
              goto LABEL_87;
            }
            v88[0] = (unsigned __int64)&CDesktopManager::s_csDwmInstance;
            EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
            v53 = CWindowList::GetMagnifierControlForDesktop(
                    *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                    *(_QWORD *)(a3 + 224));
            if ( v53 )
            {
              v54 = CMagnifierControl::OnMagnifierApiMessage((unsigned __int64)v53, 1073741935, a3, a5);
              v8 = v54;
              if ( v54 < 0 )
              {
                MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v54, 0x155u, 0LL);
              }
            }
          }
        }
        else
        {
          if ( a4 != 120 )
          {
            v32 = -2003303421;
            v8 = -2003303421;
            v86 = 316;
            goto LABEL_87;
          }
          v88[0] = (unsigned __int64)&CDesktopManager::s_csDwmInstance;
          EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
          v55 = CWindowList::GetMagnifierControlForDesktop(
                  *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                  *(_QWORD *)(a3 + 12));
          if ( v55 )
          {
            v56 = CMagnifierControl::OnMagnifierApiMessage((unsigned __int64)v55, 1073741934, a3, a5);
            v8 = v56;
            if ( v56 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v56, 0x145u, 0LL);
            }
          }
        }
      }
      else
      {
        if ( a4 != 20 )
        {
          v32 = -2003303421;
          v8 = -2003303421;
          v86 = 300;
          goto LABEL_87;
        }
        v88[0] = (unsigned __int64)&CDesktopManager::s_csDwmInstance;
        EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
        v57 = CWindowList::GetMagnifierControlForDesktop(
                *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                *(_QWORD *)(a3 + 12));
        if ( v57 )
        {
          v58 = CMagnifierControl::OnMagnifierApiMessage((unsigned __int64)v57, 1073741933, a3, a5);
          v8 = v58;
          if ( v58 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v58, 0x135u, 0LL);
          }
        }
      }
    }
    goto LABEL_93;
  }
  if ( a2 == 1073741932 )
  {
    if ( a4 != 24 )
    {
      v32 = -2003303421;
      v8 = -2003303421;
      v86 = 284;
      goto LABEL_87;
    }
    v88[0] = (unsigned __int64)&CDesktopManager::s_csDwmInstance;
    EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
    v37 = CWindowList::GetMagnifierControlForDesktop(
            *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
            *(_QWORD *)(a3 + 12));
    if ( v37 )
    {
      v38 = CMagnifierControl::OnMagnifierApiMessage((unsigned __int64)v37, 1073741932, a3, a5);
      v8 = v38;
      if ( v38 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v38, 0x125u, 0LL);
      }
    }
    goto LABEL_93;
  }
  if ( a2 > 1073741880 )
  {
    v25 = a2 - 1073741887;
    if ( !v25 )
    {
      if ( a4 != 56 )
      {
        return v8;
      }
      v17 = CContactManager::OnContact(
              *((CContactManager **)CDesktopManager::s_pDesktopManagerInstance + 20),
              (const struct MILCMD_DWM_REDIRECTION_NATURALINPUTCONTACT *)a3);
      v8 = v17;
      if ( v17 >= 0 )
      {
        return v8;
      }
      v86 = 172;
      goto LABEL_86;
    }
    v26 = v25 - 1;
    if ( !v26 )
    {
      if ( a4 - 21 > 0x13D7 )
      {
        return v8;
      }
      if ( *(_DWORD *)(a3 + 8) >= 0xFFFFFFEC )
      {
        return v8;
      }
      if ( a4 != *(_DWORD *)(a3 + 8) + 20 )
      {
        return v8;
      }
      v17 = CContactManager::OnMultiContact(
              *((CContactManager **)CDesktopManager::s_pDesktopManagerInstance + 20),
              (const struct MILCMD_DWM_REDIRECTION_NATURALINPUTMULTICONTACT *)a3);
      v8 = v17;
      if ( v17 >= 0 )
      {
        return v8;
      }
      v86 = 195;
      goto LABEL_86;
    }
    v27 = v26 - 17;
    if ( v27 )
    {
      v28 = v27 - 8;
      if ( v28 )
      {
        v29 = v28 - 1;
        if ( v29 )
        {
          v30 = v29 - 6;
          if ( v30 )
          {
            v31 = v30 - 1;
            if ( v31 )
            {
              if ( v31 != 1 )
              {
                return v8;
              }
              if ( a4 != 12 )
              {
                v32 = -2003303421;
                v8 = -2003303421;
                v86 = 621;
                goto LABEL_87;
              }
              v88[0] = (unsigned __int64)&CDesktopManager::s_csDwmInstance;
              EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
              updated = CWindowList::UpdateCursorPosition(
                          *((CCursorVisualProxy ****)CDesktopManager::s_pDesktopManagerInstance + 53),
                          (const struct tagPOINT *)(a3 + 4));
              v8 = updated;
              if ( updated < 0 )
              {
                MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, updated, 0x270u, 0LL);
              }
            }
            else
            {
              if ( a4 != 8 )
              {
                v32 = -2003303421;
                v8 = -2003303421;
                v86 = 611;
                goto LABEL_87;
              }
              v88[0] = (unsigned __int64)&CDesktopManager::s_csDwmInstance;
              EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
              v34 = CWindowList::SetCursorDesktopVisibility(
                      *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                      *(_DWORD *)(a3 + 4));
              v8 = v34;
              if ( v34 < 0 )
              {
                MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v34, 0x266u, 0LL);
              }
            }
          }
          else
          {
            if ( a4 != 8 )
            {
              v32 = -2003303421;
              v8 = -2003303421;
              v86 = 601;
              goto LABEL_87;
            }
            v88[0] = (unsigned __int64)&CDesktopManager::s_csDwmInstance;
            EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
            v36 = CWindowList::ChangeCursorSynchronization(
                    *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 53),
                    *(_DWORD *)(a3 + 4),
                    v35);
            v8 = v36;
            if ( v36 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v36, 0x25Cu, 0LL);
            }
          }
LABEL_93:
          CGuard<CDwmCS>::~CGuard<CDwmCS>((_RTL_CRITICAL_SECTION **)v88);
          return v8;
        }
        if ( a4 == 12 )
        {
          CWindowList::ClearTaggedWindowRect(
            (CWindowList *)a1,
            (const struct MILCMD_DWM_REDIRECTION_CLEARTAGGEDWINDOWRECT *)a3);
          return v8;
        }
        v32 = -2003303421;
        v8 = -2003303421;
        v86 = 594;
      }
      else
      {
        if ( a4 == 28 )
        {
          CWindowList::SetTaggedWindowRect(
            (CWindowList *)a1,
            (const struct MILCMD_DWM_REDIRECTION_SETTAGGEDWINDOWRECT *)a3);
          return v8;
        }
        v32 = -2003303421;
        v8 = -2003303421;
        v86 = 587;
      }
    }
    else
    {
      if ( a4 == 28 )
      {
        CWindowList::RegisterSharedVirtualDesktopVisual(
          *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
          *(HWND *)(a3 + 4),
          *(union _LARGE_INTEGER *)(a3 + 12),
          *(void **)(a3 + 20));
        return v8;
      }
      v32 = -2003303421;
      v8 = -2003303421;
      v86 = 552;
    }
LABEL_87:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v32, v86, 0LL);
    return v8;
  }
  if ( a2 == 1073741880 )
  {
    if ( a4 != 8 )
    {
      return v8;
    }
    return (unsigned int)CWindowList::RotationModeChange(
                           (CWindowList *)a1,
                           (const struct MILCMD_DWM_REDIRECTION_NOTIFYROTATIONMODECHANGE *)a3);
  }
  v10 = a2 - 1073741832;
  if ( !v10 )
  {
    if ( a4 != 28 )
    {
      return v8;
    }
    return (unsigned int)CWindowList::IconChange(
                           (CWindowList *)a1,
                           (const struct MILCMD_DWM_REDIRECTION_NOTIFYICONCHANGE *)a3);
  }
  v11 = v10 - 5;
  if ( !v11 )
  {
    if ( a4 != 20 )
    {
      return v8;
    }
    CWindowList::ShellWindowChange((CWindowList *)a1, (const struct MILCMD_DWM_REDIRECTION_NOTIFYSHELLWINDOWCHANGE *)a3);
    return 0;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    if ( a4 != 12 )
    {
      return v8;
    }
    return (unsigned int)CWindowList::DesktopCreate(
                           (CWindowList *)a1,
                           (const struct MILCMD_DWM_REDIRECTION_NOTIFYDESKTOPCREATE *)a3);
  }
  v13 = v12 - 2;
  if ( !v13 )
  {
    if ( a4 != 12 )
    {
      return v8;
    }
    CWindowList::DesktopFree((CWindowList *)a1, (const struct MILCMD_DWM_REDIRECTION_NOTIFYDESKTOPFREE *)a3);
    return 0;
  }
  v14 = v13 - 7;
  if ( !v14 )
  {
    return 0;
  }
  v15 = v14 - 20;
  if ( !v15 )
  {
    if ( a4 <= 0x18 || *(_DWORD *)(a3 + 20) >= 0xFFFFFFE8 || a4 < *(_DWORD *)(a3 + 20) + 24 || *(_DWORD *)(a3 + 4) )
    {
      return v8;
    }
    return (unsigned int)CWindowList::SetWindowAttribute(
                           (CWindowList *)a1,
                           (const struct MILCMD_DWM_WINDOWATTRIBUTE *)a3);
  }
  v16 = v15 - 2;
  if ( !v16 )
  {
    if ( a4 != 16 )
    {
      return v8;
    }
    CWindowList::AnimationChange((CWindowList *)a1, (const struct MILCMD_DWM_REDIRECTION_NOTIFYANIMATIONCHANGE *)a3);
    return 0;
  }
  if ( v16 != 4 )
  {
    return v8;
  }
  v88[0] = 0LL;
  GetDesktopID(1LL, (__int64)v88);
  v17 = CDesktopManager::SendSwitchModeCommand(v88[0]);
  v8 = v17;
  if ( v17 < 0 )
  {
    v86 = 572;
LABEL_86:
    v32 = v17;
    goto LABEL_87;
  }
  if ( CCompositor::IsRemoteTreeEnabled(*((CCompositor **)CDesktopManager::s_pDesktopManagerInstance + 6), v18, v19) )
  {
    return v8;
  }
  v87 = 0LL;
  v20 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance
                                                                + 6)
                                                              + 32LL);
  v87 = 0LL;
  v21 = (**v20)(v20, &GUID_7bd36c9a_56ee_4fdd_ac4e_76bbd16ec8e4, &v87);
  v22 = v21;
  if ( v21 >= 0 )
  {
    v21 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v87 + 192LL))(v87);
    v22 = v21;
    if ( v21 >= 0 )
    {
      v21 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6)
                                                            + 32LL)
                                              + 24LL))(*(_QWORD *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance
                                                                   + 6)
                                                                 + 32LL));
      v22 = v21;
      if ( v21 >= 0 )
      {
        wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v87);
        return v8;
      }
      v23 = 579LL;
    }
    else
    {
      v23 = 578LL;
    }
  }
  else
  {
    v23 = 577LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v23,
    (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
    (const char *)(unsigned int)v21);
  wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v87);
  return v22;
}
