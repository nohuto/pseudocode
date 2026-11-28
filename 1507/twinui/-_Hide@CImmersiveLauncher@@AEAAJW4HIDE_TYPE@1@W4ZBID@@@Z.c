/*
 * XREFs of ?_Hide@CImmersiveLauncher@@AEAAJW4HIDE_TYPE@1@W4ZBID@@@Z @ 0x18028A30C
 * Callers:
 *     ?ActiveZBandChangedForMonitor@CImmersiveLauncher@@UEAAJKKPEAUIImmersiveMonitor@@W4MODE_CHANGE_REASON@@@Z @ 0x1800E3BA0 (-ActiveZBandChangedForMonitor@CImmersiveLauncher@@UEAAJKKPEAUIImmersiveMonitor@@W4MODE_CHANGE_RE.c)
 *     ?OnShellHookMessage@CImmersiveLauncher@@UEAAJ_K_J@Z @ 0x180110FC0 (-OnShellHookMessage@CImmersiveLauncher@@UEAAJ_K_J@Z.c)
 *     ?DismissSynchronouslyWithoutTransition@CImmersiveLauncher@@UEAAJXZ @ 0x180288E20 (-DismissSynchronouslyWithoutTransition@CImmersiveLauncher@@UEAAJXZ.c)
 *     ?_DismissHelper@CImmersiveLauncher@@AEAAJPEAUIImmersiveApplication@@W4IMMERSIVELAUNCHERDISMISSMETHOD@@@Z @ 0x180289DC8 (-_DismissHelper@CImmersiveLauncher@@AEAAJPEAUIImmersiveApplication@@W4IMMERSIVELAUNCHERDISMISSME.c)
 *     ?_ShowWithOptionalSearchQuery@CImmersiveLauncher@@AEAAJHW4IMMERSIVELAUNCHERSHOWMETHOD@@PEBG1PEAUITextWithLinguisticAlternatives@@W4IMMERSIVELAUNCHERSHOWFLAGS@@@Z @ 0x18028AD3C (-_ShowWithOptionalSearchQuery@CImmersiveLauncher@@AEAAJHW4IMMERSIVELAUNCHERSHOWMETHOD@@PEBG1PEAU.c)
 *     ?_TransferToMonitor@CImmersiveLauncher@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x18028B164 (-_TransferToMonitor@CImmersiveLauncher@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?Instance@CLauncherTelemetry@@KAPEAV1@XZ @ 0x18002EB90 (-Instance@CLauncherTelemetry@@KAPEAV1@XZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18006F884 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?LauncherClosed_@CLauncherTelemetry@@QEAAXXZ @ 0x1802890C8 (-LauncherClosed_@CLauncherTelemetry@@QEAAXXZ.c)
 *     ?_InScenario@CImmersiveLauncher@@AEBA_NW4IMMERSIVELAUNCHERSCENARIO@@@Z @ 0x18028A4D0 (-_InScenario@CImmersiveLauncher@@AEBA_NW4IMMERSIVELAUNCHERSCENARIO@@@Z.c)
 *     ?_PublishLauncherVisibilityState@CImmersiveLauncher@@AEBAXXZ @ 0x18028A8E8 (-_PublishLauncherVisibilityState@CImmersiveLauncher@@AEBAXXZ.c)
 */

__int64 __fastcall CImmersiveLauncher::_Hide(__int64 a1, int a2)
{
  int v4; // ebp
  wil::TraceLoggingProvider *v5; // rax
  CLauncherTelemetry *v6; // rcx
  int v7; // eax
  char v8; // cl

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Launcher_Hide_Start);
  if ( a2 != 1 )
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 160) + 56LL))(*(_QWORD *)(a1 + 160), 4LL);
  v4 = 0;
  if ( *(_BYTE *)(a1 + 232) )
  {
    if ( a2 != 3 )
      CImmersiveLauncher::_InScenario(a1, 3LL);
    v5 = CLauncherTelemetry::Instance();
    if ( wil::TraceLoggingProvider::IsEnabled_(v5) )
    {
      CLauncherTelemetry::Instance();
      CLauncherTelemetry::LauncherClosed_(v6);
    }
    v4 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 216) + 96LL))(*(_QWORD *)(a1 + 216));
    if ( v4 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 216) + 104LL))(*(_QWORD *)(a1 + 216));
      v8 = *(_BYTE *)(a1 + 232);
      v4 = v7;
      LOBYTE(v7) = v7 < 0;
      *(_BYTE *)(a1 + 232) = v7;
      if ( v8 != (_BYTE)v7 )
        CImmersiveLauncher::_PublishLauncherVisibilityState((CImmersiveLauncher *)a1);
      if ( !*(_BYTE *)(a1 + 232) )
        *(_DWORD *)(a1 + 236) = 0;
      if ( v4 >= 0 )
      {
        (*(void (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 160) + 56LL))(
          *(_QWORD *)(a1 + 160),
          5LL,
          2LL);
        v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 216) + 112LL))(*(_QWORD *)(a1 + 216), 0LL);
      }
    }
  }
  if ( a2 != 1 )
    (*(void (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 160) + 64LL))(*(_QWORD *)(a1 + 160), 4LL, 1LL);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Launcher_Hide_Stop);
  return (unsigned int)v4;
}
