/*
 * XREFs of ?OnFirstSignAnimationFinished@CImmersiveLauncher@@UEAAJXZ @ 0x180111F40
 * Callers:
 *     <none>
 * Callees:
 *     ?HasLoginCompleted@PerSessionState@@YA_NXZ @ 0x1800F08BC (-HasLoginCompleted@PerSessionState@@YA_NXZ.c)
 *     ?TryStopScenario@CScenarioAndEventTracker@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@H@Z @ 0x18012A040 (-TryStopScenario@CScenarioAndEventTracker@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@H@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CImmersiveLauncher::OnFirstSignAnimationFinished(CImmersiveLauncher *this)
{
  __int64 v2; // rbx
  void (__fastcall *v3)(__int64, _QWORD, _QWORD); // rdi

  if ( *((_QWORD *)this + 18) && PerSessionState::HasLoginCompleted(this) )
  {
    v2 = *((_QWORD *)this + 18);
    v3 = *(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v2 + 64LL);
    if ( (char *)v3 == (char *)CScenarioAndEventTracker::TryStopScenario )
      CScenarioAndEventTracker::TryStopScenario(v2, 0LL, 0LL);
    else
      v3(v2, 0LL, 0LL);
  }
  return 0LL;
}
