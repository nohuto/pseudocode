/*
 * XREFs of ?Release@?$CTSmartObj@PEAVSimpleTimer@DirectUI@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ
 * Callers:
 *     ??1AccountsSettingsController@@MEAA@XZ
 *     ??1CRearrangeBehavior@@UEAA@XZ
 *     ??1DevicesUI@@UEAA@XZ
 *     ??1ProgressTile@@EEAA@XZ
 *     ??1SettingsController@@MEAA@XZ
 *     ?_StartTimers@AccountsSettingsController@@AEAAJXZ
 *     ?_StartTimers@SettingsController@@AEAAJXZ
 *     ?OnAttach@CRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@@Z
 *     ?StartDelayedAction@ProgressTile@@QEAAJXZ
 * Callees:
 *     ??1SimpleTimer@DirectUI@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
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
