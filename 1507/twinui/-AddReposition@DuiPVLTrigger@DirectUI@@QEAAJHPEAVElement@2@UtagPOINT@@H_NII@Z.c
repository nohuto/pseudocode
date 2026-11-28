/*
 * XREFs of ?AddReposition@DuiPVLTrigger@DirectUI@@QEAAJHPEAVElement@2@UtagPOINT@@H_NII@Z @ 0x1802E20FC
 * Callers:
 *     ?_OnHide@CCommandBar@@AEAAXXZ @ 0x1802E32C4 (-_OnHide@CCommandBar@@AEAAXXZ.c)
 *     ?_OnShow@CCommandBar@@AEAAXXZ @ 0x1802E34A0 (-_OnShow@CCommandBar@@AEAAXXZ.c)
 * Callees:
 *     ?EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ @ 0x18010FD14 (-EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

int __fastcall DirectUI::DuiPVLTrigger::AddReposition(
        void **this,
        unsigned int a2,
        struct DirectUI::Element *a3,
        struct tagPOINT a4,
        int a5,
        bool a6,
        unsigned int a7,
        unsigned int a8)
{
  int result; // eax
  char v12; // [rsp+28h] [rbp-20h]

  result = DirectUI::DuiPVLTrigger::EnsureObject(this);
  if ( result >= 0 )
  {
    v12 = 0;
    return (*(__int64 (__fastcall **)(void *, _QWORD, struct DirectUI::Element *, struct tagPOINT, _DWORD, char, int, unsigned int))(*(_QWORD *)*this + 280LL))(
             *this,
             a2,
             a3,
             a4,
             0,
             v12,
             1,
             a8);
  }
  return result;
}
