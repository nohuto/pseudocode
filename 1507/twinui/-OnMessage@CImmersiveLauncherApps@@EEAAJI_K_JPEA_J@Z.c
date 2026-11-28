/*
 * XREFs of ?OnMessage@CImmersiveLauncherApps@@EEAAJI_K_JPEA_J@Z @ 0x18028FE60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIImmersiveLauncherGrid@@@?$ComPtr@UIImmersiveLauncherControl@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveLauncherGrid@@@WRL@Microsoft@@@Details@12@@Z @ 0x18028C970 (--$As@UIImmersiveLauncherGrid@@@-$ComPtr@UIImmersiveLauncherControl@@@WRL@Microsoft@@QEBAJV-$Com.c)
 *     ?_HideLauncherControlsForCurrentView@CImmersiveLauncherApps@@AEAAXXZ @ 0x180292FB4 (-_HideLauncherControlsForCurrentView@CImmersiveLauncherApps@@AEAAXXZ.c)
 *     ?_InScenario@CImmersiveLauncherApps@@AEBA_NW4IMMERSIVELAUNCHERSCENARIO@@@Z @ 0x1802930F4 (-_InScenario@CImmersiveLauncherApps@@AEBA_NW4IMMERSIVELAUNCHERSCENARIO@@@Z.c)
 *     ?_IsVisible@CImmersiveLauncherApps@@AEBA_NXZ @ 0x180293E68 (-_IsVisible@CImmersiveLauncherApps@@AEBA_NXZ.c)
 *     ?_NotifyHostedControls@CImmersiveLauncherApps@@AEBAXW4HOSTED_CONTROL_HOST_NOTIFICATION@1@@Z @ 0x180293EC8 (-_NotifyHostedControls@CImmersiveLauncherApps@@AEBAXW4HOSTED_CONTROL_HOST_NOTIFICATION@1@@Z.c)
 *     ?_OnLauncherSettingsChanged@CImmersiveLauncherApps@@AEAAXXZ @ 0x180294140 (-_OnLauncherSettingsChanged@CImmersiveLauncherApps@@AEAAXXZ.c)
 *     ?_OnSized@CImmersiveLauncherApps@@AEAAXAEBUtagRECT@@@Z @ 0x1802946FC (-_OnSized@CImmersiveLauncherApps@@AEAAXAEBUtagRECT@@@Z.c)
 *     ?_OnSortOptionChanged@CImmersiveLauncherApps@@AEAAXHH@Z @ 0x18029474C (-_OnSortOptionChanged@CImmersiveLauncherApps@@AEAAXHH@Z.c)
 *     ?_ResetToStart@CImmersiveLauncherApps@@AEAAXW4GRID_RESET_FLAGS@@@Z @ 0x180294F20 (-_ResetToStart@CImmersiveLauncherApps@@AEAAXW4GRID_RESET_FLAGS@@@Z.c)
 *     ?_SetLauncherControlsVisibilityForCurrentView@CImmersiveLauncherApps@@AEAAXXZ @ 0x1802951B4 (-_SetLauncherControlsVisibilityForCurrentView@CImmersiveLauncherApps@@AEAAXXZ.c)
 *     ?_UpdateAccentBackground@CImmersiveLauncherApps@@AEAAJ_NHW4StartMotionBackgroundFlags@@@Z @ 0x1802968C0 (-_UpdateAccentBackground@CImmersiveLauncherApps@@AEAAJ_NHW4StartMotionBackgroundFlags@@@Z.c)
 *     ?OnWindowMoved@CAccentBackground@@QEAAXPEBUtagRECT@@@Z @ 0x180299220 (-OnWindowMoved@CAccentBackground@@QEAAXPEBUtagRECT@@@Z.c)
 */

__int64 __fastcall CImmersiveLauncherApps::OnMessage(
        CImmersiveLauncherApps *this,
        unsigned int a2,
        WPARAM a3,
        LPARAM a4,
        __int64 *a5)
{
  unsigned int updated; // r14d
  unsigned int v9; // edx
  unsigned int v10; // edx
  unsigned int v11; // edx
  unsigned int v12; // edx
  int SystemMetrics; // ebx
  CAccentBackground *v14; // rcx
  LONG v15; // edx
  int v16; // ecx
  int v17; // eax
  HWND HWND; // rax
  LONG_PTR v19; // rcx
  unsigned __int64 v20; // rbx
  int v21; // ebx
  int v22; // ebx
  int v23; // ebx
  int v24; // ebx
  int v25; // ebx
  unsigned int v26; // edx
  __int64 v27; // rdx
  int v28; // edx
  int v29; // edx
  __int64 v30; // rdi
  __int64 v31; // rdi
  BOOL v32; // eax
  DirectUI::NativeHWNDHost *v33; // rcx
  int v34; // edx
  unsigned __int64 v36; // [rsp+40h] [rbp-20h] BYREF
  char v37[8]; // [rsp+48h] [rbp-18h] BYREF
  struct tagRECT v38; // [rsp+50h] [rbp-10h] BYREF

  updated = 1;
  if ( a2 <= 0x112 )
  {
    if ( a2 == 274 )
    {
      v20 = (unsigned __int16)a3 & 0xFFF0;
      if ( v20 > 0xF120 )
        return updated;
      v21 = v20 - 61440;
      if ( v21 )
      {
        v22 = v21 - 16;
        if ( v22 )
        {
          v23 = v22 - 16;
          if ( v23 )
          {
            v24 = v23 - 16;
            if ( v24 )
            {
              v25 = v24 - 48;
              if ( v25 )
              {
                if ( v25 != 192 )
                  return updated;
              }
            }
          }
        }
      }
    }
    else
    {
      v9 = a2 - 1;
      if ( !v9 )
      {
        CImmersiveLauncherApps::_NotifyHostedControls(this, 1LL);
        return updated;
      }
      v10 = v9 - 15;
      if ( !v10 )
        return 0;
      v11 = v10 - 45;
      if ( v11 )
      {
        v12 = v11 - 10;
        if ( v12 )
        {
          if ( v12 == 55 )
          {
            SystemMetrics = GetSystemMetrics(77);
            v36 = __PAIR64__(SystemMetrics, GetSystemMetrics(76));
            if ( *(_QWORD *)((char *)this + 1724) != __PAIR64__(SystemMetrics, v36) )
            {
              v14 = (CAccentBackground *)*((_QWORD *)this + 65);
              *(_QWORD *)((char *)this + 1724) = v36;
              if ( v14 )
                CAccentBackground::OnWindowMoved(v14, (const struct tagRECT *)((char *)this + 1560));
            }
          }
          return updated;
        }
        if ( (*(_BYTE *)(a4 + 32) & 1) == 0 )
        {
          v15 = *(_DWORD *)(a4 + 20);
          v38.left = *(_DWORD *)(a4 + 16);
          v38.right = *(_DWORD *)(a4 + 24) + v38.left;
          v16 = *(_DWORD *)(a4 + 28);
          v38.top = v15;
          v38.bottom = v15 + v16;
          CImmersiveLauncherApps::_OnSized(this, &v38);
        }
        v36 = 0LL;
        if ( *((_QWORD *)this + 71)
          && (int)Microsoft::WRL::ComPtr<IImmersiveLauncherControl>::As<IImmersiveLauncherGrid>(
                    (_QWORD *)this + 71,
                    (__int64 *)&v36) >= 0 )
        {
          (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)v36 + 184LL))(v36);
        }
LABEL_52:
        Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v36);
        return updated;
      }
      v17 = DirectUI::Schema::Init();
      if ( v17 < 0 )
      {
        v19 = v17;
      }
      else
      {
        if ( !*((_QWORD *)this + 100) )
          return 0;
        HWND = DirectUI::NativeHWNDHost::GetHWND(this);
        if ( !HWND )
          return 0;
        v19 = UiaReturnRawElementProvider(HWND, a3, a4, *((IRawElementProviderSimple **)this + 100));
      }
      *a5 = v19;
    }
    return 0;
  }
  v26 = a2 - 798;
  if ( !v26 )
  {
    v32 = IsCompositionActive();
    v33 = this;
    if ( v32 )
    {
      v34 = 8;
    }
    else
    {
      if ( CImmersiveLauncherApps::_IsVisible(this) )
        return (unsigned int)CImmersiveLauncherApps::_UpdateAccentBackground(this, 0LL, 0LL, 0LL);
      v34 = 0;
      v33 = this;
    }
    DirectUI::NativeHWNDHost::ShowWindow(v33, v34);
    return (unsigned int)CImmersiveLauncherApps::_UpdateAccentBackground(this, 0LL, 0LL, 0LL);
  }
  v27 = v26 - 341;
  if ( !(_DWORD)v27 )
  {
    LODWORD(v27) = 1;
    GetUserColorPreference(v37, v27);
    updated = CImmersiveLauncherApps::_UpdateAccentBackground(this, 0LL, 0LL, 4LL);
    SHQueueUserWorkItem(CImmersiveLauncherApps::s_UpdateImmersiveColorSettingForLogonUI, 0LL, 0LL, 0LL, 0LL, 0LL, 16);
    return updated;
  }
  v28 = v27 - 18;
  if ( !v28 )
  {
    v30 = *((_QWORD *)this + 78);
    if ( v30 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v30 + 160LL))(*((_QWORD *)this + 78));
    v31 = *((_QWORD *)this + 75);
    if ( v31 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v31 + 96LL))(*((_QWORD *)this + 75));
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 75) + 24LL))(*((_QWORD *)this + 75));
      if ( *((_BYTE *)this + 824) )
        CImmersiveLauncherApps::_SetLauncherControlsVisibilityForCurrentView(this);
      else
        CImmersiveLauncherApps::_HideLauncherControlsForCurrentView(this);
    }
    v36 = 0LL;
    if ( *((_QWORD *)this + 71)
      && (int)Microsoft::WRL::ComPtr<IImmersiveLauncherControl>::As<IImmersiveLauncherGrid>(
                (_QWORD *)this + 71,
                (__int64 *)&v36) >= 0 )
    {
      (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)v36 + 272LL))(v36);
    }
    CImmersiveLauncherApps::_OnLauncherSettingsChanged(this);
    if ( CImmersiveLauncherApps::_IsVisible(this) )
      CImmersiveLauncherApps::_UpdateAccentBackground(this, 0LL, 0LL, 0LL);
    goto LABEL_52;
  }
  v29 = v28 - 11;
  if ( v29 )
  {
    if ( v29 == 1 && *((_QWORD *)this + 80) && !(unsigned __int8)CImmersiveLauncherApps::_InScenario(this, 8LL) )
      CImmersiveLauncherApps::_OnSortOptionChanged(this, a3, a4);
  }
  else
  {
    CImmersiveLauncherApps::_ResetToStart(this, 0LL);
  }
  return updated;
}
