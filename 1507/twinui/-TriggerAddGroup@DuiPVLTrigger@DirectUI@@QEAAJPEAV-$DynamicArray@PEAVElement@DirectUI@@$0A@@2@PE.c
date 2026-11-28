/*
 * XREFs of ?TriggerAddGroup@DuiPVLTrigger@DirectUI@@QEAAJPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@2@PEAVElement@2@PEAV?$DynamicArray@I$0A@@2@HPEAK@Z @ 0x1802E28D4
 * Callers:
 *     ?_TriggerStage2Animations@CCommandBar@@AEAAJXZ @ 0x1802E45C4 (-_TriggerStage2Animations@CCommandBar@@AEAAJXZ.c)
 * Callees:
 *     ?EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ @ 0x18010FD14 (-EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

int __fastcall DirectUI::DuiPVLTrigger::TriggerAddGroup(
        void **a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6)
{
  int result; // eax
  char v11; // [rsp+28h] [rbp-20h]

  result = DirectUI::DuiPVLTrigger::EnsureObject(a1);
  if ( result >= 0 )
  {
    v11 = 0;
    return (*(__int64 (__fastcall **)(void *, __int64, __int64, __int64, _DWORD, char, __int64))(*(_QWORD *)*a1 + 216LL))(
             *a1,
             a2,
             a3,
             a4,
             0,
             v11,
             a6);
  }
  return result;
}
