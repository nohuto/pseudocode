/*
 * XREFs of ?TriggerAdd@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0IHPEAK@Z @ 0x1805A83BC
 * Callers:
 *     ?_AddTileToHost@CCollapsibleDeviceList@@IEAAJPEAVElement@DirectUI@@I_N@Z @ 0x1805A8654 (-_AddTileToHost@CCollapsibleDeviceList@@IEAAJPEAVElement@DirectUI@@I_N@Z.c)
 * Callees:
 *     ?EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ @ 0x18010FD14 (-EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

int __fastcall DirectUI::DuiPVLTrigger::TriggerAdd(
        void **this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3,
        unsigned int a4)
{
  int result; // eax

  result = DirectUI::DuiPVLTrigger::EnsureObject(this);
  if ( result >= 0 )
    return (*(__int64 (__fastcall **)(void *, struct DirectUI::Element *, struct DirectUI::Element *, _QWORD, int, _QWORD))(*(_QWORD *)*this + 32LL))(
             *this,
             a2,
             a3,
             a4,
             1,
             0LL);
  return result;
}
