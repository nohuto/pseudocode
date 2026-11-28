/*
 * XREFs of ?Release@CAppResolver@@UEAAKXZ @ 0x1800D6190
 * Callers:
 *     ?Release@CAppResolver@@W7EAAKXZ @ 0x180176470 (-Release@CAppResolver@@W7EAAKXZ.c)
 *     ?Release@CAppResolver@@WBA@EAAKXZ @ 0x180176480 (-Release@CAppResolver@@WBA@EAAKXZ.c)
 *     ?Release@CAppResolver@@WBI@EAAKXZ @ 0x180176490 (-Release@CAppResolver@@WBI@EAAKXZ.c)
 *     ?Release@CAppResolver@@WCA@EAAKXZ @ 0x1801764A0 (-Release@CAppResolver@@WCA@EAAKXZ.c)
 *     ?Release@CAppResolver@@WCI@EAAKXZ @ 0x1801764B0 (-Release@CAppResolver@@WCI@EAAKXZ.c)
 *     ?Release@CAppResolver@@WDA@EAAKXZ @ 0x1801764C0 (-Release@CAppResolver@@WDA@EAAKXZ.c)
 *     ?Release@CAppResolver@@WDI@EAAKXZ @ 0x1801764D0 (-Release@CAppResolver@@WDI@EAAKXZ.c)
 *     ?Release@CAppResolver@@WEA@EAAKXZ @ 0x1801764E0 (-Release@CAppResolver@@WEA@EAAKXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??_GCAppResolverCacheManager@@UEAAPEAXI@Z @ 0x1800C6AB0 (--_GCAppResolverCacheManager@@UEAAPEAXI@Z.c)
 *     ?DecrementObjectCount@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ @ 0x1800D5A90 (-DecrementObjectCount@-$Module@$00V-$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UE.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801F43D8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall CAppResolver::Release(CAppResolver *this, volatile int *a2)
{
  unsigned __int32 v3; // esi
  __int64 v4; // r14
  CAppResolverCacheManager *v5; // rbx
  __int64 (__fastcall *v6)(CAppResolverCacheManager *); // rbp
  CAppResolverCacheManager *(__fastcall *v7)(CAppResolverCacheManager *, char); // rbp
  __int64 v8; // r14
  __int64 v9; // r14
  HANDLE ProcessHeap; // rax

  v3 = _InterlockedDecrement((volatile signed __int32 *)this + 18);
  if ( v3 || !this )
    return v3;
  *(_QWORD *)this = &CAppResolver::`vftable'{for `IStartMenuItemsCache2'};
  *((_QWORD *)this + 1) = &CAppResolver::`vftable'{for `IApplicationResolver2'};
  *((_QWORD *)this + 2) = &CAppResolver::`vftable'{for `IDesktopTileActivator'};
  *((_QWORD *)this + 3) = &CAppResolver::`vftable'{for `IStartMenuAppItems2'};
  *((_QWORD *)this + 4) = &CAppResolver::`vftable'{for `IAppResolverSQM'};
  *((_QWORD *)this + 5) = &CAppResolver::`vftable'{for `IAppResolverPinToStart'};
  *((_QWORD *)this + 6) = &CAppResolver::`vftable'{for `ILauncherAppList'};
  *((_QWORD *)this + 7) = &CAppResolver::`vftable'{for `IWin32TileDataLayerTranslatorProvider'};
  *((_QWORD *)this + 8) = &CAppResolver::`vftable'{for `IStartMenuRankManager'};
  v4 = *((_QWORD *)this + 15);
  *((_QWORD *)this + 15) = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  v5 = (CAppResolverCacheManager *)*((_QWORD *)this + 13);
  *((_QWORD *)this + 13) = 0LL;
  if ( v5 )
  {
    v6 = *(__int64 (__fastcall **)(CAppResolverCacheManager *))(*(_QWORD *)v5 + 16LL);
    if ( v6 != Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppResolverDataLayerManager,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      goto LABEL_14;
    if ( Microsoft::WRL::Details::SafeUnknownDecrementReference((CAppResolverCacheManager *)((char *)v5 + 12), a2) )
      goto LABEL_15;
    v7 = *(CAppResolverCacheManager *(__fastcall **)(CAppResolverCacheManager *, char))(*(_QWORD *)v5 + 56LL);
    if ( v7 == CAppResolverCacheManager::`scalar deleting destructor' )
      CAppResolverCacheManager::`scalar deleting destructor'(v5, 1);
    else
      v7(v5, 1);
    v5 = Microsoft::WRL::Details::ModuleBase::module_;
    if ( !Microsoft::WRL::Details::ModuleBase::module_ )
      goto LABEL_15;
    v6 = *(__int64 (__fastcall **)(CAppResolverCacheManager *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                              + 16LL);
    if ( (char *)v6 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::DecrementObjectCount )
      Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::DecrementObjectCount();
    else
LABEL_14:
      v6(v5);
  }
LABEL_15:
  v8 = *((_QWORD *)this + 14);
  if ( v8 )
  {
    *((_QWORD *)this + 14) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  v9 = *((_QWORD *)this + 11);
  if ( v9 )
  {
    *((_QWORD *)this + 11) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)this + 10);
  ProcessHeap = GetProcessHeap();
  HeapFree(ProcessHeap, 0, this);
  return v3;
}
