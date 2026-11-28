/*
 * XREFs of ?TriggerPeekTileNotification@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@UtagPOINT@@PEAK@Z @ 0x180353A98
 * Callers:
 *     ?TriggerAutoPeekAnimation@CAppSpaceAnimator@@QEAAJW4TILE_POSITION@@@Z @ 0x180353830 (-TriggerAutoPeekAnimation@CAppSpaceAnimator@@QEAAJW4TILE_POSITION@@@Z.c)
 * Callees:
 *     ?EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ @ 0x18010FD14 (-EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

int __fastcall DirectUI::DuiPVLTrigger::TriggerPeekTileNotification(
        void **this,
        struct DirectUI::Element *a2,
        struct tagPOINT a3,
        unsigned int *a4)
{
  int result; // eax

  result = DirectUI::DuiPVLTrigger::EnsureObject(this);
  if ( result >= 0 )
    return (*(__int64 (__fastcall **)(void *, struct DirectUI::Element *, struct tagPOINT, unsigned int *))(*(_QWORD *)*this + 200LL))(
             *this,
             a2,
             a3,
             a4);
  return result;
}
