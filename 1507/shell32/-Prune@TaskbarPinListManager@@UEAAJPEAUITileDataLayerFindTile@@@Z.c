/*
 * XREFs of ?Prune@TaskbarPinListManager@@UEAAJPEAUITileDataLayerFindTile@@@Z @ 0x1800EF560
 * Callers:
 *     ?Reconcile@TileDataLayerAppResolverReconciler@@UEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverDataLayerManager@@W4ReconciliationFlags@@@Z @ 0x1801525A0 (-Reconcile@TileDataLayerAppResolverReconciler@@UEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverD.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180048EB0 (SHCreateItemFromIDList.c)
 *     ?FindModernAppTile@TileDataLayerAppResolverReconciler@@UEAAJPEBGPEAPEAUITileInfo@@@Z @ 0x18004C670 (-FindModernAppTile@TileDataLayerAppResolverReconciler@@UEAAJPEBGPEAPEAUITileInfo@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIEnumFullIDList@@@WRL@Microsoft@@IEAAKXZ @ 0x1800EF488 (-InternalRelease@-$ComPtr@UIEnumFullIDList@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?FindDesktopTile@TaskbarPinListManager@@AEAA_NPEAUIApplicationResolver@@PEBG@Z @ 0x1800EF4D0 (-FindDesktopTile@TaskbarPinListManager@@AEAA_NPEAUIApplicationResolver@@PEBG@Z.c)
 *     ?EnumObjects@CPinnedList@@UEAAJPEAPEAUIEnumFullIDList@@@Z @ 0x1800EF930 (-EnumObjects@CPinnedList@@UEAAJPEAPEAUIEnumFullIDList@@@Z.c)
 *     ?Next@CPinnedListEnum@@UEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAK@Z @ 0x1800EF9E0 (-Next@CPinnedListEnum@@UEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAK@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     CensorAppID @ 0x180505374 (CensorAppID.c)
 *     ??$TDLListener_CleanedUpTaskbarPin@PEBG@AppResolverTelemetry@@SAX$$QEAPEBG@Z @ 0x1805A80D4 (--$TDLListener_CleanedUpTaskbarPin@PEBG@AppResolverTelemetry@@SAX$$QEAPEBG@Z.c)
 */

__int64 __fastcall TaskbarPinListManager::Prune(TaskbarPinListManager *this, struct ITileDataLayerFindTile *a2)
{
  HRESULT Instance; // eax
  unsigned int v4; // ebx
  HRESULT v5; // eax
  CPinnedList *v6; // rbx
  int (*v7)(CPinnedList *__hidden, struct IEnumFullIDList **); // rdi
  int v8; // eax
  HRESULT (__stdcall *Next)(IEnumFullIDList *, ULONG, LPITEMIDLIST *, ULONG *); // rdi
  HRESULT v11; // eax
  int v12; // ebx
  void *v13; // rdi
  int v14; // eax
  __int64 (__fastcall *v15)(TileDataLayerAppResolverReconciler *, const unsigned __int16 *, struct ITileInfo **); // rbx
  int ModernAppTile; // eax
  TaskbarPinListManager *v17; // rcx
  int v18; // eax
  ITEMIDLIST *v19; // rcx
  ITEMIDLIST *v20; // rcx
  int ppv; // [rsp+28h] [rbp-19h]
  __int64 v23; // [rsp+38h] [rbp-9h] BYREF
  LPCITEMIDLIST pidl; // [rsp+40h] [rbp-1h] BYREF
  struct IEnumFullIDList *v25; // [rsp+48h] [rbp+7h] BYREF
  BOOL SecuritySet[2]; // [rsp+50h] [rbp+Fh] BYREF
  struct ITileInfo *v27; // [rsp+58h] [rbp+17h] BYREF
  void *v28; // [rsp+60h] [rbp+1Fh] BYREF
  struct IApplicationResolver *v29; // [rsp+68h] [rbp+27h] BYREF
  LPCWSTR pszPath; // [rsp+70h] [rbp+2Fh] BYREF
  __int64 v31; // [rsp+78h] [rbp+37h]
  __int64 v32; // [rsp+80h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  v29 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v29);
  Instance = CoCreateInstance(
               &CLSID_StartMenuCacheAndAppResolver,
               0LL,
               1u,
               &GUID_de25675a_72de_44b4_9373_05170450c140,
               (LPVOID *)&v29);
  v4 = Instance;
  if ( Instance >= 0 )
  {
    *(_QWORD *)SecuritySet = 0LL;
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)SecuritySet);
    v5 = CoCreateInstance(
           &CLSID_TaskbandPin,
           0LL,
           1u,
           &GUID_446bc432_57e9_4b72_8ef1_af27113dcf9c,
           (LPVOID *)SecuritySet);
    v4 = v5;
    if ( v5 >= 0 )
    {
      v25 = 0LL;
      v6 = *(CPinnedList **)SecuritySet;
      Microsoft::WRL::ComPtr<IEnumFullIDList>::InternalRelease((CPinnedListEnum **)&v25);
      v7 = *(int (**)(CPinnedList *__hidden, struct IEnumFullIDList **))(*(_QWORD *)v6 + 24LL);
      if ( v7 == CPinnedList::EnumObjects )
        v8 = CPinnedList::EnumObjects(v6, &v25);
      else
        v8 = ((__int64 (__fastcall *)(CPinnedList *, struct IEnumFullIDList **))v7)(v6, &v25);
      v4 = v8;
      if ( v8 >= 0 )
      {
        pidl = 0LL;
        while ( 1 )
        {
          Next = v25->lpVtbl->Next;
          if ( (char *)Next == (char *)CPinnedListEnum::Next
             ? CPinnedListEnum::Next((CPinnedListEnum *)v25, 1u, (struct _ITEMIDLIST_ABSOLUTE **)&pidl, 0LL)
             : ((unsigned int (__fastcall *)(struct IEnumFullIDList *, __int64, LPCITEMIDLIST *))Next)(v25, 1LL, &pidl) )
          {
            break;
          }
          v28 = 0LL;
          Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v28);
          v11 = SHCreateItemFromIDList(pidl, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v28);
          v12 = v11;
          if ( v11 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0xB0,
              (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconcilerextensions.cpp",
              (const char *)(unsigned int)v11,
              ppv);
          if ( v12 >= 0 )
          {
            pszPath = 0LL;
            v31 = 0LL;
            v32 = 0LL;
            v13 = v28;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
            v31 = -1LL;
            v32 = -1LL;
            v14 = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, LPCWSTR *))(*(_QWORD *)v13 + 136LL))(
                    v13,
                    &PKEY_AppUserModel_ID,
                    &pszPath);
            if ( v14 >= 0 )
            {
              v27 = 0LL;
              Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v27);
              v15 = *(__int64 (__fastcall **)(TileDataLayerAppResolverReconciler *, const unsigned __int16 *, struct ITileInfo **))(*(_QWORD *)a2 + 32LL);
              if ( v15 == TileDataLayerAppResolverReconciler::FindModernAppTile )
                ModernAppTile = TileDataLayerAppResolverReconciler::FindModernAppTile(a2, pszPath, &v27);
              else
                ModernAppTile = v15(a2, pszPath, &v27);
              if ( ModernAppTile < 0 && !TaskbarPinListManager::FindDesktopTile(v17, v29, pszPath) )
              {
                v18 = (*(__int64 (__fastcall **)(_QWORD, LPCITEMIDLIST, _QWORD))(**(_QWORD **)SecuritySet + 56LL))(
                        *(_QWORD *)SecuritySet,
                        pidl,
                        0LL);
                if ( v18 >= 0 )
                {
                  v23 = CensorAppID(pszPath);
                  AppResolverTelemetry::TDLListener_CleanedUpTaskbarPin<unsigned short const *>(&v23);
                }
                else
                {
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    (void *)0xBB,
                    (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconcilerextensions.cpp",
                    (const char *)(unsigned int)v18,
                    ppv);
                }
              }
              Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v27);
            }
            else
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0xB3,
                (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconcilerextensions.cpp",
                (const char *)(unsigned int)v14,
                ppv);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
          }
          v19 = (ITEMIDLIST *)pidl;
          pidl = 0LL;
          CoTaskMemFree(v19);
          Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v28);
        }
        v20 = (ITEMIDLIST *)pidl;
        v4 = 0;
        pidl = 0LL;
        CoTaskMemFree(v20);
      }
      else
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0xAA,
          (__int64)"shell\\shell32\\tiledatalayerappresolverreconcilerextensions.cpp",
          (const char *)(unsigned int)v8);
      }
      Microsoft::WRL::ComPtr<IEnumFullIDList>::InternalRelease((CPinnedListEnum **)&v25);
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0xA8,
        (__int64)"shell\\shell32\\tiledatalayerappresolverreconcilerextensions.cpp",
        (const char *)(unsigned int)v5);
    }
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)SecuritySet);
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0xA5,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconcilerextensions.cpp",
      (const char *)(unsigned int)Instance);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v29);
  return v4;
}
