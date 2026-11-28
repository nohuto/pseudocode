/*
 * XREFs of ?TriggerEntrance@DuiPVLTrigger@DirectUI@@QEAAJPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@2@PEAV?$DynamicArray@UtagPOINT@@$0A@@2@PEAK@Z @ 0x180291E14
 * Callers:
 *     ?_TriggerHeaderControlsEntranceAnimation@CImmersiveLauncherApps@@AEAAXAEBUVIEW@@@Z @ 0x18029576C (-_TriggerHeaderControlsEntranceAnimation@CImmersiveLauncherApps@@AEAAXAEBUVIEW@@@Z.c)
 *     ?ScheduleAnimations@CContentTransitionAnimationGroup@@UEAAJPEA_N@Z @ 0x180300AB0 (-ScheduleAnimations@CContentTransitionAnimationGroup@@UEAAJPEA_N@Z.c)
 *     ?_ScheduleEntranceAnimation@CPickerController@@AEAAXXZ @ 0x18041DCC8 (-_ScheduleEntranceAnimation@CPickerController@@AEAAXXZ.c)
 *     ?Animate@CEntranceAnimationScheduler@@QEAAJXZ @ 0x18045F294 (-Animate@CEntranceAnimationScheduler@@QEAAJXZ.c)
 * Callees:
 *     ?EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ @ 0x18010FD14 (-EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

int __fastcall DirectUI::DuiPVLTrigger::TriggerEntrance(void **a1, __int64 a2, __int64 a3, __int64 a4)
{
  int result; // eax

  result = DirectUI::DuiPVLTrigger::EnsureObject(a1);
  if ( result >= 0 )
    return (*(__int64 (__fastcall **)(void *, __int64, __int64, __int64))(*(_QWORD *)*a1 + 240LL))(*a1, a2, a3, a4);
  return result;
}
