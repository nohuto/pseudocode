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
  int v1; // edx
  int v2; // ecx
  __int64 v3; // r8

  if ( !(unsigned int)Feature_DisableRecalcOverMonitorSleep__private_IsEnabledDeviceUsageNoInline() )
  {
    CRapidHpdInfo::OnTimer(v2, v1, v3);
  }
}
