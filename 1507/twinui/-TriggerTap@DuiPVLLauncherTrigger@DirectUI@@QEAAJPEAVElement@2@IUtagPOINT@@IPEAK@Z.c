/*
 * XREFs of ?TriggerTap@DuiPVLLauncherTrigger@DirectUI@@QEAAJPEAVElement@2@IUtagPOINT@@IPEAK@Z @ 0x18057E6F8
 * Callers:
 *     ?_TriggerTap@CTileTapBehavior@@AEAAX_NUtagPOINT@@@Z @ 0x18057E7D4 (-_TriggerTap@CTileTapBehavior@@AEAAX_NUtagPOINT@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?EnsureObject@DuiPVLLauncherTrigger@DirectUI@@IEAAJXZ @ 0x18028DD78 (-EnsureObject@DuiPVLLauncherTrigger@DirectUI@@IEAAJXZ.c)
 */

int __fastcall DirectUI::DuiPVLLauncherTrigger::TriggerTap(
        void **this,
        struct DirectUI::Element *a2,
        unsigned int a3,
        struct tagPOINT a4,
        unsigned int a5,
        unsigned int *a6)
{
  int result; // eax

  result = DirectUI::DuiPVLLauncherTrigger::EnsureObject(this);
  if ( result >= 0 )
    return (*(__int64 (__fastcall **)(void *, struct DirectUI::Element *, _QWORD, struct tagPOINT, unsigned int, unsigned int *))(*(_QWORD *)*this + 24LL))(
             *this,
             a2,
             a3,
             a4,
             a5,
             a6);
  return result;
}
