/*
 * XREFs of ?_Cleanup@CAppResolverCacheBuilder@@AEAAXXZ @ 0x180140D60
 * Callers:
 *     ?ScanFoldersAndCreateNewCache@@YAJPEAVCAppResolverCacheManager@@IPEBUROOTSCANINFO@@W4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x18013D174 (-ScanFoldersAndCreateNewCache@@YAJPEAVCAppResolverCacheManager@@IPEBUROOTSCANINFO@@W4START_MENU_.c)
 *     ?ScanFoldersAndCreateNewCache@CAppResolverCacheBuilder@@QEAAJPEAVCAppResolverCacheManager@@IPEBUROOTSCANINFO@@W4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x180140E34 (-ScanFoldersAndCreateNewCache@CAppResolverCacheBuilder@@QEAAJPEAVCAppResolverCacheManager@@IPEBU.c)
 *     ?_Initialize@CAppResolverCacheBuilder@@AEAAJPEAVCAppResolverCacheManager@@H@Z @ 0x1801414BC (-_Initialize@CAppResolverCacheBuilder@@AEAAJPEAVCAppResolverCacheManager@@H@Z.c)
 * Callees:
 *     DSA_Destroy @ 0x180039180 (DSA_Destroy.c)
 *     ?Destroy@?$CDSA_Base@H@@QEAAHXZ @ 0x1800BB1AC (-Destroy@-$CDSA_Base@H@@QEAAHXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAppResolverDataLayerManager@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800D8F10 (-Release@-$RuntimeClass@U-$InterfaceList@UIAppResolverDataLayerManager@@VNil@Details@WRL@Microso.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CAppResolverCacheBuilder::_Cleanup(CAppResolverCacheBuilder *this)
{
  struct _DSA *v2; // rcx
  struct _DSA *v3; // rcx
  struct _DSA *v4; // rcx
  volatile int *v5; // rdx
  __int64 v6; // rsi
  __int64 v7; // rsi
  __int64 (__fastcall *v8)(CAppResolverCacheManager *, volatile int *); // rsi

  v2 = (struct _DSA *)*((_QWORD *)this + 4);
  if ( v2 )
  {
    DSA_Destroy(v2);
    *((_QWORD *)this + 4) = 0LL;
  }
  v3 = (struct _DSA *)*((_QWORD *)this + 2);
  if ( v3 )
  {
    DSA_Destroy(v3);
    *((_QWORD *)this + 2) = 0LL;
  }
  v4 = (struct _DSA *)*((_QWORD *)this + 1);
  if ( v4 )
  {
    DSA_Destroy(v4);
    *((_QWORD *)this + 1) = 0LL;
  }
  CDSA_Base<int>::Destroy((struct _DSA **)this + 3);
  *((_QWORD *)this + 6) = 0LL;
  v6 = *((_QWORD *)this + 5);
  if ( v6 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v6 + 16LL))(*((_QWORD *)this + 5));
    *((_QWORD *)this + 5) = 0LL;
  }
  v7 = *((_QWORD *)this + 8);
  if ( v7 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v7 + 16LL))(*((_QWORD *)this + 8));
    *((_QWORD *)this + 8) = 0LL;
  }
  if ( *(_QWORD *)this )
  {
    v8 = *(__int64 (__fastcall **)(CAppResolverCacheManager *, volatile int *))(**(_QWORD **)this + 16LL);
    if ( v8 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppResolverDataLayerManager,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppResolverDataLayerManager,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        *(CAppResolverCacheManager **)this,
        v5);
    else
      ((void (__fastcall *)(_QWORD))v8)(*(_QWORD *)this);
    *(_QWORD *)this = 0LL;
  }
}
