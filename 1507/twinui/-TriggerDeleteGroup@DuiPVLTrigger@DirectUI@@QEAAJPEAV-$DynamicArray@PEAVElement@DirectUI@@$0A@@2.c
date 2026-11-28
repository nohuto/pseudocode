/*
 * XREFs of ?TriggerDeleteGroup@DuiPVLTrigger@DirectUI@@QEAAJPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@2@_NPEAK@Z @ 0x1802E2ACC
 * Callers:
 *     ?_TriggerStage1Animations@CCommandBar@@AEAAJXZ @ 0x1802E42C4 (-_TriggerStage1Animations@CCommandBar@@AEAAJXZ.c)
 *     ?_ScheduleDeletes@CElementAnimationGroup@@AEAAJXZ @ 0x1802FFABC (-_ScheduleDeletes@CElementAnimationGroup@@AEAAJXZ.c)
 * Callees:
 *     ?EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ @ 0x18010FD14 (-EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

int __fastcall DirectUI::DuiPVLTrigger::TriggerDeleteGroup(void **a1, __int64 a2, __int64 a3, __int64 a4)
{
  int result; // eax
  __int64 v8; // r8

  result = DirectUI::DuiPVLTrigger::EnsureObject(a1);
  if ( result >= 0 )
  {
    LOBYTE(v8) = 1;
    return (*(__int64 (__fastcall **)(void *, __int64, __int64, _QWORD, __int64))(*(_QWORD *)*a1 + 208LL))(
             *a1,
             a2,
             v8,
             0LL,
             a4);
  }
  return result;
}
