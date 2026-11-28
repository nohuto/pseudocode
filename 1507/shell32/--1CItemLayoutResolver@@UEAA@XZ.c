/*
 * XREFs of ??1CItemLayoutResolver@@UEAA@XZ @ 0x1805C63CC
 * Callers:
 *     ??_ECPortraitTileLayoutResolver@@UEAAPEAXI@Z @ 0x1805C2990 (--_ECPortraitTileLayoutResolver@@UEAAPEAXI@Z.c)
 *     ??1CGroupsLayoutResolver@@UEAA@XZ @ 0x1805C3BA0 (--1CGroupsLayoutResolver@@UEAA@XZ.c)
 *     ??_GCItemLayoutResolver@@UEAAPEAXI@Z @ 0x1805C6790 (--_GCItemLayoutResolver@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?RemoveAll@?$CSimpleHashTable@U_GUID@@UCRect@Geometry@@V?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1805C7F24 (-RemoveAll@-$CSimpleHashTable@U_GUID@@UCRect@Geometry@@V-$CDefaultHashPolicy@U_GUID@@@@V-$CDefau.c)
 *     ?_FreeBucket@?$CSimpleHashTable@PEAUIItemLayoutResolverCallback@@V?$ComPtr@UIItemLayoutResolverCallback@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUIItemLayoutResolverCallback@@@@V?$CDefaultKeyCompare@PEAUIItemLayoutResolverCallback@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAHPEAVHashBucket@1@@Z @ 0x1805CEC60 (-_FreeBucket@-$CSimpleHashTable@PEAUIItemLayoutResolverCallback@@V-$ComPtr@UIItemLayoutResolverC.c)
 */

void __fastcall CItemLayoutResolver::~CItemLayoutResolver(CItemLayoutResolver *this)
{
  __int64 *v1; // r14
  __int64 v2; // rbp
  __int64 v4; // rsi
  unsigned int i; // esi
  unsigned int j; // esi
  unsigned int k; // ebx
  __int64 v8; // rcx
  unsigned __int64 m; // rsi
  __int64 v10; // rax
  __int64 v11; // r14
  unsigned __int64 n; // rsi
  __int64 v13; // rax
  __int64 v14; // r14

  *(_QWORD *)this = &CItemLayoutResolver::`vftable'{for `IItemLayoutResolver'};
  v1 = (__int64 *)((char *)this + 120);
  v2 = *((_QWORD *)this + 15);
  *((_QWORD *)this + 1) = &CItemLayoutResolver::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ICellArrayManagerCallback,Microsoft::WRL::Details::InterfaceList<IGroupBoundsChangeNotification,Microsoft::WRL::Details::InterfaceList<ILayoutHitTest,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &CItemLayoutResolver::`vftable'{for `IGroupBoundsChangeNotification'};
  *((_QWORD *)this + 3) = &CItemLayoutResolver::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ILayoutHitTest,Microsoft::WRL::Details::Nil>,1,0>'};
  if ( v2 )
  {
    v4 = *((_QWORD *)this + 5);
    if ( v4 )
      (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v4 + 32LL))(*((_QWORD *)this + 5), v2);
    *(_QWORD *)(*v1 + 24) = 0LL;
  }
  CSimpleHashTable<_GUID,Geometry::CRect,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((char *)this + 208);
  if ( *((_QWORD *)this + 24) )
  {
    for ( i = 0; i < *((_DWORD *)this + 45); ++i )
      CSimpleHashTable<IItemLayoutResolverCallback *,Microsoft::WRL::ComPtr<IItemLayoutResolverCallback>,CDefaultHashPolicy<IItemLayoutResolverCallback *>,CDefaultKeyCompare<IItemLayoutResolverCallback *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_FreeBucket(
        (char *)this + 176,
        *((_QWORD *)this + 24) + 24LL * i);
    LocalFree(*((HLOCAL *)this + 24));
    *((_QWORD *)this + 24) = 0LL;
  }
  *((_DWORD *)this + 44) = 0;
  if ( *((_QWORD *)this + 21) )
  {
    for ( j = 0; j < *((_DWORD *)this + 39); ++j )
      CSimpleHashTable<IItemLayoutResolverCallback *,Microsoft::WRL::ComPtr<IItemLayoutResolverCallback>,CDefaultHashPolicy<IItemLayoutResolverCallback *>,CDefaultKeyCompare<IItemLayoutResolverCallback *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_FreeBucket(
        (char *)this + 152,
        *((_QWORD *)this + 21) + 24LL * j);
    LocalFree(*((HLOCAL *)this + 21));
    *((_QWORD *)this + 21) = 0LL;
  }
  *((_DWORD *)this + 38) = 0;
  if ( *((_QWORD *)this + 18) )
  {
    for ( k = 0; k < *((_DWORD *)this + 33); ++k )
    {
      v8 = *((_QWORD *)this + 18) + 32LL * k;
      if ( *(_DWORD *)v8 == 1 )
      {
        *(_DWORD *)v8 = 2;
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)(v8 + 24));
        ++*((_DWORD *)this + 34);
        --*((_DWORD *)this + 32);
      }
    }
    LocalFree(*((HLOCAL *)this + 18));
    *((_QWORD *)this + 18) = 0LL;
  }
  *((_DWORD *)this + 32) = 0;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v1);
  if ( *((_QWORD *)this + 10) )
  {
    for ( m = 0LL; m < *((_QWORD *)this + 11); ++m )
    {
      v10 = *((_QWORD *)this + 10);
      v11 = *(_QWORD *)(v10 + 8 * m);
      if ( v11 )
      {
        *(_QWORD *)(v10 + 8 * m) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
    }
    CoTaskMemFree(*((LPVOID *)this + 10));
    *((_QWORD *)this + 10) = 0LL;
  }
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  if ( *((_QWORD *)this + 6) )
  {
    for ( n = 0LL; n < *((_QWORD *)this + 7); ++n )
    {
      v13 = *((_QWORD *)this + 6);
      v14 = *(_QWORD *)(v13 + 8 * n);
      if ( v14 )
      {
        *(_QWORD *)(v13 + 8 * n) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
    }
    CoTaskMemFree(*((LPVOID *)this + 6));
    *((_QWORD *)this + 6) = 0LL;
  }
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)this + 5);
  *((_DWORD *)this + 9) = -1073741823;
}
