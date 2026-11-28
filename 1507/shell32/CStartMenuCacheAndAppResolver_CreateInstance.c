/*
 * XREFs of CStartMenuCacheAndAppResolver_CreateInstance @ 0x1800D56B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_GetAppResolverCacheObject@CAppResolver@@AEAAJXZ @ 0x1800D6460 (-_GetAppResolverCacheObject@CAppResolver@@AEAAJXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??1CAppResolver@@AEAA@XZ @ 0x180150584 (--1CAppResolver@@AEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CStartMenuCacheAndAppResolver_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  _DWORD *v5; // rax
  _DWORD *v6; // rbx
  HRESULT AppResolverCacheObject; // edi
  __int64 v9; // rax

  *a3 = 0LL;
  v5 = operator new(0x80uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( !v5 )
    return 2147942414LL;
  v5[18] = 1;
  *(_QWORD *)v5 = &CAppResolver::`vftable'{for `IStartMenuItemsCache2'};
  *((_QWORD *)v5 + 1) = &CAppResolver::`vftable'{for `IApplicationResolver2'};
  *((_QWORD *)v5 + 2) = &CAppResolver::`vftable'{for `IDesktopTileActivator'};
  *((_QWORD *)v5 + 3) = &CAppResolver::`vftable'{for `IStartMenuAppItems2'};
  *((_QWORD *)v5 + 4) = &CAppResolver::`vftable'{for `IAppResolverSQM'};
  *((_QWORD *)v5 + 5) = &CAppResolver::`vftable'{for `IAppResolverPinToStart'};
  *((_QWORD *)v5 + 6) = &CAppResolver::`vftable'{for `ILauncherAppList'};
  *((_QWORD *)v5 + 7) = &CAppResolver::`vftable'{for `IWin32TileDataLayerTranslatorProvider'};
  *((_QWORD *)v5 + 8) = &CAppResolver::`vftable'{for `IStartMenuRankManager'};
  *((_QWORD *)v5 + 10) = 0LL;
  *((_QWORD *)v5 + 11) = 0LL;
  *((_QWORD *)v5 + 12) = 0LL;
  *((_QWORD *)v5 + 14) = 0LL;
  *((_QWORD *)v5 + 13) = 0LL;
  *((_QWORD *)v5 + 15) = 0LL;
  AppResolverCacheObject = CAppResolver::_GetAppResolverCacheObject((CAppResolver *)v5);
  if ( AppResolverCacheObject >= 0 )
  {
    AppResolverCacheObject = QISearch(v6, &stru_18061BC20, a2, a3);
    if ( AppResolverCacheObject < 0 )
    {
      v9 = *(_QWORD *)&IID_IMarshal.Data1 - *(_QWORD *)&a2->Data1;
      if ( *(_QWORD *)&IID_IMarshal.Data1 == *(_QWORD *)&a2->Data1 )
        v9 = *(_QWORD *)IID_IMarshal.Data4 - *(_QWORD *)a2->Data4;
      if ( !v9 )
      {
        if ( *((_QWORD *)v6 + 15)
          || (AppResolverCacheObject = CoCreateFreeThreadedMarshaler((LPUNKNOWN)v6, (LPUNKNOWN *)v6 + 15),
              AppResolverCacheObject >= 0) )
        {
          AppResolverCacheObject = (***((__int64 (__fastcall ****)(_QWORD, const IID *, void **))v6 + 15))(
                                     *((_QWORD *)v6 + 15),
                                     a2,
                                     a3);
        }
      }
    }
  }
  if ( _InterlockedExchangeAdd(v6 + 18, 0xFFFFFFFF) == 1 )
  {
    CAppResolver::~CAppResolver((CAppResolver *)v6);
    CZeroInitNew::operator delete(v6);
  }
  return (unsigned int)AppResolverCacheObject;
}
