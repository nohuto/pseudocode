/*
 * XREFs of ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ
 *     ?_InvokeActionCenter@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z
 *     ?_InvokeDevicesFlow@CImmersiveHotkeyNotification@@AEAAJW4ACTIONTYPE@@@Z
 *     ?_InvokeEDPBadge@CImmersiveHotkeyNotification@@AEAAJXZ
 *     ?_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ
 *     ?_InvokeGlobalBack@CImmersiveHotkeyNotification@@AEAAJXZ
 *     ?_InvokeLanguageCommunityApp@CImmersiveHotkeyNotification@@AEAAJXZ
 *     ?_InvokeMagnifierSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ
 *     ?_InvokeNarratorSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ
 *     ?_InvokePenSignalManager@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z
 *     ?_InvokePenWorkspace@CImmersiveHotkeyNotification@@AEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@@Z
 *     ?_InvokeScreenshot@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z
 *     ?_InvokeSettingsApp@CImmersiveHotkeyNotification@@AEAAJW4HotKey@SettingsPaneTelemetry@@@Z
 *     ?_InvokeShakeAction@CImmersiveHotkeyNotification@@AEAAXXZ
 *     ?_InvokeShoulderTap@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z
 *     ?_InvokeSoftLanding@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z
 *     ?_InvokeTabletMode@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z
 *     ?_InvokeVirtualDesktopAction@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z
 *     ?_InvokeVirtualDesktopSwitcherDismiss@CImmersiveHotkeyNotification@@AEAAJXZ
 *     ?_ShowDesktop@CImmersiveHotkeyNotification@@AEAAXW4ShowDesktopOptions@1@@Z
 *     ?_ToggleAllUpView@CImmersiveHotkeyNotification@@AEAAJXZ
 *     ?_ToggleColorFiltering@CImmersiveHotkeyNotification@@AEAAJXZ
 *     ?_ToggleFullScreen@CImmersiveHotkeyNotification@@AEAAJXZ
 *     ?_ToggleOnScreenKeyboard@CImmersiveHotkeyNotification@@AEAAJXZ
 *     ?_ToggleSpeechRecognition@CImmersiveHotkeyNotification@@AEAAJXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsDesktopInputContext@@YA_NXZ
 *     ?IsUserOOBEOrCredentialReset@@YA_NXZ
 *     ?LaunchCortanaApp@@YAJPEBGW4CortanaAppLaunchType@@_N@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_UseNewSearchAndCortanaApps@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 *     CortanaHelpers::InvokeStoreCortanaApp
 *     McGenEventWrite_EventWriteTransfer
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall CImmersiveHotkeyNotification::OnMessage(
        CImmersiveHotkeyNotification *this,
        __int64 a2,
        int a3,
        __int64 a4)
{
  int v7; // r15d
  unsigned int v8; // ebx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  enum Windows::Internal::Shell::Holographic::UserInputContext *v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rcx
  int v16; // edx
  __int64 v18; // rcx
  int v19; // edx
  __int64 v20; // rdi
  __int64 (__fastcall *v21)(__int64, __int64 *); // rbx
  unsigned int v22; // eax
  int v23; // edx
  const OLECHAR *v24; // rcx
  __int64 v25; // rdx
  char v26; // r8
  const wchar_t *v27; // rcx
  int v28; // esi
  int v29; // esi
  int v30; // esi
  int v31; // esi
  int v32; // esi
  int v33; // esi
  int v34; // esi
  __int64 v36; // [rsp+30h] [rbp-20h] BYREF
  _EVENT_DATA_DESCRIPTOR v37; // [rsp+38h] [rbp-18h] BYREF

  v7 = 0;
  v8 = 0;
  if ( (unsigned int)dword_1804D4188 > 5 && tlgKeywordOn((__int64)&dword_1804D4188, 0x400000000000LL) )
  {
    v37.Ptr = 0x2000000LL;
    LODWORD(v36) = a3;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      v9,
      byte_18047510A,
      v10,
      v11,
      (__int64)&v36,
      (__int64)&v37);
  }
  if ( !IsUserOOBEOrCredentialReset() )
  {
    if ( !(unsigned int)IsGamingFullScreenExperienceActive()
      || a3 != 36 && a3 != 37 && a3 != 38 && a3 != 39 && (v13 = (unsigned int)(a3 - 109), (unsigned int)v13 >= 2) )
    {
      if ( a3 <= 37 )
      {
        if ( a3 == 37 )
        {
          goto LABEL_120;
        }
        if ( a3 <= 15 )
        {
          if ( a3 == 15 )
          {
            IsDesktopInputContext(v13, v12);
            return v8;
          }
          if ( a3 <= 7 )
          {
            if ( a3 != 7 )
            {
              v15 = (unsigned int)a3;
              if ( !a3 || (v15 = (unsigned int)(a3 - 1), a3 == 1) )
              {
                if ( IsDesktopInputContext(v15, v12) )
                {
                  LOBYTE(v7) = a4 == 0;
                  if ( a3 == 1 )
                  {
                    v7 = 2;
                  }
                  CImmersiveHotkeyNotification::_ShowDesktop((__int64)this - 104, v7);
                }
                return v8;
              }
              switch ( a3 )
              {
                case 2:
                  if ( IsDesktopInputContext((unsigned int)(a3 - 2), v12) )
                  {
                    CImmersiveHotkeyNotification::_InvokeShakeAction((CImmersiveHotkeyNotification *)((char *)this - 104));
                  }
                  return v8;
                case 5:
                  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                  {
                    McGenEventWrite_EventWriteTransfer(
                      &MICROSOFT_TWINUI_PUBLISHER_Context,
                      &Settings_HotkeyInvoke_Info,
                      v14,
                      1u,
                      &v37);
                  }
                  v16 = 1;
                  return (unsigned int)CImmersiveHotkeyNotification::_InvokeSettingsApp(
                                         (CImmersiveHotkeyNotification *)((char *)this - 104),
                                         v16);
                case 6:
                  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                  {
                    McGenEventWrite_EventWriteTransfer(
                      &MICROSOFT_TWINUI_PUBLISHER_Context,
                      &Settings_HotkeyInvoke_Info,
                      v14,
                      1u,
                      &v37);
                  }
                  v16 = 2;
                  return (unsigned int)CImmersiveHotkeyNotification::_InvokeSettingsApp(
                                         (CImmersiveHotkeyNotification *)((char *)this - 104),
                                         v16);
              }
              return v8;
            }
LABEL_55:
            v36 = 0LL;
            v20 = *((_QWORD *)this + 10);
            v21 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v20 + 32LL);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v36);
            v8 = v21(v20, &v36);
            if ( (v8 & 0x80000000) == 0
              && (*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)v36 + 328LL))(v36, 2LL) )
            {
              if ( a3 == 7 || a3 == 16 )
              {
                v22 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 13) + 24LL))(
                        *((_QWORD *)this + 13),
                        v36,
                        2LL);
              }
              else
              {
                v22 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 13) + 32LL))(
                        *((_QWORD *)this + 13),
                        v36,
                        2LL);
              }
              v8 = v22;
            }
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v36);
            return v8;
          }
          if ( a3 == 8 )
          {
            goto LABEL_55;
          }
          if ( a3 == 11 )
          {
            if ( IsDesktopInputContext(0LL, v12) )
            {
              CImmersiveHotkeyNotification::_ToggleAllUpView((CImmersiveHotkeyNotification *)((char *)this - 104));
            }
            return v8;
          }
          v18 = (unsigned int)(a3 - 12);
          if ( a3 != 12 )
          {
            if ( (unsigned int)(a3 - 13) <= 1 )
            {
              return (unsigned int)CImmersiveHotkeyNotification::_InvokeScreenshot((__int64)this - 104);
            }
            return v8;
          }
          goto LABEL_53;
        }
        if ( a3 <= 29 )
        {
          if ( a3 == 29 )
          {
            if ( IsDesktopInputContext(v13, v12) )
            {
              return (unsigned int)CImmersiveHotkeyNotification::_InvokePenWorkspace((__int64)this - 104, 0);
            }
            return v8;
          }
          if ( a3 == 16 || a3 == 17 )
          {
            goto LABEL_55;
          }
          v18 = (unsigned int)(a3 - 18);
          if ( a3 != 18 )
          {
            if ( a3 != 19 )
            {
              if ( a3 == 28 )
              {
                return (unsigned int)CImmersiveHotkeyNotification::_InvokeFeedbackApp((CImmersiveHotkeyNotification *)((char *)this - 104));
              }
              return v8;
            }
            v19 = 8;
            return (unsigned int)CImmersiveHotkeyNotification::_InvokeDevicesFlow(
                                   (CImmersiveHotkeyNotification *)((char *)this - 104),
                                   v19);
          }
LABEL_53:
          if ( !IsDesktopInputContext(v18, v12) )
          {
            return v8;
          }
          v19 = 3;
          return (unsigned int)CImmersiveHotkeyNotification::_InvokeDevicesFlow(
                                 (CImmersiveHotkeyNotification *)((char *)this - 104),
                                 v19);
        }
        switch ( a3 )
        {
          case 30:
            v23 = 0;
            break;
          case 31:
            v23 = 1;
            break;
          case 32:
            wil::details::FeatureImpl<__WilFeatureTraits_Feature_UseNewSearchAndCortanaApps>::ReportUsage(
              `wil::Feature<__WilFeatureTraits_Feature_UseNewSearchAndCortanaApps>::GetImpl'::`2'::impl,
              1u,
              v14);
            v27 = L"StartMode=Reactive&ListeningMode=True&QuerySource=VoiceShortcutKey";
            return (unsigned int)CortanaHelpers::InvokeStoreCortanaApp((__int64)v27, v25, v26);
          case 33:
            v23 = 1;
            v24 = L"StartMode=Proactive&QuerySource=TextPTPTap";
            return (unsigned int)LaunchCortanaApp(v24, v23);
          case 36:
LABEL_120:
            v8 = CImmersiveHotkeyNotification::_InvokeVirtualDesktopAction((__int64)this - 104, a3);
            if ( (v8 & 0x80000000) == 0 )
            {
              CImmersiveHotkeyNotification::_InvokeVirtualDesktopSwitcherDismiss((CImmersiveHotkeyNotification *)((char *)this - 104));
            }
            return v8;
          default:
            return v8;
        }
        v24 = L"StartMode=Proactive&QuerySource=TextShortcutKey";
        return (unsigned int)LaunchCortanaApp(v24, v23);
      }
      if ( a3 <= 78 )
      {
        if ( a3 == 78 )
        {
          return (unsigned int)CImmersiveHotkeyNotification::_InvokeNarratorSettingsPage((CImmersiveHotkeyNotification *)((char *)this - 104));
        }
        if ( a3 > 68 )
        {
          v28 = a3 - 70;
          if ( v28 )
          {
            v29 = v28 - 1;
            if ( !v29 )
            {
              return (unsigned int)CImmersiveHotkeyNotification::_InvokeEDPBadge((CImmersiveHotkeyNotification *)((char *)this - 104));
            }
            v30 = v29 - 1;
            if ( !v30 )
            {
              return (unsigned int)CImmersiveHotkeyNotification::_ToggleFullScreen((CImmersiveHotkeyNotification *)((char *)this - 104));
            }
            if ( v30 == 5 )
            {
              return (unsigned int)CImmersiveHotkeyNotification::_InvokeMagnifierSettingsPage((CImmersiveHotkeyNotification *)((char *)this - 104));
            }
          }
          else if ( IsDesktopInputContext(v13, v12) )
          {
            return (unsigned int)CImmersiveHotkeyNotification::_InvokeSoftLanding((__int64)this - 104);
          }
        }
        else
        {
          switch ( a3 )
          {
            case 'D':
              return (unsigned int)CImmersiveHotkeyNotification::_InvokeGlobalBack((CImmersiveHotkeyNotification *)((char *)this - 104));
            case '&':
            case '\'':
              return (unsigned int)CImmersiveHotkeyNotification::_InvokeVirtualDesktopAction((__int64)this - 104, a3);
            case '.':
            case '/':
              if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl) )
              {
                return (unsigned int)CImmersiveHotkeyNotification::_InvokeTabletMode((__int64)this - 104, a3);
              }
              break;
            case 'C':
              return (unsigned int)CImmersiveHotkeyNotification::_InvokeActionCenter((__int64)this - 104);
          }
        }
        return v8;
      }
      if ( a3 > 84 )
      {
        if ( a3 != 85 )
        {
          if ( a3 == 89 || a3 == 90 )
          {
            CImmersiveHotkeyNotification::_InvokePenSignalManager((__int64)this - 104, a3);
          }
          return v8;
        }
        return (unsigned int)CImmersiveHotkeyNotification::_ToggleOnScreenKeyboard(0LL);
      }
      if ( a3 == 84 )
      {
        return (unsigned int)CImmersiveHotkeyNotification::_ToggleSpeechRecognition(
                               (CImmersiveHotkeyNotification *)v13,
                               (__int64)v12,
                               v14);
      }
      v31 = a3 - 79;
      if ( !v31 )
      {
        ShellExecuteW(0LL, 0LL, L"ms-quick-assist:", &pszDefault, 0LL, 5);
        return v8;
      }
      v32 = v31 - 1;
      if ( !v32 )
      {
        return (unsigned int)CImmersiveHotkeyNotification::_InvokeLanguageCommunityApp((CImmersiveHotkeyNotification *)((char *)this - 104));
      }
      v33 = v32 - 1;
      if ( !v33 )
      {
        if ( IsDesktopInputContext(v13, v12) )
        {
          return (unsigned int)CImmersiveHotkeyNotification::_InvokeShoulderTap((__int64)this - 104);
        }
        return v8;
      }
      v34 = v33 - 1;
      if ( !v34 )
      {
        return (unsigned int)CImmersiveHotkeyNotification::_ToggleColorFiltering((CImmersiveHotkeyNotification *)v13);
      }
      if ( v34 != 1 )
      {
        return v8;
      }
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_UseNewSearchAndCortanaApps>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_UseNewSearchAndCortanaApps>::GetImpl'::`2'::impl,
        1u,
        v14);
      v27 = L"StartMode=Reactive&ListeningMode=True&QuerySource=AppCommandVoiceCommand";
      return (unsigned int)CortanaHelpers::InvokeStoreCortanaApp((__int64)v27, v25, v26);
    }
  }
  return 0LL;
}
