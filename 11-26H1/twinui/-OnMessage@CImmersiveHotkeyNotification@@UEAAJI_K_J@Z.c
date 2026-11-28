/*
 * XREFs of ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x1800CD430
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsUserOOBEOrCredentialReset@@YA_NXZ @ 0x18001E488 (-IsUserOOBEOrCredentialReset@@YA_NXZ.c)
 *     _tlgKeywordOn @ 0x180040BC4 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x1800428E0 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180047758 (McGenEventWrite_EventWriteTransfer.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_UseNewSearchAndCortanaApps@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800C0E08 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_UseNewSearchAndCortanaApps@@@details@wil@.c)
 *     ?LaunchCortanaApp@@YAJPEBGW4CortanaAppLaunchType@@_N@Z @ 0x1800D50C4 (-LaunchCortanaApp@@YAJPEBGW4CortanaAppLaunchType@@_N@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ @ 0x18016E76C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ.c)
 *     CortanaHelpers::InvokeStoreCortanaApp @ 0x18021EB1C (CortanaHelpers--InvokeStoreCortanaApp.c)
 *     ?IsDesktopInputContext@@YA_NXZ @ 0x18021EC2C (-IsDesktopInputContext@@YA_NXZ.c)
 *     ?_InvokeActionCenter@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x18021FF80 (-_InvokeActionCenter@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 *     ?_InvokeDevicesFlow@CImmersiveHotkeyNotification@@AEAAJW4ACTIONTYPE@@@Z @ 0x18022021C (-_InvokeDevicesFlow@CImmersiveHotkeyNotification@@AEAAJW4ACTIONTYPE@@@Z.c)
 *     ?_InvokeEDPBadge@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x1802202B8 (-_InvokeEDPBadge@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x180220368 (-_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokeGlobalBack@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x180220678 (-_InvokeGlobalBack@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokeLanguageCommunityApp@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x18022072C (-_InvokeLanguageCommunityApp@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokeMagnifierSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x180220834 (-_InvokeMagnifierSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokeNarratorSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x180220920 (-_InvokeNarratorSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokePenSignalManager@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x180220A0C (-_InvokePenSignalManager@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 *     ?_InvokePenWorkspace@CImmersiveHotkeyNotification@@AEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@@Z @ 0x180220B00 (-_InvokePenWorkspace@CImmersiveHotkeyNotification@@AEAAJW4PenWorkspaceVerb@Experience@Shell@Inte.c)
 *     ?_InvokeScreenshot@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x180226C00 (-_InvokeScreenshot@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 *     ?_InvokeSettingsApp@CImmersiveHotkeyNotification@@AEAAJW4HotKey@SettingsPaneTelemetry@@@Z @ 0x180226CB4 (-_InvokeSettingsApp@CImmersiveHotkeyNotification@@AEAAJW4HotKey@SettingsPaneTelemetry@@@Z.c)
 *     ?_InvokeShakeAction@CImmersiveHotkeyNotification@@AEAAXXZ @ 0x180226DB8 (-_InvokeShakeAction@CImmersiveHotkeyNotification@@AEAAXXZ.c)
 *     ?_InvokeShoulderTap@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x180226E1C (-_InvokeShoulderTap@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 *     ?_InvokeSoftLanding@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x180226FF8 (-_InvokeSoftLanding@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 *     ?_InvokeTabletMode@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x1802271D4 (-_InvokeTabletMode@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 *     ?_InvokeVirtualDesktopAction@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x180227318 (-_InvokeVirtualDesktopAction@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 *     ?_InvokeVirtualDesktopSwitcherDismiss@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x1802273D8 (-_InvokeVirtualDesktopSwitcherDismiss@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_ShowDesktop@CImmersiveHotkeyNotification@@AEAAXW4ShowDesktopOptions@1@@Z @ 0x180227954 (-_ShowDesktop@CImmersiveHotkeyNotification@@AEAAXW4ShowDesktopOptions@1@@Z.c)
 *     ?_ToggleAllUpView@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x180227C20 (-_ToggleAllUpView@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_ToggleColorFiltering@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x180227CD8 (-_ToggleColorFiltering@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_ToggleFullScreen@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x180227F80 (-_ToggleFullScreen@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_ToggleOnScreenKeyboard@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x180228100 (-_ToggleOnScreenKeyboard@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_ToggleSpeechRecognition@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x1802281D0 (-_ToggleSpeechRecognition@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall CImmersiveHotkeyNotification::OnMessage(
        CImmersiveHotkeyNotification *this,
        __int64 a2,
        int a3,
        __int64 a4)
{
  unsigned int v7; // r15d
  unsigned int v8; // ebx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  CImmersiveHotkeyNotification *v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v16; // rdx
  __int64 v17; // rdi
  __int64 (__fastcall *v18)(__int64, __int64 *); // rbx
  unsigned int v19; // eax
  __int64 v20; // rdx
  const wchar_t *v21; // rcx
  const wchar_t *v22; // rcx
  int v23; // esi
  int v24; // esi
  int v25; // esi
  int v26; // esi
  int v27; // esi
  int v28; // esi
  int v29; // esi
  __int64 v31; // [rsp+30h] [rbp-20h] BYREF
  _QWORD v32[2]; // [rsp+38h] [rbp-18h] BYREF

  v7 = 0;
  v8 = 0;
  if ( (unsigned int)dword_1804D4188 > 5 && tlgKeywordOn((__int64)&dword_1804D4188, 0x400000000000LL) )
  {
    v32[0] = 0x2000000LL;
    LODWORD(v31) = a3;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      v9,
      byte_18047510A,
      v10,
      v11,
      (__int64)&v31,
      (__int64)v32);
  }
  if ( !IsUserOOBEOrCredentialReset() )
  {
    if ( !(unsigned int)IsGamingFullScreenExperienceActive()
      || a3 != 36
      && a3 != 37
      && a3 != 38
      && a3 != 39
      && (v12 = (CImmersiveHotkeyNotification *)(unsigned int)(a3 - 109), (unsigned int)v12 >= 2) )
    {
      if ( a3 <= 37 )
      {
        if ( a3 == 37 )
          goto LABEL_119;
        if ( a3 <= 15 )
        {
          if ( a3 == 15 )
          {
            IsDesktopInputContext();
            return v8;
          }
          if ( a3 <= 7 )
          {
            if ( a3 != 7 )
            {
              if ( (unsigned int)a3 < 2 )
              {
                if ( IsDesktopInputContext() )
                {
                  LOBYTE(v7) = a4 == 0;
                  if ( a3 == 1 )
                    v7 = 2;
                  CImmersiveHotkeyNotification::_ShowDesktop((char *)this - 104, v7);
                }
                return v8;
              }
              switch ( a3 )
              {
                case 2:
                  if ( IsDesktopInputContext() )
                    CImmersiveHotkeyNotification::_InvokeShakeAction((CImmersiveHotkeyNotification *)((char *)this - 104));
                  return v8;
                case 5:
                  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                    McGenEventWrite_EventWriteTransfer(
                      &MICROSOFT_TWINUI_PUBLISHER_Context,
                      &Settings_HotkeyInvoke_Info,
                      v13,
                      1u,
                      (PEVENT_DATA_DESCRIPTOR)v32);
                  v14 = 1LL;
                  return (unsigned int)CImmersiveHotkeyNotification::_InvokeSettingsApp((char *)this - 104, v14);
                case 6:
                  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                    McGenEventWrite_EventWriteTransfer(
                      &MICROSOFT_TWINUI_PUBLISHER_Context,
                      &Settings_HotkeyInvoke_Info,
                      v13,
                      1u,
                      (PEVENT_DATA_DESCRIPTOR)v32);
                  v14 = 2LL;
                  return (unsigned int)CImmersiveHotkeyNotification::_InvokeSettingsApp((char *)this - 104, v14);
              }
              return v8;
            }
LABEL_54:
            v31 = 0LL;
            v17 = *((_QWORD *)this + 10);
            v18 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v17 + 32LL);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v31);
            v8 = v18(v17, &v31);
            if ( (v8 & 0x80000000) == 0
              && (*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)v31 + 328LL))(v31, 2LL) )
            {
              if ( a3 == 7 || a3 == 16 )
                v19 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 13) + 24LL))(
                        *((_QWORD *)this + 13),
                        v31,
                        2LL);
              else
                v19 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 13) + 32LL))(
                        *((_QWORD *)this + 13),
                        v31,
                        2LL);
              v8 = v19;
            }
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v31);
            return v8;
          }
          if ( a3 == 8 )
            goto LABEL_54;
          if ( a3 == 11 )
          {
            if ( IsDesktopInputContext() )
              CImmersiveHotkeyNotification::_ToggleAllUpView((CImmersiveHotkeyNotification *)((char *)this - 104));
            return v8;
          }
          if ( a3 != 12 )
          {
            if ( (unsigned int)(a3 - 13) <= 1 )
              return (unsigned int)CImmersiveHotkeyNotification::_InvokeScreenshot((char *)this - 104);
            return v8;
          }
          goto LABEL_52;
        }
        if ( a3 <= 29 )
        {
          if ( a3 == 29 )
          {
            if ( IsDesktopInputContext() )
              return (unsigned int)CImmersiveHotkeyNotification::_InvokePenWorkspace((char *)this - 104, 0LL);
            return v8;
          }
          if ( a3 == 16 || a3 == 17 )
            goto LABEL_54;
          if ( a3 != 18 )
          {
            if ( a3 != 19 )
            {
              if ( a3 == 28 )
                return (unsigned int)CImmersiveHotkeyNotification::_InvokeFeedbackApp((CImmersiveHotkeyNotification *)((char *)this - 104));
              return v8;
            }
            v16 = 8LL;
            return (unsigned int)CImmersiveHotkeyNotification::_InvokeDevicesFlow((char *)this - 104, v16);
          }
LABEL_52:
          if ( !IsDesktopInputContext() )
            return v8;
          v16 = 3LL;
          return (unsigned int)CImmersiveHotkeyNotification::_InvokeDevicesFlow((char *)this - 104, v16);
        }
        switch ( a3 )
        {
          case 30:
            v20 = 0LL;
            break;
          case 31:
            v20 = 1LL;
            break;
          case 32:
            wil::details::FeatureImpl<__WilFeatureTraits_Feature_UseNewSearchAndCortanaApps>::ReportUsage(
              (__int64)&`wil::Feature<__WilFeatureTraits_Feature_UseNewSearchAndCortanaApps>::GetImpl'::`2'::impl,
              1u,
              v13);
            v22 = L"StartMode=Reactive&ListeningMode=True&QuerySource=VoiceShortcutKey";
            return (unsigned int)CortanaHelpers::InvokeStoreCortanaApp(v22);
          case 33:
            v20 = 1LL;
            v21 = L"StartMode=Proactive&QuerySource=TextPTPTap";
            return (unsigned int)LaunchCortanaApp(v21, v20);
          case 36:
LABEL_119:
            v8 = CImmersiveHotkeyNotification::_InvokeVirtualDesktopAction((char *)this - 104, (unsigned int)a3);
            if ( (v8 & 0x80000000) == 0 )
              CImmersiveHotkeyNotification::_InvokeVirtualDesktopSwitcherDismiss((CImmersiveHotkeyNotification *)((char *)this - 104));
            return v8;
          default:
            return v8;
        }
        v21 = L"StartMode=Proactive&QuerySource=TextShortcutKey";
        return (unsigned int)LaunchCortanaApp(v21, v20);
      }
      if ( a3 <= 78 )
      {
        if ( a3 == 78 )
          return (unsigned int)CImmersiveHotkeyNotification::_InvokeNarratorSettingsPage((CImmersiveHotkeyNotification *)((char *)this - 104));
        if ( a3 > 68 )
        {
          v23 = a3 - 70;
          if ( v23 )
          {
            v24 = v23 - 1;
            if ( !v24 )
              return (unsigned int)CImmersiveHotkeyNotification::_InvokeEDPBadge((CImmersiveHotkeyNotification *)((char *)this - 104));
            v25 = v24 - 1;
            if ( !v25 )
              return (unsigned int)CImmersiveHotkeyNotification::_ToggleFullScreen((CImmersiveHotkeyNotification *)((char *)this - 104));
            if ( v25 == 5 )
              return (unsigned int)CImmersiveHotkeyNotification::_InvokeMagnifierSettingsPage((CImmersiveHotkeyNotification *)((char *)this - 104));
          }
          else if ( IsDesktopInputContext() )
          {
            return (unsigned int)CImmersiveHotkeyNotification::_InvokeSoftLanding((char *)this - 104);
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
              return (unsigned int)CImmersiveHotkeyNotification::_InvokeVirtualDesktopAction(
                                     (char *)this - 104,
                                     (unsigned int)a3);
            case '.':
            case '/':
              if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl) )
                return (unsigned int)CImmersiveHotkeyNotification::_InvokeTabletMode(
                                       (char *)this - 104,
                                       (unsigned int)a3);
              break;
            case 'C':
              return (unsigned int)CImmersiveHotkeyNotification::_InvokeActionCenter((char *)this - 104);
          }
        }
        return v8;
      }
      if ( a3 > 84 )
      {
        if ( a3 != 85 )
        {
          if ( a3 == 89 || a3 == 90 )
            CImmersiveHotkeyNotification::_InvokePenSignalManager((char *)this - 104, (unsigned int)a3);
          return v8;
        }
        return (unsigned int)CImmersiveHotkeyNotification::_ToggleOnScreenKeyboard(0LL);
      }
      if ( a3 == 84 )
        return (unsigned int)CImmersiveHotkeyNotification::_ToggleSpeechRecognition(v12);
      v26 = a3 - 79;
      if ( !v26 )
      {
        ShellExecuteW(0LL, 0LL, L"ms-quick-assist:", &pszDefault, 0LL, 5);
        return v8;
      }
      v27 = v26 - 1;
      if ( !v27 )
        return (unsigned int)CImmersiveHotkeyNotification::_InvokeLanguageCommunityApp((CImmersiveHotkeyNotification *)((char *)this - 104));
      v28 = v27 - 1;
      if ( !v28 )
      {
        if ( IsDesktopInputContext() )
          return (unsigned int)CImmersiveHotkeyNotification::_InvokeShoulderTap((char *)this - 104);
        return v8;
      }
      v29 = v28 - 1;
      if ( !v29 )
        return (unsigned int)CImmersiveHotkeyNotification::_ToggleColorFiltering(v12);
      if ( v29 != 1 )
        return v8;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_UseNewSearchAndCortanaApps>::ReportUsage(
        (__int64)&`wil::Feature<__WilFeatureTraits_Feature_UseNewSearchAndCortanaApps>::GetImpl'::`2'::impl,
        1u,
        v13);
      v22 = L"StartMode=Reactive&ListeningMode=True&QuerySource=AppCommandVoiceCommand";
      return (unsigned int)CortanaHelpers::InvokeStoreCortanaApp(v22);
    }
  }
  return 0LL;
}
