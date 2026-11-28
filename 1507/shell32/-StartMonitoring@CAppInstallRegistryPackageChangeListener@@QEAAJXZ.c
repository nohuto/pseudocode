/*
 * XREFs of ?StartMonitoring@CAppInstallRegistryPackageChangeListener@@QEAAJXZ @ 0x180105C40
 * Callers:
 *     ?PerformRegistrations@CAppResolverCacheManager@@QEAAXXZ @ 0x180139CC4 (-PerformRegistrations@CAppResolverCacheManager@@QEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackageInstallStateStore@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C20D4 (-InternalRelease@-$ComPtr@UIPackageInstallStateStore@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StartMonitoring@CRegistryPackageChangeListenerBase@@QEAAJXZ @ 0x1801065F0 (-StartMonitoring@CRegistryPackageChangeListenerBase@@QEAAJXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CAppInstallRegistryPackageChangeListener::StartMonitoring(
        CAppInstallRegistryPackageChangeListener *this)
{
  unsigned int started; // ebx
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-18h] BYREF

  *(_QWORD *)SecuritySet = 0LL;
  Microsoft::WRL::ComPtr<IPackageInstallStateStore>::InternalRelease((CPackageInstallStateStore **)SecuritySet);
  if ( CoCreateInstance(
         &CLSID_PackageInstallStateStore,
         0LL,
         1u,
         &GUID_d52a4900_552c_49d1_b70e_47cfed06ad29,
         (LPVOID *)SecuritySet) >= 0 )
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 112LL))(*(_QWORD *)SecuritySet);
  started = CRegistryPackageChangeListenerBase::StartMonitoring(this);
  Microsoft::WRL::ComPtr<IPackageInstallStateStore>::InternalRelease((CPackageInstallStateStore **)SecuritySet);
  return started;
}
