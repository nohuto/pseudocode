/*
 * XREFs of ??1?$ComPtr@UIImmersiveLauncher@@@WRL@Microsoft@@QEAA@XZ @ 0x1801BDB50
 * Callers:
 *     _ExperienceManagerUtils::GetMonitorInformation_::_1_::dtor$0 @ 0x1801638DB (_ExperienceManagerUtils--GetMonitorInformation_--_1_--dtor$0.c)
 *     _CCortanaExperienceManager::GetImmersiveLauncherMonitor_::_1_::dtor$0 @ 0x180165DE6 (_CCortanaExperienceManager--GetImmersiveLauncherMonitor_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<IImmersiveLauncher>::~ComPtr<IImmersiveLauncher>(
        CImmersiveLauncherWrapper **a1)
{
  return Microsoft::WRL::ComPtr<IImmersiveLauncher>::InternalRelease(a1);
}
