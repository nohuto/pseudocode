/*
 * XREFs of ?TriggerSearchFilterAdd@DuiPVLTrigger@DirectUI@@QEAAJPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@2@PEAV?$DynamicArray@PEAV?$DynamicArray@PEAUElementIndexPair@DirectUI@@$0A@@DirectUI@@$0A@@2@HPEAK@Z @ 0x1802FE7F8
 * Callers:
 *     ?_ScheduleAdds@CElementAnimationGroup@@AEAAJXZ @ 0x1802FF610 (-_ScheduleAdds@CElementAnimationGroup@@AEAAJXZ.c)
 * Callees:
 *     ?EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ @ 0x18010FD14 (-EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

int __fastcall DirectUI::DuiPVLTrigger::TriggerSearchFilterAdd(
        void **a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  int result; // eax
  char v9; // [rsp+20h] [rbp-18h]

  result = DirectUI::DuiPVLTrigger::EnsureObject(a1);
  if ( result >= 0 )
  {
    v9 = 1;
    return (*(__int64 (__fastcall **)(void *, __int64, __int64, __int64, char, __int64))(*(_QWORD *)*a1 + 224LL))(
             *a1,
             a2,
             a3,
             4294967294LL,
             v9,
             a5);
  }
  return result;
}
