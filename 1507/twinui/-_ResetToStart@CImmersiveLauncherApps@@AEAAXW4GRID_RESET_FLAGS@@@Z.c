/*
 * XREFs of ?_ResetToStart@CImmersiveLauncherApps@@AEAAXW4GRID_RESET_FLAGS@@@Z @ 0x180294F20
 * Callers:
 *     ?OnHidden@CImmersiveLauncherApps@@UEAAJH@Z @ 0x18028F5B0 (-OnHidden@CImmersiveLauncherApps@@UEAAJH@Z.c)
 *     ?OnMessage@CImmersiveLauncherApps@@EEAAJI_K_JPEA_J@Z @ 0x18028FE60 (-OnMessage@CImmersiveLauncherApps@@EEAAJI_K_JPEA_J@Z.c)
 *     ?_ResetToStartBeforeShowingIfNeeded@CImmersiveLauncherApps@@AEAAXW4IMMERSIVELAUNCHERSHOWFLAGS@@@Z @ 0x1802950A4 (-_ResetToStartBeforeShowingIfNeeded@CImmersiveLauncherApps@@AEAAXW4IMMERSIVELAUNCHERSHOWFLAGS@@@.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIImmersiveLauncherGrid@@@?$ComPtr@UIImmersiveLauncherControl@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveLauncherGrid@@@WRL@Microsoft@@@Details@12@@Z @ 0x18028C970 (--$As@UIImmersiveLauncherGrid@@@-$ComPtr@UIImmersiveLauncherControl@@@WRL@Microsoft@@QEBAJV-$Com.c)
 *     ?_InDefaultView@CImmersiveLauncherApps@@AEBA_NXZ @ 0x180293040 (-_InDefaultView@CImmersiveLauncherApps@@AEBA_NXZ.c)
 *     ?_IsVisible@CImmersiveLauncherApps@@AEBA_NXZ @ 0x180293E68 (-_IsVisible@CImmersiveLauncherApps@@AEBA_NXZ.c)
 *     ?_NotifyHostedControls@CImmersiveLauncherApps@@AEBAXW4HOSTED_CONTROL_HOST_NOTIFICATION@1@@Z @ 0x180293EC8 (-_NotifyHostedControls@CImmersiveLauncherApps@@AEBAXW4HOSTED_CONTROL_HOST_NOTIFICATION@1@@Z.c)
 *     ?_ResetAnimatingElements@CImmersiveLauncherApps@@AEAAXXZ @ 0x180294CF0 (-_ResetAnimatingElements@CImmersiveLauncherApps@@AEAAXXZ.c)
 *     ?_ResetGridState@CImmersiveLauncherApps@@AEAAXW4GRID_RESET_FLAGS@@@Z @ 0x180294DD8 (-_ResetGridState@CImmersiveLauncherApps@@AEAAXW4GRID_RESET_FLAGS@@@Z.c)
 *     ?EnsureMotionBackground@CAccentBackground@@QEAAJXZ @ 0x18029868C (-EnsureMotionBackground@CAccentBackground@@QEAAJXZ.c)
 *     ?OnHidden@CImmersiveLauncherAppsProxy@@QEAAXXZ @ 0x18029F55C (-OnHidden@CImmersiveLauncherAppsProxy@@QEAAXXZ.c)
 */

void __fastcall CImmersiveLauncherApps::_ResetToStart(__int64 a1, int a2)
{
  char IsVisible; // bp
  CImmersiveLauncherAppsProxy *v5; // rcx
  __int64 v6; // rdi
  DWORD CurrentThreadId; // eax
  struct HGADGET__ *DisplayNode; // rax
  CAccentBackground *v9; // rcx
  LPARAM lParam; // [rsp+40h] [rbp+8h] BYREF
  __int64 v11; // [rsp+50h] [rbp+18h] BYREF

  IsVisible = CImmersiveLauncherApps::_IsVisible((CImmersiveLauncherApps *)a1);
  if ( IsVisible )
  {
    if ( CImmersiveLauncherApps::_InDefaultView((CImmersiveLauncherApps *)a1) )
      CImmersiveLauncherApps::_ResetGridState(a1, a2 | 1);
  }
  else
  {
    CImmersiveLauncherApps::_NotifyHostedControls(a1, 5);
    CImmersiveLauncherApps::_ResetAnimatingElements((CImmersiveLauncherApps *)a1);
    v5 = *(CImmersiveLauncherAppsProxy **)(a1 + 800);
    if ( v5 )
      CImmersiveLauncherAppsProxy::OnHidden(v5);
  }
  v6 = *(_QWORD *)(a1 + 600);
  if ( v6 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v6 + 24LL))(*(_QWORD *)(a1 + 600));
  *(_BYTE *)(a1 + 808) = 0;
  if ( !IsVisible && *(_QWORD *)(a1 + 256) )
  {
    LOBYTE(lParam) = 0;
    CurrentThreadId = GetCurrentThreadId();
    EnumThreadWindows(
      CurrentThreadId,
      (WNDENUMPROC)CImmersiveLauncherApps::_EnumThreadVisibilityWndProc,
      (LPARAM)&lParam);
    if ( !(_BYTE)lParam )
    {
      v11 = 0LL;
      if ( *(_QWORD *)(a1 + 568)
        && (int)Microsoft::WRL::ComPtr<IImmersiveLauncherControl>::As<IImmersiveLauncherGrid>(
                  (_QWORD *)(a1 + 568),
                  &v11) >= 0
        && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v11 + 192LL))(v11) )
      {
        DisplayNode = DirectUI::Element::GetDisplayNode(*(DirectUI::Element **)(a1 + 256));
        ResetDUserDevice(DisplayNode);
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
          TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Launcher_ResetDUserDevice);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 200LL))(v11);
      }
      Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v11);
    }
    v9 = *(CAccentBackground **)(a1 + 520);
    if ( v9 )
      CAccentBackground::EnsureMotionBackground(v9);
  }
}
