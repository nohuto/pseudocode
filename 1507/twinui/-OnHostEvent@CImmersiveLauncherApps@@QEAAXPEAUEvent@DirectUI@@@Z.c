/*
 * XREFs of ?OnHostEvent@CImmersiveLauncherApps@@QEAAXPEAUEvent@DirectUI@@@Z @ 0x18028F760
 * Callers:
 *     ?OnEvent@CHostElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18029B870 (-OnEvent@CHostElement@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18010F260 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIImmersiveLauncherGrid@@@?$ComPtr@UIImmersiveLauncherControl@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveLauncherGrid@@@WRL@Microsoft@@@Details@12@@Z @ 0x18028C970 (--$As@UIImmersiveLauncherGrid@@@-$ComPtr@UIImmersiveLauncherControl@@@WRL@Microsoft@@QEBAJV-$Com.c)
 *     ?SuppressTypeToSearchHook@CImmersiveLauncherApps@@QEAAXXZ @ 0x180291D44 (-SuppressTypeToSearchHook@CImmersiveLauncherApps@@QEAAXXZ.c)
 *     ?_EnableTypeToSearchHook@CImmersiveLauncherApps@@AEAAX_N@Z @ 0x180292C18 (-_EnableTypeToSearchHook@CImmersiveLauncherApps@@AEAAX_N@Z.c)
 *     ?_HandleForwardedContextMenuKey@CImmersiveLauncherApps@@AEAAJXZ @ 0x180292E40 (-_HandleForwardedContextMenuKey@CImmersiveLauncherApps@@AEAAJXZ.c)
 *     ?_OnAnimationComplete@CImmersiveLauncherApps@@AEAAXPEAUTriggeredAnimationCompleteEvent@DirectUI@@@Z @ 0x18029409C (-_OnAnimationComplete@CImmersiveLauncherApps@@AEAAXPEAUTriggeredAnimationCompleteEvent@DirectUI@.c)
 *     ?_RecordLastAppsViewSwitch@CImmersiveLauncherApps@@AEAAXPEAUSwitchLauncherAppsViewEvent@@@Z @ 0x1802949F8 (-_RecordLastAppsViewSwitch@CImmersiveLauncherApps@@AEAAXPEAUSwitchLauncherAppsViewEvent@@@Z.c)
 *     ?_UpdateAccentBackground@CImmersiveLauncherApps@@AEAAJ_NHW4StartMotionBackgroundFlags@@@Z @ 0x1802968C0 (-_UpdateAccentBackground@CImmersiveLauncherApps@@AEAAJ_NHW4StartMotionBackgroundFlags@@@Z.c)
 *     ?EnsureMotionBackground@CAccentBackground@@QEAAJXZ @ 0x18029868C (-EnsureMotionBackground@CAccentBackground@@QEAAJXZ.c)
 *     ?DUI_IsSelfOrDescendent@@YAHPEAVElement@DirectUI@@0@Z @ 0x180547048 (-DUI_IsSelfOrDescendent@@YAHPEAVElement@DirectUI@@0@Z.c)
 */

void __fastcall CImmersiveLauncherApps::OnHostEvent(CImmersiveLauncherApps *this, struct DirectUI::Event *a2)
{
  struct DirectUI::Element *v4; // rcx
  __int64 *v5; // r14
  __int64 v6; // rbx
  HWND HWND; // rdi
  DirectUI::HWNDElement *v8; // rcx
  HWND v9; // rax
  HWND v10; // rax
  __int64 *v11; // r14
  __int64 v12; // rbx
  HWND v13; // rdi
  _QWORD *v14; // rax
  __int64 v15; // rdx
  _QWORD *v16; // rbx
  __int64 v17; // r9
  __int64 v18; // rcx
  __int64 v19; // r8
  int v20; // eax
  char v21; // cl
  bool v22; // zf
  DirectUI::Element *v23; // rcx
  DirectUI::Element *v24; // rcx
  CAccentBackground *v25; // rcx
  _BYTE v26[8]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v27; // [rsp+28h] [rbp-28h]
  char v28; // [rsp+40h] [rbp-10h]
  __int64 (*v29)(void); // [rsp+88h] [rbp+38h] BYREF
  DirectUI::Element *v30; // [rsp+90h] [rbp+40h] BYREF

  if ( *((_DWORD *)a2 + 5) == 1 )
  {
    v29 = DirectUI::TouchEdit2::ContextMenuRequested;
    if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v29) )
    {
      v4 = (struct DirectUI::Element *)*((_QWORD *)this + 44);
      if ( v4 )
      {
        if ( (unsigned int)DUI_IsSelfOrDescendent(v4, *(struct DirectUI::Element **)a2)
          && DirectUI::Element::HasContent(*((DirectUI::Element **)this + 44))
          && !DirectUI::TouchEdit2::HasSelection(*((DirectUI::TouchEdit2 **)this + 44))
          && !*((_DWORD *)a2 + 14) )
        {
          *((_BYTE *)a2 + 16) = (unsigned int)CImmersiveLauncherApps::_HandleForwardedContextMenuKey(this) == 0;
        }
      }
    }
  }
  if ( !*((_DWORD *)a2 + 5) && *((_QWORD *)a2 + 1) == ControlFocusChangeEventType )
  {
    if ( *((_DWORD *)a2 + 8) != 2 )
      return;
    if ( *((_BYTE *)a2 + 36) )
    {
      v5 = (__int64 *)*((_QWORD *)this + 85);
      if ( v5 )
      {
        v6 = *v5;
        HWND = DirectUI::NativeHWNDHost::GetHWND(this);
        if ( (*(int (__fastcall **)(__int64 *, HWND, char *))(v6 + 24))(v5, HWND, (char *)this + 184) >= 0 )
        {
          v8 = (DirectUI::HWNDElement *)*((_QWORD *)this + 67);
          *((_BYTE *)this + 1720) = 1;
          v9 = DirectUI::HWNDElement::GetHWND(v8);
          SetPropW(v9, L"Microsoft TIP No Insert Option", HANDLE_FLAG_INHERIT);
        }
      }
    }
    else if ( *((_QWORD *)this + 85) )
    {
      v10 = DirectUI::HWNDElement::GetHWND(*((DirectUI::HWNDElement **)this + 67));
      RemovePropW(v10, L"Microsoft TIP No Insert Option");
      v11 = (__int64 *)*((_QWORD *)this + 85);
      v12 = *v11;
      v13 = DirectUI::NativeHWNDHost::GetHWND(this);
      (*(void (__fastcall **)(__int64 *, HWND, char *))(v12 + 32))(v11, v13, (char *)this + 184);
      *((_BYTE *)this + 1720) = 0;
    }
    goto LABEL_52;
  }
  v14 = (_QWORD *)DirectUI::PVLAnimation::TriggeredAnimationComplete(&v29);
  v16 = (_QWORD *)((char *)a2 + 8);
  v17 = 4LL;
  v18 = *((_QWORD *)a2 + 1);
  if ( v18 == *v14 && *((_DWORD *)a2 + 5) == 4 )
  {
    CImmersiveLauncherApps::_OnAnimationComplete(this, a2);
    return;
  }
  if ( v18 == BackgroundColorChangeEventType )
  {
    v19 = 0LL;
    v15 = 0LL;
LABEL_28:
    CImmersiveLauncherApps::_UpdateAccentBackground(this, v15, v19, v17);
    return;
  }
  v20 = *((_DWORD *)a2 + 5);
  if ( !v20 && v18 == ImmersiveBackgroundQueryEventType )
  {
    *((_BYTE *)a2 + 32) = 1;
LABEL_52:
    *((_BYTE *)a2 + 16) = 1;
    return;
  }
  if ( v18 == LauncherAccentVisibilityUpdateEventType )
  {
    v19 = 3 - (unsigned int)(*((_BYTE *)a2 + 32) != 0);
    LOBYTE(v15) = *((_BYTE *)a2 + 32) == 0;
    v17 = 0LL;
    goto LABEL_28;
  }
  if ( v20
    || (v29 = (__int64 (*)(void))CAccentBackground::AccentChanged,
        !operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v29)) )
  {
    if ( *v16 == KeyStrokeForwardEnableEventType )
    {
      CImmersiveLauncherApps::_EnableTypeToSearchHook(this, *((_BYTE *)a2 + 32));
      return;
    }
    v29 = DirectUI::Element::DCompDeviceRebuilt;
    if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v29) )
    {
      v25 = (CAccentBackground *)*((_QWORD *)this + 65);
      if ( v25 )
        CAccentBackground::EnsureMotionBackground(v25);
    }
    else
    {
      if ( *v16 == SwitchLauncherAppsViewEventType )
      {
        CImmersiveLauncherApps::_RecordLastAppsViewSwitch(this, a2);
        return;
      }
      if ( *v16 == FrameSuppressTypeToSearchEventType )
      {
        if ( *((_BYTE *)a2 + 32) )
        {
          CImmersiveLauncherApps::SuppressTypeToSearchHook(this);
        }
        else if ( *((_BYTE *)this + 1738) )
        {
          *((_BYTE *)this + 1738) = 0;
          CImmersiveLauncherApps::_EnableTypeToSearchHook(this, 1);
        }
        goto LABEL_52;
      }
    }
  }
  else
  {
    v21 = *((_BYTE *)a2 + 32);
    v29 = 0LL;
    *((_BYTE *)this + 1736) = v21;
    v28 = v21;
    v22 = *((_QWORD *)this + 71) == 0LL;
    v27 = WallpaperAccentChangedEventType;
    if ( !v22
      && (int)Microsoft::WRL::ComPtr<IImmersiveLauncherControl>::As<IImmersiveLauncherGrid>(
                (_QWORD *)this + 71,
                (__int64 *)&v29) >= 0
      && (*(int (__fastcall **)(__int64 (*)(void), DirectUI::Element **))(*(_QWORD *)v29 + 104LL))(v29, &v30) >= 0 )
    {
      DirectUI::Element::FireEvent(v30, (struct DirectUI::Event *)v26, 1, 0);
    }
    v23 = (DirectUI::Element *)*((_QWORD *)this + 48);
    if ( v23 )
      DirectUI::Element::FireEvent(v23, (struct DirectUI::Event *)v26, 0, 0);
    v24 = (DirectUI::Element *)*((_QWORD *)this + 44);
    if ( v24 )
      DirectUI::Element::FireEvent(v24, (struct DirectUI::Event *)v26, 0, 0);
    *((_BYTE *)a2 + 16) = 1;
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v29);
  }
}
