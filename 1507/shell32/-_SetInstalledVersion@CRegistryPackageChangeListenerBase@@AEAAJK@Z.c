/*
 * XREFs of ?_SetInstalledVersion@CRegistryPackageChangeListenerBase@@AEAAJK@Z @ 0x180106598
 * Callers:
 *     ?Rescan@CRegistryPackageChangeListenerBase@@QEAAJXZ @ 0x1801063B0 (-Rescan@CRegistryPackageChangeListenerBase@@QEAAJXZ.c)
 *     ?StartMonitoring@CRegistryPackageChangeListenerBase@@QEAAJXZ @ 0x1801065F0 (-StartMonitoring@CRegistryPackageChangeListenerBase@@QEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

int __fastcall CRegistryPackageChangeListenerBase::_SetInstalledVersion(
        CRegistryPackageChangeListenerBase *this,
        int a2)
{
  const unsigned __int16 *v3; // rax

  v3 = (const unsigned __int16 *)(*(__int64 (__fastcall **)(CRegistryPackageChangeListenerBase *))(*(_QWORD *)this + 24LL))(this);
  return SHRegSetDWORDW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\StateStore",
           v3,
           a2);
}
