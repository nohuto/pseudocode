/*
 * XREFs of ?OnDefaultMonitorSettingsChanged@CImmersiveLauncher@@UEAAJXZ @ 0x180289200
 * Callers:
 *     <none>
 * Callees:
 *     ?_ReadDefaultMonitorSettings@CImmersiveLauncher@@AEAAXXZ @ 0x180111270 (-_ReadDefaultMonitorSettings@CImmersiveLauncher@@AEAAXXZ.c)
 */

__int64 __fastcall CImmersiveLauncher::OnDefaultMonitorSettingsChanged(
        CImmersiveLauncher *this,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  CImmersiveLauncher::_ReadDefaultMonitorSettings((CImmersiveLauncher *)((char *)this - 16), a2, a3, a4);
  return 0LL;
}
