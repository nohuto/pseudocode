/*
 * XREFs of ?_InScenario@CImmersiveLauncher@@AEBA_NW4IMMERSIVELAUNCHERSCENARIO@@@Z @ 0x18028A4D0
 * Callers:
 *     ?ActiveZBandChangedForMonitor@CImmersiveLauncher@@UEAAJKKPEAUIImmersiveMonitor@@W4MODE_CHANGE_REASON@@@Z @ 0x1800E3BA0 (-ActiveZBandChangedForMonitor@CImmersiveLauncher@@UEAAJKKPEAUIImmersiveMonitor@@W4MODE_CHANGE_RE.c)
 *     ?_DidActiveZbandChangeDueToAppLaunch@CImmersiveLauncher@@AEBA_NW4ZBID@@@Z @ 0x180289D64 (-_DidActiveZbandChangeDueToAppLaunch@CImmersiveLauncher@@AEBA_NW4ZBID@@@Z.c)
 *     ?_Hide@CImmersiveLauncher@@AEAAJW4HIDE_TYPE@1@W4ZBID@@@Z @ 0x18028A30C (-_Hide@CImmersiveLauncher@@AEAAJW4HIDE_TYPE@1@W4ZBID@@@Z.c)
 *     ?_ShowWithOptionalSearchQuery@CImmersiveLauncher@@AEAAJHW4IMMERSIVELAUNCHERSHOWMETHOD@@PEBG1PEAUITextWithLinguisticAlternatives@@W4IMMERSIVELAUNCHERSHOWFLAGS@@@Z @ 0x18028AD3C (-_ShowWithOptionalSearchQuery@CImmersiveLauncher@@AEAAJHW4IMMERSIVELAUNCHERSHOWMETHOD@@PEBG1PEAU.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

bool __fastcall CImmersiveLauncher::_InScenario(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdi
  int v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 160);
  v4 = 0;
  (*(void (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v2 + 72LL))(v2, a2, &v4);
  return v4 != 0;
}
