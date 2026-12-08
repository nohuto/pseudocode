/*
 * XREFs of ?OnDaemonTimer@DesktopRecalc@@YAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?OnTimer@CRapidHpdInfo@@SAXXZ
 *     Feature_DisableRecalcOverMonitorSleep__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall DesktopRecalc::OnDaemonTimer(DesktopRecalc *this)
{
  __int64 v1; // rdx
  __int64 v2; // rcx

  if ( !(unsigned int)Feature_DisableRecalcOverMonitorSleep__private_IsEnabledDeviceUsageNoInline() )
  {
    CRapidHpdInfo::OnTimer(v2, v1);
  }
}
