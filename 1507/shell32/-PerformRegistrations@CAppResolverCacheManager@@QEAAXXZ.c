/*
 * XREFs of ?PerformRegistrations@CAppResolverCacheManager@@QEAAXXZ @ 0x180139CC4
 * Callers:
 *     ?s_WndProc@CAppResolverNotifyWnd@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800C6880 (-s_WndProc@CAppResolverNotifyWnd@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?IsXamlStartMenuEnabled@@YA_NXZ @ 0x1800B67D0 (-IsXamlStartMenuEnabled@@YA_NXZ.c)
 *     ?StartMonitoring@CRegistryPackageChangeListenerBase@@QEAAJXZ @ 0x1801065F0 (-StartMonitoring@CRegistryPackageChangeListenerBase@@QEAAJXZ.c)
 *     UARegisterNotify @ 0x180138730 (UARegisterNotify.c)
 */

void __fastcall CAppResolverCacheManager::PerformRegistrations(struct _GUID *this)
{
  UARegisterNotify(this, this, 1u);
  if ( !IsXamlStartMenuEnabled() )
  {
    CRegistryPackageChangeListenerBase::StartMonitoring((CRegistryPackageChangeListenerBase *)this[49].Data4);
    CAppInstallRegistryPackageChangeListener::StartMonitoring((CAppInstallRegistryPackageChangeListener *)&this[44]);
  }
}
