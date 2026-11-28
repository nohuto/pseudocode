/*
 * XREFs of ?EnumCachedItems@CAppResolver@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x1805971D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180045178 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?WatchCurrentThread@AppResolverTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x1800452AC (-WatchCurrentThread@AppResolverTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$CTSmartObj@PEAVCCacheInstance@@V?$CTSmartPtr_PolicyComplete@V?$CTContainer_PolicyRelease@VCCacheInstance@@@@@@@@QEAAXXZ @ 0x1800A5FA0 (-Release@-$CTSmartObj@PEAVCCacheInstance@@V-$CTSmartPtr_PolicyComplete@V-$CTContainer_PolicyRele.c)
 *     ILCombine @ 0x1800C3710 (ILCombine.c)
 *     ?InternalRelease@?$ComPtr@UIShortcutInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C5120 (-InternalRelease@-$ComPtr@UIShortcutInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ @ 0x1800C6AF0 (-GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ.c)
 *     ILIsParent @ 0x1800C8920 (ILIsParent.c)
 *     ?GetLauncherShortcutByIndex@CCacheInstance@@QEBAPEBVCCacheShortcut@@H@Z @ 0x1800F9C78 (-GetLauncherShortcutByIndex@CCacheInstance@@QEBAPEBVCCacheShortcut@@H@Z.c)
 *     ?GetLauncherShortcutCount@CCacheInstance@@QEBAHXZ @ 0x1800F9CC8 (-GetLauncherShortcutCount@CCacheInstance@@QEBAHXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x18012B10C (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreatePropStoreForLauncherItem@CAppResolver@@AEAAJPEAUIAppResolverDataLayer@@PEAUIShortcutInfo@@AEBU_GUID@@PEAPEAX@Z @ 0x180138A14 (-_CreatePropStoreForLauncherItem@CAppResolver@@AEAAJPEAUIAppResolverDataLayer@@PEAUIShortcutInfo.c)
 *     IPropertyStore_SetIDList @ 0x180144828 (IPropertyStore_SetIDList.c)
 *     ?InternalRelease@?$ComPtr@UIAppResolverDataLayer@@@WRL@Microsoft@@IEAAKXZ @ 0x18014C4E8 (-InternalRelease@-$ComPtr@UIAppResolverDataLayer@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCShortcutInfo@@UIShortcutInfo@@PEBXAEAPEBVCCacheShortcut@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIShortcutInfo@@@WRL@Microsoft@@@012@$$QEAPEBXAEAPEBVCCacheShortcut@@@Z @ 0x180596E0C (--$MakeAndInitialize@VCShortcutInfo@@UIShortcutInfo@@PEBXAEAPEBVCCacheShortcut@@@De_ea_180596E0C.c)
 *     ?GetDirectoryCount@CCacheInstance@@QEBAHXZ @ 0x1805A153C (-GetDirectoryCount@CCacheInstance@@QEBAHXZ.c)
 */

__int64 __fastcall CAppResolver::EnumCachedItems(
        CAppResolverCacheManager **this,
        const ITEMIDLIST *a2,
        const struct _GUID *a3,
        void **a4)
{
  const ITEMIDLIST *v5; // r14
  CCacheInstance *CacheInstance; // rax
  CCacheInstance *v8; // rdi
  int v9; // ebx
  int LauncherShortcutCount; // r12d
  CCacheInstance *v11; // rcx
  const struct _GUID *v12; // rdx
  int v13; // eax
  __int64 v14; // rsi
  int v15; // r11d
  int v16; // r15d
  const struct CCacheShortcut *LauncherShortcutByIndex; // rax
  int v18; // r11d
  const struct CCacheShortcut *v19; // rbx
  const ITEMIDLIST *v20; // rdx
  __int64 v21; // rax
  const ITEMIDLIST *v22; // rcx
  const ITEMIDLIST *v23; // rax
  ITEMIDLIST *v24; // rsi
  volatile int *v25; // rdx
  CAppResolverCacheManager *v26; // r14
  volatile int *v27; // rdx
  __int64 v28; // r13
  int v29; // r12d
  __int64 i; // r15
  __int64 v31; // r14
  __int64 v32; // rcx
  __int64 v33; // rax
  const ITEMIDLIST *v34; // rdx
  __int64 v35; // rax
  _WORD *v36; // r8
  int v37; // eax
  __int64 v39; // [rsp+30h] [rbp-D0h]
  __int64 v41; // [rsp+40h] [rbp-C0h] BYREF
  void **v42; // [rsp+48h] [rbp-B8h]
  const struct _GUID *v43; // [rsp+50h] [rbp-B0h]
  __int16 v44; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v45; // [rsp+60h] [rbp-A0h]
  void *ppv; // [rsp+70h] [rbp-90h] BYREF
  BOOL v47[2]; // [rsp+78h] [rbp-88h] BYREF
  void *v48; // [rsp+80h] [rbp-80h] BYREF
  struct IAppResolverDataLayer *v49; // [rsp+88h] [rbp-78h] BYREF
  struct IShortcutInfo *v50; // [rsp+90h] [rbp-70h] BYREF
  CCacheInstance *v51; // [rsp+98h] [rbp-68h] BYREF
  void *v52[10]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  v5 = a2;
  v42 = a4;
  v43 = a3;
  AppResolverTelemetry::WatchCurrentThread((wil::ActivityThreadWatcher *)v52, "AppResolver_EnumCachedItems");
  *a4 = 0LL;
  CacheInstance = CAppResolverCacheManager::GetCacheInstance(this[10]);
  v51 = CacheInstance;
  v8 = CacheInstance;
  if ( CacheInstance )
  {
    LauncherShortcutCount = CCacheInstance::GetLauncherShortcutCount(CacheInstance);
    v48 = 0LL;
    LODWORD(ppv) = CCacheInstance::GetDirectoryCount(v11);
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v48);
    v13 = CEnumerableObjectCollection::CreateInstance((int)ppv + LauncherShortcutCount, v12, &v48);
    v9 = v13;
    if ( v13 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        781LL,
        (__int64)"shell\\shell32\\appresolver.cpp",
        (const char *)(unsigned int)v13);
    if ( v9 >= 0 )
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this[10] + 2) + 40LL))(*((_QWORD *)this[10] + 2));
      v14 = *((_QWORD *)v8 + 2);
      v15 = -1;
      v16 = 0;
      v39 = v14;
      if ( LauncherShortcutCount > 0 )
      {
        do
        {
          LauncherShortcutByIndex = CCacheInstance::GetLauncherShortcutByIndex(v8, v16);
          v19 = LauncherShortcutByIndex;
          *(_QWORD *)v47 = LauncherShortcutByIndex;
          if ( *((_DWORD *)LauncherShortcutByIndex + 3) == v18 )
            v20 = 0LL;
          else
            v20 = (const ITEMIDLIST *)(v14 + *((unsigned int *)LauncherShortcutByIndex + 3));
          if ( *((_DWORD *)LauncherShortcutByIndex + 2) == v18 )
            v21 = 0LL;
          else
            v21 = v14 + *((unsigned int *)LauncherShortcutByIndex + 2);
          if ( *(_DWORD *)(v21 + 8) == v18 )
            v22 = 0LL;
          else
            v22 = (const ITEMIDLIST *)(v14 + *(unsigned int *)(v21 + 8));
          v23 = ILCombine(v22, v20);
          v24 = (ITEMIDLIST *)v23;
          if ( (*((_DWORD *)v19 + 19) & 0x20000) == 0 && (*((_BYTE *)v19 + 76) & 4) == 0 && ILIsParent(v5, v23, 1) )
          {
            v49 = 0LL;
            v26 = this[11];
            Microsoft::WRL::ComPtr<IAppResolverDataLayer>::InternalRelease(&v49, v25);
            if ( (*(int (__fastcall **)(CAppResolverCacheManager *, struct IAppResolverDataLayer **))(*(_QWORD *)v26 + 24LL))(
                   v26,
                   &v49) >= 0 )
            {
              v50 = 0LL;
              v41 = *((_QWORD *)v8 + 2);
              if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CShortcutInfo,IShortcutInfo,void const *,CCacheShortcut const * &>(
                          (void **)&v50,
                          &v41,
                          (__int64 *)v47) >= 0 )
              {
                *(_QWORD *)v47 = 0LL;
                Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v47);
                if ( (int)CAppResolver::_CreatePropStoreForLauncherItem(
                            (CAppResolver *)(this - 3),
                            v49,
                            v50,
                            &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                            (void **)v47) >= 0
                  && (int)IPropertyStore_SetIDList(*(__int64 *)v47, (__int64)&PKEY_DelegateIDList, v24) >= 0 )
                {
                  (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)v48 + 40LL))(v48, *(_QWORD *)v47);
                }
                Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v47);
              }
              Microsoft::WRL::ComPtr<IShortcutInfo>::InternalRelease((void **)&v50);
            }
            Microsoft::WRL::ComPtr<IAppResolverDataLayer>::InternalRelease(&v49, v27);
            v5 = a2;
          }
          CoTaskMemFree(v24);
          v14 = v39;
          ++v16;
        }
        while ( v16 < LauncherShortcutCount );
        v15 = -1;
      }
      v28 = (int)ppv;
      v29 = 0;
      for ( i = 0LL; i < v28; v15 = -1 )
      {
        v31 = 0LL;
        if ( i >= 0 && v29 < (int)CCacheInstance::GetDirectoryCount(v8) )
        {
          v32 = *(unsigned int *)(*((_QWORD *)v8 + 4) + 60LL);
          v33 = (_DWORD)v32 == v15 ? 0LL : *((_QWORD *)v8 + 2) + v32;
          if ( *(_DWORD *)(v33 + 4 * i) != v15 )
            v31 = *((_QWORD *)v8 + 2) + *(unsigned int *)(v33 + 4 * i);
        }
        if ( *(_DWORD *)(v31 + 8) == v15 )
          v34 = 0LL;
        else
          v34 = (const ITEMIDLIST *)(v14 + *(unsigned int *)(v31 + 8));
        if ( ILIsParent(a2, v34, 1) )
        {
          ppv = 0LL;
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppv);
          if ( PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv) >= 0 )
          {
            v35 = *(_DWORD *)(v31 + 12) == -1 ? 0LL : v14 + *(unsigned int *)(v31 + 12);
            v45 = v35;
            v44 = 31;
            if ( (*(int (__fastcall **)(void *, const PROPERTYKEY *, __int16 *))(*(_QWORD *)ppv + 48LL))(
                   ppv,
                   &PKEY_ItemNameDisplay,
                   &v44) >= 0 )
            {
              v36 = *(_DWORD *)(v31 + 8) == -1 ? 0LL : (_WORD *)(v39 + *(unsigned int *)(v31 + 8));
              if ( (int)IPropertyStore_SetIDList((__int64)ppv, (__int64)&PKEY_DelegateIDList, v36) >= 0 )
                (*(void (__fastcall **)(void *, void *))(*(_QWORD *)v48 + 40LL))(v48, ppv);
            }
          }
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppv);
        }
        v14 = v39;
        ++v29;
        ++i;
      }
      v37 = (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))v48)(v48, v43, v42);
      v9 = v37;
      if ( v37 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          832LL,
          (__int64)"shell\\shell32\\appresolver.cpp",
          (const char *)(unsigned int)v37);
    }
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v48);
  }
  else
  {
    v9 = -2147024882;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      775LL,
      (__int64)"shell\\shell32\\appresolver.cpp",
      (const char *)0x8007000ELL);
  }
  CTSmartObj<CCacheInstance *,CTSmartPtr_PolicyComplete<CTContainer_PolicyRelease<CCacheInstance>>>::Release(&v51);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher(v52);
  return (unsigned int)v9;
}
