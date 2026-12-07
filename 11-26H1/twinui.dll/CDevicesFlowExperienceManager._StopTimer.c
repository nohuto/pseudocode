/*
 * XREFs of ?_StopTimer@CDevicesFlowExperienceManager@@AEAAXXZ
 * Callers:
 *     ??1CDevicesFlowExperienceManager@@EEAA@XZ
 *     ?OnViewDestroyed@CDevicesFlowExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?OnViewShown@CDevicesFlowExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z
 * Callees:
 *     <none>
 */

void __fastcall CDevicesFlowExperienceManager::_StopTimer(CDevicesFlowExperienceManager *this)
{
  _TP_TIMER *v1; // rcx

  v1 = (_TP_TIMER *)*((_QWORD *)this + 13);
  if ( v1 )
  {
    SetThreadpoolTimer(v1, 0LL, 0, 0);
  }
}
