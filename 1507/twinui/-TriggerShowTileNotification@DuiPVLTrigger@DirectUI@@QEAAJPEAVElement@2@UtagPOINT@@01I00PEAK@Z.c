/*
 * XREFs of ?TriggerShowTileNotification@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@UtagPOINT@@01I00PEAK@Z @ 0x180353B04
 * Callers:
 *     ?_TriggerTileToTileAnimations@CAppSpaceAnimator@@AEAAJPEAVCAppSpaceElement@@UTILE_METRICS@@AEBUTILE_COMMON_TRAITS@@@Z @ 0x1803549BC (-_TriggerTileToTileAnimations@CAppSpaceAnimator@@AEAAJPEAVCAppSpaceElement@@UTILE_METRICS@@AEBUT.c)
 *     ?_TriggerUpdateAnimation@CDesktopAppSpaceElement@@AEAAJAEBVCValuePtr@@0@Z @ 0x18035C830 (-_TriggerUpdateAnimation@CDesktopAppSpaceElement@@AEAAJAEBVCValuePtr@@0@Z.c)
 * Callees:
 *     ?EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ @ 0x18010FD14 (-EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

int __fastcall DirectUI::DuiPVLTrigger::TriggerShowTileNotification(
        void **this,
        struct DirectUI::Element *a2,
        struct tagPOINT a3,
        struct DirectUI::Element *a4,
        struct tagPOINT a5,
        unsigned int a6,
        struct DirectUI::Element *a7,
        struct DirectUI::Element *a8,
        unsigned int *a9)
{
  int result; // eax

  result = DirectUI::DuiPVLTrigger::EnsureObject(this);
  if ( result >= 0 )
    return (*(__int64 (__fastcall **)(void *, struct DirectUI::Element *, struct tagPOINT, struct DirectUI::Element *, struct tagPOINT, unsigned int, struct DirectUI::Element *, struct DirectUI::Element *, unsigned int *))(*(_QWORD *)*this + 192LL))(
             *this,
             a2,
             a3,
             a4,
             a5,
             a6,
             a7,
             a8,
             a9);
  return result;
}
