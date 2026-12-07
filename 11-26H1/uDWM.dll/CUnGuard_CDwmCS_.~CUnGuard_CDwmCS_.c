/*
 * XREFs of ??1?$CUnGuard@VCDwmCS@@@@QEAA@XZ
 * Callers:
 *     _CDesktopManager::Initialize_::_1_::dtor$12
 *     _CTimer::_OnTimerCallback_::_1_::dtor$0
 *     _CTransitionVisualController::RestoreWindow_::_1_::dtor$0
 * Callees:
 *     <none>
 */

void __fastcall CUnGuard<CDwmCS>::~CUnGuard<CDwmCS>(LPCRITICAL_SECTION *a1)
{
  EnterCriticalSection(*a1);
}
