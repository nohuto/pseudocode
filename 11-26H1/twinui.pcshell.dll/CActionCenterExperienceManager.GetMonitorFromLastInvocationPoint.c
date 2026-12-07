/*
 * XREFs of ?GetMonitorFromLastInvocationPoint@CActionCenterExperienceManager@@AEAAPEAUHMONITOR__@@XZ
 * Callers:
 *     ?GetViewPosition@CActionCenterExperienceManager@@AEAAJAEAUtagRECT@@@Z
 *     CActionCenterExperienceManager::ShowRequested$_ResumeCoro$1
 * Callees:
 *     <none>
 */

HMONITOR __fastcall CActionCenterExperienceManager::GetMonitorFromLastInvocationPoint(
        CActionCenterExperienceManager *this)
{
  POINT v2; // [rsp+8h] [rbp+8h]

  v2.x = (int)*((float *)this + 218);
  v2.y = (int)*((float *)this + 219);
  return MonitorFromPoint(v2, 1u);
}
