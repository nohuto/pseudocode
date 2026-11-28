/*
 * XREFs of ?TriggerBeginStoryboard@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@PEAHPEAK@Z @ 0x1802E295C
 * Callers:
 *     ?_OnHide@CCommandBar@@AEAAXXZ @ 0x1802E32C4 (-_OnHide@CCommandBar@@AEAAXXZ.c)
 *     ?_OnShow@CCommandBar@@AEAAXXZ @ 0x1802E34A0 (-_OnShow@CCommandBar@@AEAAXXZ.c)
 *     ?_TriggerTileContentScaleAnimation@CPressAndHoldGestureProvider@@IEAAJ_NH@Z @ 0x18057DE3C (-_TriggerTileContentScaleAnimation@CPressAndHoldGestureProvider@@IEAAJ_NH@Z.c)
 * Callees:
 *     ?EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ @ 0x18010FD14 (-EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

int __fastcall DirectUI::DuiPVLTrigger::TriggerBeginStoryboard(
        void **this,
        struct DirectUI::Element *a2,
        int *a3,
        unsigned int *a4)
{
  int result; // eax

  result = DirectUI::DuiPVLTrigger::EnsureObject(this);
  if ( result >= 0 )
    return (*(__int64 (__fastcall **)(void *, struct DirectUI::Element *, int *, unsigned int *))(*(_QWORD *)*this
                                                                                                + 256LL))(
             *this,
             a2,
             a3,
             a4);
  return result;
}
