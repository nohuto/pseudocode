/*
 * XREFs of ?TriggerReflow@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@_NPEAUtagSIZE@@PEAK@Z @ 0x1802FE798
 * Callers:
 *     ?ScheduleAnimations@CElementAnimationGroup@@UEAAJPEA_N@Z @ 0x1802FE4F0 (-ScheduleAnimations@CElementAnimationGroup@@UEAAJPEA_N@Z.c)
 * Callees:
 *     ?EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ @ 0x18010FD14 (-EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

int __fastcall DirectUI::DuiPVLTrigger::TriggerReflow(
        void **this,
        struct DirectUI::Element *a2,
        __int64 a3,
        struct tagSIZE *a4,
        unsigned int *a5)
{
  int result; // eax

  result = DirectUI::DuiPVLTrigger::EnsureObject(this);
  if ( result >= 0 )
    return (*(__int64 (__fastcall **)(void *, struct DirectUI::Element *, _QWORD, _QWORD, unsigned int *))(*(_QWORD *)*this + 112LL))(
             *this,
             a2,
             0LL,
             0LL,
             a5);
  return result;
}
