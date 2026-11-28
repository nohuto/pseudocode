/*
 * XREFs of ??1CAppResolverCacheManager@@UEAA@XZ @ 0x1800C7D3C
 * Callers:
 *     ??_GCAppResolverCacheManager@@UEAAPEAXI@Z @ 0x1800C6AB0 (--_GCAppResolverCacheManager@@UEAAPEAXI@Z.c)
 * Callees:
 *     IsProcessAnExplorer @ 0x18002EB50 (IsProcessAnExplorer.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@CCacheInstance@@QEAAJXZ @ 0x1800A5FF0 (-Release@CCacheInstance@@QEAAJXZ.c)
 *     ?Destroy@CAppResolverNotifyWnd@@QEAAXXZ @ 0x1800AFB5C (-Destroy@CAppResolverNotifyWnd@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAppResolverEnumFilter@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B2550 (-InternalRelease@-$ComPtr@UIAppResolverEnumFilter@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAppResolverExclusionFilter@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B45B8 (-InternalRelease@-$ComPtr@UIAppResolverExclusionFilter@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$CStringHashTable@_NVCStringHashPolicy@@VCStringCompare@@@@QEAA@XZ @ 0x1800B6AF4 (--1-$CStringHashTable@_NVCStringHashPolicy@@VCStringCompare@@@@QEAA@XZ.c)
 *     ??1CAppInstallRegistryPackageChangeListener@@UEAA@XZ @ 0x1800B7190 (--1CAppInstallRegistryPackageChangeListener@@UEAA@XZ.c)
 *     ?StopMonitoring@CRegistryPackageChangeListenerBase@@QEAAXXZ @ 0x1800BC1E4 (-StopMonitoring@CRegistryPackageChangeListenerBase@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     UARegisterNotify @ 0x180138730 (UARegisterNotify.c)
 */

void __fastcall CAppResolverCacheManager::~CAppResolverCacheManager(CAppResolverCacheManager *this)
{
  __int64 v2; // rsi
  CCacheInstance *v3; // rcx
  __int64 v4; // rcx
  LPVOID *v5; // rbx
  __int64 v6; // rsi
  __int64 v7; // rsi

  *(_QWORD *)this = &CAppResolverCacheManager::`vftable';
  v2 = *((_QWORD *)this + 47);
  *((_QWORD *)this + 47) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  v3 = (CCacheInstance *)*((_QWORD *)this + 48);
  *((_QWORD *)this + 48) = 0LL;
  if ( v3 )
    CCacheInstance::Release(v3);
  if ( (unsigned int)IsProcessAnExplorer() )
  {
    UARegisterNotify(v4, this, 0LL);
    CAppResolverNotifyWnd::Destroy((HWND *)this + 79);
    v7 = *((_QWORD *)this + 109);
    if ( v7 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v7 + 40LL))(*((_QWORD *)this + 109));
    CRegistryPackageChangeListenerBase::StopMonitoring((CAppResolverCacheManager *)((char *)this + 704));
    CRegistryPackageChangeListenerBase::StopMonitoring((CAppResolverCacheManager *)((char *)this + 792));
  }
  v5 = (LPVOID *)((char *)this + 392);
  v6 = 10LL;
  do
  {
    if ( *v5 )
      CoTaskMemFree(*v5);
    v5 += 3;
    --v6;
  }
  while ( v6 );
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 96));
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 176));
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 216));
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)this + 109);
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)this + 108);
  CStringHashTable<bool,CStringHashPolicy,CStringCompare>::~CStringHashTable<bool,CStringHashPolicy,CStringCompare>((__int64)this + 840);
  CStringHashTable<bool,CStringHashPolicy,CStringCompare>::~CStringHashTable<bool,CStringHashPolicy,CStringCompare>((__int64)this + 816);
  *((_QWORD *)this + 99) = &CRegistryPackageChangeListenerBase::`vftable';
  CRegistryPackageChangeListenerBase::StopMonitoring((CAppResolverCacheManager *)((char *)this + 792));
  CAppInstallRegistryPackageChangeListener::~CAppInstallRegistryPackageChangeListener((CAppResolverCacheManager *)((char *)this + 704));
  CAppResolverNotifyWnd::Destroy((HWND *)this + 79);
  Microsoft::WRL::ComPtr<IAppResolverExclusionFilter>::InternalRelease((CAppResolverExclusionFilter **)this + 3);
  Microsoft::WRL::ComPtr<IAppResolverEnumFilter>::InternalRelease((CAppEnumFilter **)this + 2);
  *((_DWORD *)this + 3) = -1073741823;
}
