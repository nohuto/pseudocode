/*
 * XREFs of ?ActiveZBandChangedForMonitor@ImmersiveMonitorHelper@@UEAAJKKPEAUIImmersiveMonitor@@W4MODE_CHANGE_REASON@@@Z @ 0x1800688B0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsZbandBelow@ImmersiveMonitorHelper@@AEBA_NW4ZBID@@@Z @ 0x18000AE34 (-IsZbandBelow@ImmersiveMonitorHelper@@AEBA_NW4ZBID@@@Z.c)
 *     ?IsCortanaExplicitDismissEnabled@XamlLauncherState@@UEAA_NXZ @ 0x18001B770 (-IsCortanaExplicitDismissEnabled@XamlLauncherState@@UEAA_NXZ.c)
 *     ?HideCortana@XamlLauncherState@@UEAAXXZ @ 0x18001B8C0 (-HideCortana@XamlLauncherState@@UEAAXXZ.c)
 *     ?IsStartWindowVisible@XamlLauncherState@@UEAA_NXZ @ 0x180068D10 (-IsStartWindowVisible@XamlLauncherState@@UEAA_NXZ.c)
 *     ?IsStartVisible@XamlLauncherState@@UEAA_NXZ @ 0x180068D80 (-IsStartVisible@XamlLauncherState@@UEAA_NXZ.c)
 *     ?DoesCortanaHaveForeground@XamlLauncherState@@UEAA_NXZ @ 0x180068DB0 (-DoesCortanaHaveForeground@XamlLauncherState@@UEAA_NXZ.c)
 *     ?IsCortanaVisible@XamlLauncherState@@UEAA_NXZ @ 0x180068E00 (-IsCortanaVisible@XamlLauncherState@@UEAA_NXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall ImmersiveMonitorHelper::ActiveZBandChangedForMonitor(__int64 a1, __int64 a2, int a3)
{
  bool (__fastcall *v5)(XamlLauncherState *__hidden); // rdi
  bool IsStartVisible; // al
  char v7; // r14
  bool (*v8)(XamlLauncherState *__hidden); // rdi
  char IsStartWindowVisible; // al
  char v10; // r15
  bool (__fastcall *v11)(XamlLauncherState *__hidden); // rdi
  bool IsCortanaVisible; // al
  bool (__fastcall *v13)(XamlLauncherState *__hidden); // rdi
  bool v16; // bl
  HWND ForegroundWindow; // rax
  __int64 v18; // rcx
  bool (__fastcall *v19)(XamlLauncherState *__hidden); // rbp
  bool v20; // al
  bool (__fastcall *v21)(XamlLauncherState *__hidden); // rbp
  bool v22; // al
  bool (__fastcall *v23)(XamlLauncherState *__hidden); // rdi
  bool v24; // al
  __int64 v25; // rcx
  bool (__fastcall *v26)(XamlLauncherState *); // rdi
  bool IsCortanaExplicitDismissEnabled; // al
  void (__fastcall *v28)(XamlLauncherState *); // rdi
  int v29; // [rsp+50h] [rbp+8h] BYREF

  v5 = *(bool (__fastcall **)(XamlLauncherState *__hidden))(**(_QWORD **)(a1 + 32) + 88LL);
  if ( v5 == XamlLauncherState::IsStartVisible )
    IsStartVisible = XamlLauncherState::IsStartVisible(*(XamlLauncherState **)(a1 + 32));
  else
    IsStartVisible = v5(*(XamlLauncherState **)(a1 + 32));
  v7 = 1;
  if ( IsStartVisible
    || ((v8 = *(bool (**)(XamlLauncherState *__hidden))(**(_QWORD **)(a1 + 32) + 96LL),
         v8 != XamlLauncherState::IsStartWindowVisible)
      ? (IsStartWindowVisible = ((__int64 (__fastcall *)(_QWORD))v8)(*(_QWORD *)(a1 + 32)))
      : (IsStartWindowVisible = XamlLauncherState::IsStartWindowVisible(*(XamlLauncherState **)(a1 + 32))),
        IsStartWindowVisible) )
  {
    v10 = 1;
  }
  else
  {
    v10 = 0;
    v11 = *(bool (__fastcall **)(XamlLauncherState *__hidden))(**(_QWORD **)(a1 + 32) + 104LL);
    if ( v11 == XamlLauncherState::IsCortanaVisible )
      IsCortanaVisible = XamlLauncherState::IsCortanaVisible(*(XamlLauncherState **)(a1 + 32));
    else
      IsCortanaVisible = v11(*(XamlLauncherState **)(a1 + 32));
    if ( !IsCortanaVisible )
    {
      v13 = *(bool (__fastcall **)(XamlLauncherState *__hidden))(**(_QWORD **)(a1 + 32) + 112LL);
      if ( !(v13 == XamlLauncherState::DoesCortanaHaveForeground
           ? XamlLauncherState::DoesCortanaHaveForeground(*(XamlLauncherState **)(a1 + 32))
           : v13(*(XamlLauncherState **)(a1 + 32))) )
        return 0LL;
    }
  }
  v16 = 1;
  ForegroundWindow = GetForegroundWindow();
  if ( (unsigned int)GetWindowBand(ForegroundWindow, &v29) )
    v16 = v29 != 13;
  if ( !v10 )
  {
    v19 = *(bool (__fastcall **)(XamlLauncherState *__hidden))(**(_QWORD **)(a1 + 32) + 112LL);
    v20 = v19 == XamlLauncherState::DoesCortanaHaveForeground
        ? XamlLauncherState::DoesCortanaHaveForeground(*(XamlLauncherState **)(a1 + 32))
        : v19(*(XamlLauncherState **)(a1 + 32));
    if ( !v20
      || ((v21 = *(bool (__fastcall **)(XamlLauncherState *__hidden))(**(_QWORD **)(a1 + 32) + 104LL),
           v21 != XamlLauncherState::IsCortanaVisible)
        ? (v22 = v21(*(XamlLauncherState **)(a1 + 32)))
        : (v22 = XamlLauncherState::IsCortanaVisible(*(XamlLauncherState **)(a1 + 32))),
          v22) )
    {
      v7 = 0;
    }
  }
  if ( v16 )
  {
    if ( v7 && ImmersiveMonitorHelper::IsZbandBelow(v18, a3) )
      (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 32) + 64LL))(*(_QWORD *)(a1 + 32), 7LL);
    v23 = *(bool (__fastcall **)(XamlLauncherState *__hidden))(**(_QWORD **)(a1 + 32) + 104LL);
    if ( v23 == XamlLauncherState::IsCortanaVisible )
      v24 = XamlLauncherState::IsCortanaVisible(*(XamlLauncherState **)(a1 + 32));
    else
      v24 = v23(*(XamlLauncherState **)(a1 + 32));
    if ( v24 && (ImmersiveMonitorHelper::IsZbandBelow(v25, a3) || a3 == 6) )
    {
      if ( v10 )
      {
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 32) + 80LL))(*(_QWORD *)(a1 + 32));
      }
      else
      {
        v26 = *(bool (__fastcall **)(XamlLauncherState *))(**(_QWORD **)(a1 + 32) + 120LL);
        if ( v26 == XamlLauncherState::IsCortanaExplicitDismissEnabled )
          IsCortanaExplicitDismissEnabled = XamlLauncherState::IsCortanaExplicitDismissEnabled(*(XamlLauncherState **)(a1 + 32));
        else
          IsCortanaExplicitDismissEnabled = v26(*(XamlLauncherState **)(a1 + 32));
        if ( !IsCortanaExplicitDismissEnabled )
        {
          v28 = *(void (__fastcall **)(XamlLauncherState *))(**(_QWORD **)(a1 + 32) + 72LL);
          if ( v28 == XamlLauncherState::HideCortana )
            XamlLauncherState::HideCortana(*(XamlLauncherState **)(a1 + 32));
          else
            v28(*(XamlLauncherState **)(a1 + 32));
        }
      }
    }
  }
  return 0LL;
}
