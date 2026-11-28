/*
 * XREFs of ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x180064C80
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?IsPPIEdition@@YAHXZ @ 0x1800627C8 (-IsPPIEdition@@YAHXZ.c)
 *     ?_ShowDesktop@CImmersiveHotkeyNotification@@AEAAXW4ShowDesktopOptions@1@@Z @ 0x180064B98 (-_ShowDesktop@CImmersiveHotkeyNotification@@AEAAXW4ShowDesktopOptions@1@@Z.c)
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x180073DAC (_TlgKeywordOn.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_InvokeActionCenter@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x18026F0FC (-_InvokeActionCenter@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 *     ?_InvokeActionSpaceFlow@CImmersiveHotkeyNotification@@AEAAJW4ACTIONTYPE@@@Z @ 0x18026F294 (-_InvokeActionSpaceFlow@CImmersiveHotkeyNotification@@AEAAJW4ACTIONTYPE@@@Z.c)
 *     ?_InvokeClickNote@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x18026F348 (-_InvokeClickNote@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 *     ?_InvokeDevicesFlow@CImmersiveHotkeyNotification@@AEAAJW4ACTIONTYPE@@@Z @ 0x18026F430 (-_InvokeDevicesFlow@CImmersiveHotkeyNotification@@AEAAJW4ACTIONTYPE@@@Z.c)
 *     ?_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x18026F4D4 (-_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokeGlobalBack@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x18026F724 (-_InvokeGlobalBack@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokeScreenshot@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x18026F7E0 (-_InvokeScreenshot@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 *     ?_InvokeSettingsApp@CImmersiveHotkeyNotification@@AEAAJW4HotKey@SettingsPaneTelemetry@@@Z @ 0x18026F864 (-_InvokeSettingsApp@CImmersiveHotkeyNotification@@AEAAJW4HotKey@SettingsPaneTelemetry@@@Z.c)
 *     ?_InvokeShakeAction@CImmersiveHotkeyNotification@@AEAAXXZ @ 0x18026F9B0 (-_InvokeShakeAction@CImmersiveHotkeyNotification@@AEAAXXZ.c)
 *     ?_InvokeTabletMode@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x18026FA10 (-_InvokeTabletMode@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 *     ?_InvokeVirtualDesktopAction@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x18026FB50 (-_InvokeVirtualDesktopAction@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 *     ?_ShowLauncherTipContextMenu@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x18026FF10 (-_ShowLauncherTipContextMenu@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_ShowSearchPane@CImmersiveHotkeyNotification@@AEAAJPEBG@Z @ 0x180270000 (-_ShowSearchPane@CImmersiveHotkeyNotification@@AEAAJPEBG@Z.c)
 *     ?_ToggleAllUpView@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x1802704EC (-_ToggleAllUpView@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?LaunchCortanaApp@@YAJPEBGW4CortanaAppLaunchType@@@Z @ 0x180543C14 (-LaunchCortanaApp@@YAJPEBGW4CortanaAppLaunchType@@@Z.c)
 */

__int64 __fastcall CImmersiveHotkeyNotification::OnMessage(
        CImmersiveHotkeyNotification *this,
        __int64 a2,
        int a3,
        __int64 a4)
{
  int v4; // r12d
  unsigned int v8; // r14d
  const struct _TlgProvider_t *v9; // rcx
  __int64 v11; // rdx
  __int64 v13; // rdi
  unsigned int v14; // eax
  int v15; // esi
  int v16; // esi
  int v17; // esi
  int v18; // esi
  const unsigned __int16 *v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // rdx
  const wchar_t *v22; // rcx
  int v23; // esi
  int v24; // esi
  __int64 v25; // [rsp+30h] [rbp-40h] BYREF
  char pData[32]; // [rsp+38h] [rbp-38h] BYREF
  __int64 *v27; // [rsp+58h] [rbp-18h]
  __int64 v28; // [rsp+60h] [rbp-10h]

  v4 = 0;
  v8 = 0;
  if ( dword_18072A310 > 5u && TlgKeywordOn((TraceLoggingHProvider)&dword_18072A310, 0x400000000000uLL) )
  {
    LODWORD(v25) = a3;
    v27 = &v25;
    v28 = 4LL;
    TlgWrite(v9, &unk_180621E7B, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( a3 > 50 )
  {
    v23 = a3 - 64;
    if ( !v23 )
      return (unsigned int)CImmersiveHotkeyNotification::_InvokeActionCenter((char *)this - 80);
    v24 = v23 - 1;
    if ( !v24 )
      return (unsigned int)CImmersiveHotkeyNotification::_InvokeGlobalBack((CImmersiveHotkeyNotification *)((char *)this - 80));
    if ( v24 != 1 )
      return v8;
    goto LABEL_71;
  }
  if ( a3 >= 49 )
    return (unsigned int)CImmersiveHotkeyNotification::_InvokeTabletMode((char *)this - 80, (unsigned int)a3);
  if ( a3 > 19 )
  {
    if ( a3 > 33 )
    {
      if ( a3 != 34 )
      {
        if ( a3 != 35 )
        {
          if ( a3 != 36 )
          {
            if ( a3 <= 38 )
            {
              return (unsigned int)CImmersiveHotkeyNotification::_InvokeClickNote((char *)this - 80, (unsigned int)a3);
            }
            else
            {
              if ( a3 > 42 )
                return v8;
              return (unsigned int)CImmersiveHotkeyNotification::_InvokeVirtualDesktopAction(
                                     (char *)this - 80,
                                     (unsigned int)a3);
            }
          }
          v21 = 0LL;
          v22 = L"StartMode=Proactive&QuerySource=TextPTPTap";
          return (unsigned int)LaunchCortanaApp(v22, v21);
        }
LABEL_71:
        v21 = 0LL;
        v22 = L"StartMode=Reactive&ListeningMode=True&QuerySource=VoiceShortcutKey";
        return (unsigned int)LaunchCortanaApp(v22, v21);
      }
      v21 = 1LL;
LABEL_70:
      v22 = L"StartMode=Proactive&QuerySource=TextShortcutKey";
      return (unsigned int)LaunchCortanaApp(v22, v21);
    }
    if ( a3 == 33 )
    {
      v21 = 0LL;
      goto LABEL_70;
    }
    v15 = a3 - 20;
    if ( v15 )
    {
      v16 = v15 - 1;
      if ( v16 )
      {
        v17 = v16 - 9;
        if ( v17 )
        {
          v18 = v17 - 1;
          if ( v18 )
          {
            if ( v18 != 1 )
              return v8;
            v19 = L"Windows.UI.Search.Files";
          }
          else
          {
            v19 = L"Windows.UI.Search.Settings";
          }
          return (unsigned int)CImmersiveHotkeyNotification::_ShowSearchPane(
                                 (CImmersiveHotkeyNotification *)((char *)this - 80),
                                 v19);
        }
        else
        {
          return (unsigned int)CImmersiveHotkeyNotification::_InvokeFeedbackApp((CImmersiveHotkeyNotification *)((char *)this - 80));
        }
      }
      v20 = 8LL;
      return (unsigned int)CImmersiveHotkeyNotification::_InvokeDevicesFlow((char *)this - 80, v20);
    }
LABEL_66:
    v20 = 3LL;
    return (unsigned int)CImmersiveHotkeyNotification::_InvokeDevicesFlow((char *)this - 80, v20);
  }
  if ( a3 == 19 )
    goto LABEL_86;
  if ( a3 <= 11 )
  {
    if ( a3 == 11 )
    {
      CImmersiveHotkeyNotification::_ToggleAllUpView((CImmersiveHotkeyNotification *)((char *)this - 80));
      return v8;
    }
    if ( a3 >= 0 )
    {
      if ( a3 <= 1 )
      {
        LOBYTE(v4) = a4 == 0;
        if ( a3 == 1 )
          v4 = 2;
        CImmersiveHotkeyNotification::_ShowDesktop((__int64)this - 80, v4);
        return v8;
      }
      switch ( a3 )
      {
        case 2:
          CImmersiveHotkeyNotification::_InvokeShakeAction((CImmersiveHotkeyNotification *)((char *)this - 80));
          return v8;
        case 5:
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
            TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Settings_HotkeyInvoke_Info);
          v11 = 1LL;
          break;
        case 6:
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
            TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Settings_HotkeyInvoke_Info);
          v11 = 2LL;
          break;
        default:
          if ( a3 <= 6 || a3 > 8 )
            return v8;
          goto LABEL_42;
      }
      return (unsigned int)CImmersiveHotkeyNotification::_InvokeSettingsApp((char *)this - 80, v11);
    }
    return v8;
  }
  if ( a3 == 12 )
  {
LABEL_86:
    if ( (unsigned int)IsPPIEdition() )
      return 1;
    return (unsigned int)CImmersiveHotkeyNotification::_InvokeActionSpaceFlow((char *)this - 80, 1LL);
  }
  if ( a3 == 13 )
    goto LABEL_66;
  if ( a3 <= 15 )
    return (unsigned int)CImmersiveHotkeyNotification::_InvokeScreenshot((char *)this - 80, (unsigned int)a3);
  if ( a3 == 16 )
  {
    CImmersiveHotkeyNotification::_ShowLauncherTipContextMenu((CImmersiveHotkeyNotification *)((char *)this - 80));
    return v8;
  }
  if ( (unsigned int)(a3 - 17) <= 1 )
  {
LABEL_42:
    v13 = *((_QWORD *)this + 9);
    v25 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v25);
    v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v13 + 32LL))(v13, &v25);
    if ( (v8 & 0x80000000) == 0 && (*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)v25 + 328LL))(v25, 2LL) )
    {
      if ( a3 == 7 || a3 == 17 )
        v14 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 12) + 24LL))(
                *((_QWORD *)this + 12),
                v25,
                2LL);
      else
        v14 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 12) + 32LL))(
                *((_QWORD *)this + 12),
                v25,
                2LL);
      v8 = v14;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v25);
  }
  return v8;
}
