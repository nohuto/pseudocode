/*
 * XREFs of ?Release@?$CTSmartObj@PEAVSimpleTimer@DirectUI@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x180250300
 * Callers:
 *     ??1CRearrangeBehavior@@UEAA@XZ @ 0x18024F4F8 (--1CRearrangeBehavior@@UEAA@XZ.c)
 *     ?OnAttach@CRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@@Z @ 0x18024FF50 (-OnAttach@CRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@@Z.c)
 *     ??1SettingsController@@MEAA@XZ @ 0x1802E58BC (--1SettingsController@@MEAA@XZ.c)
 *     ?_StartTimers@SettingsController@@AEAAJXZ @ 0x1802E70FC (-_StartTimers@SettingsController@@AEAAJXZ.c)
 *     ??1AccountsSettingsController@@MEAA@XZ @ 0x1802E9CD0 (--1AccountsSettingsController@@MEAA@XZ.c)
 *     ?_StartTimers@AccountsSettingsController@@AEAAJXZ @ 0x1802EAE4C (-_StartTimers@AccountsSettingsController@@AEAAJXZ.c)
 *     ??1ProgressTile@@EEAA@XZ @ 0x18030A9A4 (--1ProgressTile@@EEAA@XZ.c)
 *     ?StartDelayedAction@ProgressTile@@QEAAJXZ @ 0x18030B7A8 (-StartDelayedAction@ProgressTile@@QEAAJXZ.c)
 *     ??1DevicesUI@@UEAA@XZ @ 0x1803B50C0 (--1DevicesUI@@UEAA@XZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1SimpleTimer@DirectUI@@QEAA@XZ @ 0x18011D6C8 (--1SimpleTimer@DirectUI@@QEAA@XZ.c)
 */

void __fastcall CTSmartObj<DirectUI::SimpleTimer *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(
        DirectUI::SimpleTimer **a1)
{
  DirectUI::SimpleTimer *v1; // rbx

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    DirectUI::SimpleTimer::~SimpleTimer(v1);
    operator delete(v1, (const struct std::nothrow_t *)0x18);
  }
}
