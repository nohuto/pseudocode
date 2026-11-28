/*
 * XREFs of ?_ResetToStartBeforeShowingIfNeeded@CImmersiveLauncherApps@@AEAAXW4IMMERSIVELAUNCHERSHOWFLAGS@@@Z @ 0x1802950A4
 * Callers:
 *     ?OnShowing@CImmersiveLauncherApps@@UEAAJUtagRECT@@W4IMMERSIVELAUNCHERSHOWFLAGS@@@Z @ 0x180290840 (-OnShowing@CImmersiveLauncherApps@@UEAAJUtagRECT@@W4IMMERSIVELAUNCHERSHOWFLAGS@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_IsVisible@CImmersiveLauncherApps@@AEBA_NXZ @ 0x180293E68 (-_IsVisible@CImmersiveLauncherApps@@AEBA_NXZ.c)
 *     ?_ResetAnimatingElements@CImmersiveLauncherApps@@AEAAXXZ @ 0x180294CF0 (-_ResetAnimatingElements@CImmersiveLauncherApps@@AEAAXXZ.c)
 *     ?_ResetToStart@CImmersiveLauncherApps@@AEAAXW4GRID_RESET_FLAGS@@@Z @ 0x180294F20 (-_ResetToStart@CImmersiveLauncherApps@@AEAAXW4GRID_RESET_FLAGS@@@Z.c)
 */

void __fastcall CImmersiveLauncherApps::_ResetToStartBeforeShowingIfNeeded(__int64 a1, char a2)
{
  char IsVisible; // bp
  int v5; // eax
  bool v6; // bl

  IsVisible = CImmersiveLauncherApps::_IsVisible((CImmersiveLauncherApps *)a1);
  v5 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 840) + 24LL))(*(_QWORD *)(a1 + 840));
  v6 = v5 == 3;
  if ( !*(_BYTE *)(a1 + 808) )
    goto LABEL_6;
  if ( IsVisible || v5 == 3 )
  {
    *(_BYTE *)(a1 + 808) = 0;
    if ( IsVisible )
      goto LABEL_7;
    CImmersiveLauncherApps::_ResetAnimatingElements((CImmersiveLauncherApps *)a1);
LABEL_6:
    if ( !IsVisible )
      return;
LABEL_7:
    if ( v6 )
      return;
  }
  CImmersiveLauncherApps::_ResetToStart(a1, a2 & 2);
}
