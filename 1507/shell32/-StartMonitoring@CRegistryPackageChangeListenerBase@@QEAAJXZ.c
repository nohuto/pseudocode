/*
 * XREFs of ?StartMonitoring@CRegistryPackageChangeListenerBase@@QEAAJXZ @ 0x1801065F0
 * Callers:
 *     ?StartMonitoring@CAppInstallRegistryPackageChangeListener@@QEAAJXZ @ 0x180105C40 (-StartMonitoring@CAppInstallRegistryPackageChangeListener@@QEAAJXZ.c)
 *     ?PerformRegistrations@CAppResolverCacheManager@@QEAAXXZ @ 0x180139CC4 (-PerformRegistrations@CAppResolverCacheManager@@QEAAXXZ.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3PEAPEAUIRegistryChangeListener@@@Z @ 0x1800A3D90 (-CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@.c)
 *     ?s_RegistryChangeCB@CRegistryPackageChangeListenerBase@@CAXPEAX@Z @ 0x180105DE0 (-s_RegistryChangeCB@CRegistryPackageChangeListenerBase@@CAXPEAX@Z.c)
 *     ?_SetInstalledVersion@CRegistryPackageChangeListenerBase@@AEAAJK@Z @ 0x180106598 (-_SetInstalledVersion@CRegistryPackageChangeListenerBase@@AEAAJK@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CRegistryPackageChangeListenerBase::StartMonitoring(CRegistryPackageChangeListenerBase *this)
{
  int v1; // ebx
  void **v2; // rsi
  __int64 v4; // r14
  const WCHAR *v5; // rbp
  LSTATUS v6; // eax
  UINT v7; // eax
  HKEY hKey; // [rsp+50h] [rbp-28h] BYREF

  v1 = 0;
  v2 = (void **)((char *)this + 8);
  if ( !*((_QWORD *)this + 1) )
  {
    v4 = (*(__int64 (__fastcall **)(CRegistryPackageChangeListenerBase *))(*(_QWORD *)this + 32LL))(this);
    v5 = (const WCHAR *)(*(__int64 (__fastcall **)(CRegistryPackageChangeListenerBase *))(*(_QWORD *)this + 40LL))(this);
    v6 = RegCreateKeyExW(HKEY_CURRENT_USER, v5, 0, 0LL, 0, 0x20006u, 0LL, &hKey, 0LL);
    v1 = v6;
    if ( v6 > 0 )
      v1 = (unsigned __int16)v6 | 0x80070000;
    if ( v1 >= 0 )
    {
      v1 = CRegistryChangeListener_CreateInstance(
             v4,
             (__int64)v5,
             0,
             (__int64)CRegistryPackageChangeListenerBase::s_RegistryChangeCB,
             (__int64)this,
             v2);
      if ( v1 >= 0 )
      {
        CRegistryPackageChangeListenerBase::_SetInstalledVersion(this, -1);
        CRegistryPackageChangeListenerBase::s_RegistryChangeCB(this);
      }
      RegCloseKey(hKey);
      if ( v1 >= 0 )
      {
        v7 = RegisterWindowMessageW(L"Start_DataLayer_Grid_Interop_Event");
        *((_DWORD *)this + 4) = v7;
        if ( v7 )
          return 0;
        else
          return (unsigned int)ResultFromKnownLastError();
      }
    }
  }
  return (unsigned int)v1;
}
