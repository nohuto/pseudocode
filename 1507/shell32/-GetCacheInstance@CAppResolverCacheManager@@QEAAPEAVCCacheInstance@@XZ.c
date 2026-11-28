/*
 * XREFs of ?GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ @ 0x1800C6AF0
 * Callers:
 *     ?GetSqmableNamesForAppID@CAppResolver@@UEAAJPEBGPEAPEAG1@Z @ 0x1800123B0 (-GetSqmableNamesForAppID@CAppResolver@@UEAAJPEBGPEAPEAG1@Z.c)
 *     ?_GetAppIDForShortcutImpl@CAppResolver@@AEAAJPEAUIShellLinkW@@PEAUIShellItem@@PEAPEAG@Z @ 0x180012570 (-_GetAppIDForShortcutImpl@CAppResolver@@AEAAJPEAUIShellLinkW@@PEAUIShellItem@@PEAPEAG@Z.c)
 *     ?GetDataLayerInstance@CAppResolverCacheManager@@UEAAJPEAPEAUIAppResolverDataLayer@@@Z @ 0x1800C7EF0 (-GetDataLayerInstance@CAppResolverCacheManager@@UEAAJPEAPEAUIAppResolverDataLayer@@@Z.c)
 *     ?_GetBestAppIDForProcess@CAppResolver@@AEAAJKPEBGPEAPEAG@Z @ 0x1800D70E0 (-_GetBestAppIDForProcess@CAppResolver@@AEAAJKPEBGPEAPEAG@Z.c)
 *     ?GetShortcutForAppID@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@@Z @ 0x1800D7680 (-GetShortcutForAppID@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@@Z.c)
 *     ?GetBestShortcutAndAppIDForAppPath@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@PEAPEAG@Z @ 0x1800D7860 (-GetBestShortcutAndAppIDForAppPath@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?GetFullListOfAppIDs@CAppResolver@@UEAAJPEAIPEAPEAPEAG@Z @ 0x1800F8CA0 (-GetFullListOfAppIDs@CAppResolver@@UEAAJPEAIPEAPEAPEAG@Z.c)
 *     ?EnumItems@CAppResolver@@UEAAJW4START_MENU_APP_ITEMS_FLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1800F8E80 (-EnumItems@CAppResolver@@UEAAJW4START_MENU_APP_ITEMS_FLAGS@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetStartMenuMFUList@CStartMenuMFU@@QEAAJIPEAPEAUIEnumStartMenuItem@@PEAPEAUIEnumString@@PEAU_FILETIME@@@Z @ 0x1800FA320 (-GetStartMenuMFUList@CStartMenuMFU@@QEAAJIPEAPEAUIEnumStartMenuItem@@PEAPEAUIEnumString@@PEAU_FI.c)
 *     ?RegisterShortcutHotKeys@CAppResolverCacheManager@@QEAAXXZ @ 0x180139AC4 (-RegisterShortcutHotKeys@CAppResolverCacheManager@@QEAAXXZ.c)
 *     ?ScanFoldersAndCreateNewCache@CAppResolverCacheBuilder@@QEAAJPEAVCAppResolverCacheManager@@IPEBUROOTSCANINFO@@W4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x180140E34 (-ScanFoldersAndCreateNewCache@CAppResolverCacheBuilder@@QEAAJPEAVCAppResolverCacheManager@@IPEBU.c)
 *     ?IsCacheMatchingLanguage@CAppResolver@@UEAAJPEAH@Z @ 0x1801558C0 (-IsCacheMatchingLanguage@CAppResolver@@UEAAJPEAH@Z.c)
 *     ?EnumCachedItems@CAppResolver@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x1805971D0 (-EnumCachedItems@CAppResolver@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetLauncherAppIDForItem@CAppResolver@@UEAAJPEAUIShellItem@@PEAPEAG@Z @ 0x180597A70 (-GetLauncherAppIDForItem@CAppResolver@@UEAAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?SetPinToStartOnDiscovery@CAppResolver@@UEAAJPEBG0@Z @ 0x180597FB0 (-SetPinToStartOnDiscovery@CAppResolver@@UEAAJPEBG0@Z.c)
 *     ?_CanPinAppImpl@CAppResolver@@AEAAJPEAUIShellItem@@PEAUIShellLinkW@@@Z @ 0x1805981AC (-_CanPinAppImpl@CAppResolver@@AEAAJPEAUIShellItem@@PEAUIShellLinkW@@@Z.c)
 *     ?ResolveStoreCategories@CAppResolverCacheManager@@QEAAJXZ @ 0x1805A1EA0 (-ResolveStoreCategories@CAppResolverCacheManager@@QEAAJXZ.c)
 * Callees:
 *     ??_GCCacheInstance@@AEAAPEAXI@Z @ 0x1800A5FC4 (--_GCCacheInstance@@AEAAPEAXI@Z.c)
 *     ?Release@CCacheInstance@@QEAAJXZ @ 0x1800A5FF0 (-Release@CCacheInstance@@QEAAJXZ.c)
 *     ?LoadCache@CCacheInstance@@QEAAJPEAUIMemoryMappedCacheMgr@@@Z @ 0x1800A6ADC (-LoadCache@CCacheInstance@@QEAAJPEAUIMemoryMappedCacheMgr@@@Z.c)
 *     ?Create@AppResolverTelemetry@@IEAAXXZ @ 0x1800B5A00 (-Create@AppResolverTelemetry@@IEAAXXZ.c)
 *     SHRegSetDWORDW @ 0x1800B7220 (SHRegSetDWORDW.c)
 *     ?AppResolverTraceInfo@@YAXPEBGZZ @ 0x1800C6A2C (-AppResolverTraceInfo@@YAXPEBGZZ.c)
 *     ?_InitializeMemoryMappedCache@CAppResolverCacheManager@@AEAAJXZ @ 0x1800C7AEC (-_InitializeMemoryMappedCache@CAppResolverCacheManager@@AEAAJXZ.c)
 *     ?InitHeap@CCacheInstance@@QEAAJPEAUIMemoryMappedCache@@@Z @ 0x1800F9D88 (-InitHeap@CCacheInstance@@QEAAJPEAUIMemoryMappedCache@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??$ARCManager_CommittingNewAppResolverCache@AEAJ@AppResolverTelemetry@@SAXAEAJ@Z @ 0x18012927C (--$ARCManager_CommittingNewAppResolverCache@AEAJ@AppResolverTelemetry@@SAXAEAJ@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     atexit @ 0x18015722C (atexit.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1801EFE34 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ARCManager_InvalidCacheDetected@AEAKAEBK_N_N@AppResolverTelemetry@@SAXAEAKAEBK$$QEA_N2@Z @ 0x18059FEF4 (--$ARCManager_InvalidCacheDetected@AEAKAEBK_N_N@AppResolverTelemetry@@SAXAEAKAEBK$$QEA_N2@Z.c)
 */

struct CCacheInstance *__fastcall CAppResolverCacheManager::GetCacheInstance(CAppResolverCacheManager *this)
{
  DWORD CurrentThreadId; // esi
  unsigned __int64 v3; // r8
  _QWORD *v4; // rcx
  signed __int64 *v5; // rbx
  signed __int64 v6; // rax
  _RTL_CRITICAL_SECTION *v7; // rbx
  __int64 v8; // r15
  _QWORD *v9; // rax
  __int64 v10; // rax
  int v11; // eax
  CCacheInstance *v12; // rsi
  __int64 v13; // r12
  int v14; // r14d
  int v15; // eax
  CCacheInstance *v16; // rax
  int inited; // eax
  struct IMemoryMappedCache *v18; // r12
  __int64 v19; // rsi
  __int64 v20; // r14
  unsigned int v21; // eax
  _DWORD *v22; // rcx
  _DWORD *v23; // rdx
  _QWORD *v24; // rax
  volatile signed __int32 *v25; // rax
  _QWORD *v26; // rdx
  _QWORD *v27; // rax
  int v29; // [rsp+28h] [rbp-49h] BYREF
  int v30; // [rsp+2Ch] [rbp-45h] BYREF
  struct IMemoryMappedCache *v31; // [rsp+30h] [rbp-41h] BYREF
  LPVOID Context; // [rsp+38h] [rbp-39h] BYREF
  unsigned int v33; // [rsp+40h] [rbp-31h] BYREF
  BOOL fPending; // [rsp+44h] [rbp-2Dh] BYREF
  int v35; // [rsp+48h] [rbp-29h] BYREF
  const char *v36; // [rsp+50h] [rbp-21h]
  void *Block; // [rsp+58h] [rbp-19h]
  char v38; // [rsp+60h] [rbp-11h]
  _QWORD v39[2]; // [rsp+68h] [rbp-9h] BYREF
  __int64 v40; // [rsp+78h] [rbp+7h]
  DWORD v41; // [rsp+80h] [rbp+Fh]
  int *v42; // [rsp+88h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  if ( (`AppResolverTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `AppResolverTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit(`AppResolverTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`AppResolverTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_180717400;
    qword_180717400[0] = &Shell32Logging::`vftable';
    AppResolverTelemetry::Create((AppResolverTelemetry *)qword_180717400);
    InitOnceComplete(&`AppResolverTelemetry::Instance'::`2'::wrapper, 0, qword_180717400);
  }
  v38 = 0;
  v35 = 0;
  v36 = "ARCM_GetCacheInstance";
  v39[1] = Context;
  v42 = &v35;
  Block = 0LL;
  v39[0] = 0LL;
  v40 = 0LL;
  v41 = 0;
  CurrentThreadId = GetCurrentThreadId();
  v3 = CurrentThreadId % 0x14uLL;
  v4 = (_QWORD *)wil::details::g_threadFailureCallbacks[v3];
  v5 = &wil::details::g_threadFailureCallbacks[v3];
  if ( v4 )
  {
    while ( *((_DWORD *)v4 + 2) != CurrentThreadId )
    {
      v4 = (_QWORD *)v4[2];
      if ( !v4 )
        goto LABEL_8;
    }
  }
  else
  {
LABEL_8:
    v4 = malloc(0x18uLL);
    if ( v4 )
    {
      *v4 = 0LL;
      *((_DWORD *)v4 + 2) = CurrentThreadId;
      v4[2] = 0LL;
      _m_prefetchw(v5);
      do
      {
        v6 = *v5;
        v4[2] = *v5;
      }
      while ( v6 != _InterlockedCompareExchange64(v5, (signed __int64)v4, v6) );
    }
    else
    {
      v4 = 0LL;
    }
  }
  v39[0] = v4;
  if ( v4 )
  {
    v40 = *v4;
    *v4 = v39;
    v41 = GetCurrentThreadId();
  }
  v7 = (_RTL_CRITICAL_SECTION *)((char *)this + 176);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 176));
  v8 = 0LL;
  if ( !*((_QWORD *)this + 48) )
  {
    v9 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v9 )
    {
      *(_DWORD *)v9 = 1;
      v9[1] = 0LL;
      v9[2] = 0LL;
      *((_DWORD *)v9 + 6) = 0;
      *((_BYTE *)v9 + 28) = 0;
    }
    else
    {
      v9 = 0LL;
    }
    *((_QWORD *)this + 48) = v9;
  }
  v10 = *((_QWORD *)this + 48);
  if ( v10 )
  {
    if ( !*(_QWORD *)(v10 + 8) )
    {
      v11 = CAppResolverCacheManager::_InitializeMemoryMappedCache(this);
      if ( v11 >= 0 )
        CCacheInstance::LoadCache(*((CCacheInstance **)this + 48), *((struct IMemoryMappedCacheMgr **)this + 47));
      else
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x539,
          (unsigned int)"shell\\shell32\\appresolvercache.cpp",
          (const char *)(unsigned int)v11,
          v29);
      goto LABEL_53;
    }
    v12 = 0LL;
    v13 = *(_QWORD *)(v10 + 8);
    v14 = -2147467259;
    if ( !v13 )
      goto LABEL_38;
    v15 = (*(__int64 (__fastcall **)(_QWORD, __int64, struct IMemoryMappedCache **))(**((_QWORD **)this + 47) + 32LL))(
            *((_QWORD *)this + 47),
            v13,
            &v31);
    v14 = v15;
    if ( v15 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x5AD,
        (unsigned int)"shell\\shell32\\appresolvercache.cpp",
        (const char *)(unsigned int)v15,
        v29);
    if ( !v14 )
    {
      v14 = -2147024882;
      v16 = (CCacheInstance *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
      v12 = v16;
      if ( !v16 )
      {
LABEL_34:
        v12 = 0LL;
        goto LABEL_35;
      }
      *(_DWORD *)v16 = 1;
      *((_QWORD *)v16 + 1) = 0LL;
      *((_QWORD *)v16 + 2) = 0LL;
      *((_DWORD *)v16 + 6) = 0;
      *((_BYTE *)v16 + 28) = 0;
      inited = CCacheInstance::InitHeap(v16, v31);
      v14 = inited;
      if ( inited < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x5B5,
          (unsigned int)"shell\\shell32\\appresolvercache.cpp",
          (const char *)(unsigned int)inited,
          v29);
      if ( v14 < 0 )
      {
        CCacheInstance::`scalar deleting destructor'(v12);
        goto LABEL_34;
      }
    }
LABEL_35:
    v18 = v31;
    v31 = 0LL;
    if ( v18 )
      (*(void (__fastcall **)(struct IMemoryMappedCache *))(*(_QWORD *)v18 + 16LL))(v18);
    if ( v14 >= 0 )
    {
LABEL_39:
      if ( !v14 )
      {
        v30 = CCacheInstance::Release(*((CCacheInstance **)this + 48));
        AppResolverTelemetry::ARCManager_CommittingNewAppResolverCache<long &>(&v30);
        *((_QWORD *)this + 48) = v12;
LABEL_52:
        v7 = (_RTL_CRITICAL_SECTION *)((char *)this + 176);
        goto LABEL_53;
      }
      v19 = *((_QWORD *)this + 48);
      v20 = *(_QWORD *)(v19 + 8);
      if ( v20 )
      {
        v21 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v20 + 56LL))(*(_QWORD *)(v19 + 8));
        v33 = v21;
        if ( !v21 || v21 >= *(_DWORD *)(*(_QWORD *)(v19 + 32) + 12LL) )
        {
          v22 = *(_DWORD **)(v19 + 32);
          v33 = v22[3];
          if ( *v22 == 11316224 && v22[2] == 26 )
            goto LABEL_52;
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x609,
            (unsigned int)"shell\\shell32\\appresolvercache.cpp",
            (const char *)0x80004005LL,
            v29);
        }
        SHRegSetDWORDW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\StateStore",
          L"ResetCache",
          1);
        v23 = *(_DWORD **)(v19 + 32);
        BYTE1(v29) = v23[2] == 26;
        LOBYTE(v29) = *v23 == 11316224;
        ((void (__fastcall *)(unsigned int *, _DWORD *, int *, char *))AppResolverTelemetry::ARCManager_InvalidCacheDetected<unsigned long &,unsigned long const &,bool,bool>)(
          &v33,
          v23 + 3,
          &v29,
          (char *)&v29 + 1);
        AppResolverTraceInfo((wchar_t *)L"-ARC: Detected invalid cache. Will force rebuilding cache.");
      }
      CCacheInstance::Release(*((CCacheInstance **)this + 48));
      v24 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v24 )
      {
        *(_DWORD *)v24 = 1;
        v24[1] = 0LL;
        v24[2] = 0LL;
        *((_DWORD *)v24 + 6) = 0;
        *((_BYTE *)v24 + 28) = 0;
      }
      else
      {
        v24 = 0LL;
      }
      *((_QWORD *)this + 48) = v24;
      goto LABEL_52;
    }
LABEL_38:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x543,
      (unsigned int)"shell\\shell32\\appresolvercache.cpp",
      (const char *)(unsigned int)v14,
      v29);
    goto LABEL_39;
  }
LABEL_53:
  v25 = (volatile signed __int32 *)*((_QWORD *)this + 48);
  if ( v25 )
  {
    v8 = *((_QWORD *)this + 48);
    _InterlockedIncrement(v25);
  }
  LeaveCriticalSection(v7);
  if ( v41 )
  {
    if ( v41 != GetCurrentThreadId() )
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x76D,
        (unsigned int)"internal\\sdk\\inc\\wil\\result.h",
        (const char *)0x8007029CLL,
        v29);
    v26 = (_QWORD *)v39[0];
    v41 = 0;
    v27 = *(_QWORD **)v39[0];
    if ( *(_QWORD *)v39[0] )
    {
      while ( v27 != v39 )
      {
        v26 = v27 + 2;
        v39[0] = v27 + 2;
        v27 = (_QWORD *)v27[2];
        if ( !v27 )
          goto LABEL_63;
      }
      *v26 = v40;
    }
LABEL_63:
    v39[0] = 0LL;
  }
  if ( v38 )
    free(Block);
  return (struct CCacheInstance *)v8;
}
