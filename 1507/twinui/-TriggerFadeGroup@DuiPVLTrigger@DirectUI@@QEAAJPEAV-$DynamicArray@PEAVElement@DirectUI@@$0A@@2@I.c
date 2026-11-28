/*
 * XREFs of ?TriggerFadeGroup@DuiPVLTrigger@DirectUI@@QEAAJPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@2@IPEAK@Z @ 0x180291E88
 * Callers:
 *     ?_TriggerLaunchDismissAnimationForAllApps@CImmersiveLauncherApps@@AEAAJ_N@Z @ 0x180295B24 (-_TriggerLaunchDismissAnimationForAllApps@CImmersiveLauncherApps@@AEAAJ_N@Z.c)
 * Callees:
 *     ?EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ @ 0x18010FD14 (-EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

int __fastcall DirectUI::DuiPVLTrigger::TriggerFadeGroup(void **a1, __int64 a2, unsigned int a3, __int64 a4)
{
  int result; // eax

  result = DirectUI::DuiPVLTrigger::EnsureObject(a1);
  if ( result >= 0 )
    return (*(__int64 (__fastcall **)(void *, __int64, _QWORD, __int64))(*(_QWORD *)*a1 + 232LL))(*a1, a2, a3, a4);
  return result;
}
