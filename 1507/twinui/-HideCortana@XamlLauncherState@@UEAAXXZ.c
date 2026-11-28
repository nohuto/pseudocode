/*
 * XREFs of ?HideCortana@XamlLauncherState@@UEAAXXZ @ 0x18001B8C0
 * Callers:
 *     ?ActiveZBandChangedForMonitor@ImmersiveMonitorHelper@@UEAAJKKPEAUIImmersiveMonitor@@W4MODE_CHANGE_REASON@@@Z @ 0x1800688B0 (-ActiveZBandChangedForMonitor@ImmersiveMonitorHelper@@UEAAJKKPEAUIImmersiveMonitor@@W4MODE_CHANG.c)
 * Callees:
 *     ??$HideCortanaInternal@AEBW4InternalState@XamlLauncherState@@AEAW412@@OneStartTelemetry@@SAXAEBW4InternalState@XamlLauncherState@@AEAW412@@Z @ 0x18000E6D8 (--$HideCortanaInternal@AEBW4InternalState@XamlLauncherState@@AEAW412@@OneStartTelemetry@@SAXAEBW.c)
 *     ?Hide@CCortanaExperienceManager@@UEAAJXZ @ 0x18001A2E0 (-Hide@CCortanaExperienceManager@@UEAAJXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall XamlLauncherState::HideCortana(XamlLauncherState *this)
{
  int v1; // eax
  int *v2; // rdi
  _TP_TIMER **v3; // rbx
  __int64 (__fastcall *v4)(_TP_TIMER **); // rsi
  int v5; // [rsp+20h] [rbp-28h] BYREF
  char *v6; // [rsp+28h] [rbp-20h]
  char v7; // [rsp+30h] [rbp-18h]

  v1 = *((_DWORD *)this + 10);
  v2 = (int *)((char *)this - 16);
  v6 = (char *)this - 16;
  v5 = v1;
  if ( v1 == 7 )
  {
    v3 = (_TP_TIMER **)*((_QWORD *)this + 8);
    *((_DWORD *)this + 10) = 8;
    v4 = (__int64 (__fastcall *)(_TP_TIMER **))*((_QWORD *)*v3 + 11);
    if ( v4 == CCortanaExperienceManager::Hide )
      CCortanaExperienceManager::Hide(v3);
    else
      v4(v3);
  }
  v7 = 0;
  OneStartTelemetry::HideCortanaInternal<enum XamlLauncherState::InternalState const &,enum XamlLauncherState::InternalState &>(
    &v5,
    v2 + 14);
}
