/*
 * XREFs of ?GetBestShortcutAndAppIDForAppPath@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@PEAPEAG@Z @ 0x1800D7860
 * Callers:
 *     ?GetAppIDForWindow@CAppResolver@@UEAAJPEAUHWND__@@PEAPEAGPEAH22@Z @ 0x1800D7CE0 (-GetAppIDForWindow@CAppResolver@@UEAAJPEAUHWND__@@PEAPEAGPEAH22@Z.c)
 *     ?GetAppIDForProcess@CAppResolver@@UEAAJKPEAPEAGPEAH11@Z @ 0x1800D8800 (-GetAppIDForProcess@CAppResolver@@UEAAJKPEAPEAGPEAH11@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031318 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     SHCreateItemFromIDList @ 0x180048EB0 (SHCreateItemFromIDList.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x180078554 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     DPA_InsertPtr @ 0x1800A5B10 (DPA_InsertPtr.c)
 *     ??_GCCacheInstance@@AEAAPEAXI@Z @ 0x1800A5FC4 (--_GCCacheInstance@@AEAAPEAXI@Z.c)
 *     sub_1800A85D8 @ 0x1800A85D8 (sub_1800A85D8.c)
 *     ?_GetBestShortcut@CCacheAppInfo@@AEBAPEBVCCacheShortcut@@PEBXPEAPEBU?$OFFSET@VCCacheShortcut@@@@W4GetBestShortcutType@1@@Z @ 0x1800AAE40 (-_GetBestShortcut@CCacheAppInfo@@AEBAPEBVCCacheShortcut@@PEBXPEAPEBU-$OFFSET@VCCacheShortcut@@@@.c)
 *     ?Create@AppResolverTelemetry@@IEAAXXZ @ 0x1800B5A00 (-Create@AppResolverTelemetry@@IEAAXXZ.c)
 *     ?CreateFullIDList@AppResolverCacheHelpers@@YAQEAU_ITEMIDLIST_ABSOLUTE@@PEBVCCacheShortcut@@PEBX@Z @ 0x1800BA500 (-CreateFullIDList@AppResolverCacheHelpers@@YAQEAU_ITEMIDLIST_ABSOLUTE@@PEBVCCacheShortcut@@PEBX@.c)
 *     ?GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ @ 0x1800C6AF0 (-GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ.c)
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x1800DB470 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     atexit @ 0x18015722C (atexit.c)
 *     ?Destroy@?$CDPA_Base@$$CBVCCacheShortcut@@V?$CTContainer_PolicyUnOwned@$$CBVCCacheShortcut@@@@@@QEAAHXZ @ 0x1801E87AC (-Destroy@-$CDPA_Base@$$CBVCCacheShortcut@@V-$CTContainer_PolicyUnOwned@$$CBVCCacheShortcut@@@@@@.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1801EFE34 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     HRESULTFromLastErrorError @ 0x1805581E4 (HRESULTFromLastErrorError.c)
 */

__int64 __fastcall CAppResolver::GetBestShortcutAndAppIDForAppPath(
        CAppResolverCacheManager **this,
        const unsigned __int16 *a2,
        struct IShellItem **a3,
        unsigned __int16 **a4)
{
  DWORD CurrentThreadId; // ebx
  unsigned __int64 v8; // r8
  _QWORD *v9; // rcx
  signed __int64 *v10; // rsi
  HANDLE ProcessHeap; // rbx
  struct _DPA *v12; // rax
  struct CCacheInstance *CacheInstance; // rax
  const void *v14; // r8
  struct CCacheInstance *v15; // r14
  const struct CCacheShortcut *v16; // r13
  __int64 v17; // rax
  int v18; // ecx
  int v19; // r15d
  __int64 v20; // rsi
  __int64 v21; // rbx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rcx
  __int64 v26; // rdi
  __int64 v27; // rax
  const WCHAR *v28; // rcx
  struct _DPA *v29; // rbx
  const struct _ITEMID_CHILD **v30; // rax
  AppResolverCacheHelpers **v31; // rax
  AppResolverCacheHelpers *v32; // rbx
  __int64 v33; // rax
  char *v34; // rax
  __int64 v35; // rcx
  const unsigned __int16 *v36; // rdi
  unsigned __int64 v37; // rbx
  unsigned __int16 **v38; // r13
  unsigned __int64 v39; // rsi
  unsigned __int16 *v40; // rax
  void *v41; // r8
  __int64 v42; // rcx
  __int64 v43; // rcx
  unsigned int v44; // edi
  _QWORD *v45; // rax
  _QWORD *v46; // rcx
  void *BestShortcut; // rax
  signed __int64 v49; // rax
  const ITEMIDLIST *FullIDList; // rax
  ITEMIDLIST *v51; // rsi
  __int64 v52; // rdx
  __int64 v53; // r9
  HRESULT v54; // eax
  int bIgnoreCase; // [rsp+28h] [rbp-E0h]
  struct _DPA *lpMem; // [rsp+48h] [rbp-C0h]
  struct _DPA *v59; // [rsp+60h] [rbp-A8h] BYREF
  LPCWCH lpString2; // [rsp+68h] [rbp-A0h]
  LPVOID Context; // [rsp+70h] [rbp-98h] BYREF
  const struct _ITEMID_CHILD **v62[3]; // [rsp+78h] [rbp-90h] BYREF
  int v63; // [rsp+90h] [rbp-78h]
  BOOL fPending; // [rsp+A0h] [rbp-68h] BYREF
  int v65; // [rsp+A8h] [rbp-60h] BYREF
  const char *v66; // [rsp+B0h] [rbp-58h]
  void *Block; // [rsp+B8h] [rbp-50h]
  char v68; // [rsp+C0h] [rbp-48h]
  _QWORD v69[2]; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v70; // [rsp+D8h] [rbp-30h]
  DWORD v71; // [rsp+E0h] [rbp-28h]
  int *v72; // [rsp+E8h] [rbp-20h]
  __int64 v73; // [rsp+F8h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+150h] [rbp+48h]

  lpString2 = a2;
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
  v68 = 0;
  v65 = 0;
  v66 = "AppResolver_GetBestShortcutAndAppIDForAppPath";
  v69[1] = Context;
  v72 = &v65;
  Block = 0LL;
  v69[0] = 0LL;
  v70 = 0LL;
  v71 = 0;
  CurrentThreadId = GetCurrentThreadId();
  v8 = CurrentThreadId % 0x14uLL;
  v9 = (_QWORD *)wil::details::g_threadFailureCallbacks[v8];
  v10 = &wil::details::g_threadFailureCallbacks[v8];
  if ( v9 )
  {
    while ( *((_DWORD *)v9 + 2) != CurrentThreadId )
    {
      v9 = (_QWORD *)v9[2];
      if ( !v9 )
        goto LABEL_76;
    }
  }
  else
  {
LABEL_76:
    v9 = malloc(0x18uLL);
    if ( v9 )
    {
      *v9 = 0LL;
      *((_DWORD *)v9 + 2) = CurrentThreadId;
      v9[2] = 0LL;
      _m_prefetchw(v10);
      do
      {
        v49 = *v10;
        v9[2] = *v10;
      }
      while ( v49 != _InterlockedCompareExchange64(v10, (signed __int64)v9, v49) );
    }
    else
    {
      v9 = 0LL;
    }
  }
  v69[0] = v9;
  if ( v9 )
  {
    v70 = *v9;
    *v9 = v69;
    v71 = GetCurrentThreadId();
  }
  if ( a3 )
    *a3 = 0LL;
  if ( a4 )
    *a4 = 0LL;
  ProcessHeap = GetProcessHeap();
  v12 = (struct _DPA *)HeapAlloc(ProcessHeap, 8u, 0x20uLL);
  lpMem = v12;
  if ( v12 )
  {
    *((_DWORD *)v12 + 7) = 8;
    *((_QWORD *)v12 + 2) = ProcessHeap;
  }
  else
  {
    v12 = 0LL;
    lpMem = 0LL;
  }
  v59 = v12;
  if ( !v12 )
  {
    v44 = -2147024882;
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x4CF,
      (__int64)"shell\\shell32\\appresolver.cpp",
      (const char *)0x8007000ELL);
LABEL_93:
    if ( lpMem && !IsProcessShutdownInProgress() )
      CDPA_Base<CCacheShortcut const,CTContainer_PolicyUnOwned<CCacheShortcut const>>::Destroy(&v59);
    goto LABEL_61;
  }
  CacheInstance = CAppResolverCacheManager::GetCacheInstance(this[12]);
  v15 = CacheInstance;
  if ( !CacheInstance )
  {
    v44 = -2147024882;
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x4D1,
      (__int64)"shell\\shell32\\appresolver.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_93;
  }
  v16 = (const struct CCacheShortcut *)*((_QWORD *)CacheInstance + 2);
  v17 = *((_QWORD *)CacheInstance + 4);
  if ( v17 )
    v18 = *(_DWORD *)(v17 + 40);
  else
    v18 = 0;
  v19 = 0;
  v20 = v18;
  v21 = 0LL;
  while ( v21 < v20 )
  {
    v22 = *((_QWORD *)v15 + 2);
    v23 = *(unsigned int *)(*((_QWORD *)v15 + 4) + 36LL);
    if ( (_DWORD)v23 == -1 )
      v24 = 0LL;
    else
      v24 = v22 + v23;
    v25 = *(unsigned int *)(v24 + 4 * v21);
    if ( (_DWORD)v25 == -1 )
      v26 = 0LL;
    else
      v26 = v22 + v25;
    v27 = *(unsigned int *)(v26 + 16);
    if ( (_DWORD)v27 == -1 )
      v28 = 0LL;
    else
      v28 = (const WCHAR *)((char *)v16 + v27);
    if ( CompareStringOrdinal(v28, -1, lpString2, -1, 1) != 2 )
      goto LABEL_30;
    BestShortcut = (void *)CCacheAppInfo::_GetBestShortcut(v26, (__int64)v16, 0LL, 1);
    if ( !BestShortcut )
      goto LABEL_30;
    if ( DPA_InsertPtr(lpMem, 0x7FFFFFFF, BestShortcut) == -1 )
    {
      v19 = -2147024882;
LABEL_30:
      ++v21;
      if ( v19 < 0 )
        goto LABEL_87;
    }
    else
    {
      v19 = 0;
      ++v21;
    }
  }
  v29 = lpMem;
  v19 = -2147467259;
  if ( *(int *)lpMem <= 0 )
  {
LABEL_74:
    v38 = a4;
    goto LABEL_50;
  }
  v19 = 0;
  if ( CAppResolver::s_SortShortcutsForBestShortcut )
  {
    v63 = *(_DWORD *)lpMem;
    v30 = (const struct _ITEMID_CHILD **)*((_QWORD *)lpMem + 1);
    v62[1] = (const struct _ITEMID_CHILD **)CAppResolver::s_SortShortcutsForBestShortcut;
    v62[0] = v30;
    v62[2] = (const struct _ITEMID_CHILD **)v15;
    sub_1800A85D8(v62);
  }
  v31 = (AppResolverCacheHelpers **)*((_QWORD *)lpMem + 1);
  v32 = *v31;
  if ( a3 )
  {
    FullIDList = (const ITEMIDLIST *)AppResolverCacheHelpers::CreateFullIDList(*v31, v16, v14);
    v51 = (ITEMIDLIST *)FullIDList;
    if ( FullIDList )
    {
      v54 = SHCreateItemFromIDList(FullIDList, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)a3);
      v44 = v54;
      if ( v54 >= 0 )
      {
        CoTaskMemFree(v51);
        goto LABEL_37;
      }
      v53 = (unsigned int)v54;
      v52 = 1266LL;
    }
    else
    {
      v44 = -2147024882;
      v52 = 1265LL;
      v53 = 2147942414LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v52,
      (__int64)"shell\\shell32\\appresolver.cpp",
      (const char *)v53);
    goto LABEL_93;
  }
LABEL_37:
  if ( !a4 )
  {
LABEL_87:
    v29 = lpMem;
    goto LABEL_74;
  }
  v33 = *((unsigned int *)v32 + 4);
  if ( (_DWORD)v33 == -1 )
    v34 = 0LL;
  else
    v34 = (char *)v16 + v33;
  v35 = *((unsigned int *)v34 + 6);
  if ( (_DWORD)v35 == -1 )
    v36 = 0LL;
  else
    v36 = (const unsigned __int16 *)((char *)v16 + v35);
  v37 = -1LL;
  do
    ++v37;
  while ( v36[v37] );
  v38 = a4;
  v39 = v37 + 1;
  *a4 = 0LL;
  if ( v37 + 1 < v37 )
  {
    v19 = -2147024362;
    goto LABEL_102;
  }
  *a4 = 0LL;
  v73 = (v39 * (unsigned __int128)2uLL) >> 64;
  if ( is_mul_ok(v39, 2uLL) )
  {
    v40 = (unsigned __int16 *)CoTaskMemAlloc(2 * v39);
    *a4 = v40;
    if ( v40 )
    {
      StringCchCopyNExW(v40, v37 + 1, v36, v37, 0LL, 0LL, 0x300u);
      goto LABEL_48;
    }
    v19 = -2147024882;
LABEL_102:
    if ( a3 )
      SafeRelease<IShellItemArray>((__int64 *)a3);
  }
  else
  {
    v19 = -2147024362;
LABEL_48:
    if ( v19 < 0 )
      goto LABEL_102;
  }
  v29 = lpMem;
LABEL_50:
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v15, 0xFFFFFFFF) == 1 )
    CCacheInstance::`scalar deleting destructor'(v15);
  v41 = (void *)*((_QWORD *)v29 + 1);
  if ( (!v41 || HeapFree(*((HANDLE *)v29 + 2), 0, v41) || (int)HRESULTFromLastErrorError(v42) >= 0)
    && !HeapFree(*((HANDLE *)v29 + 2), 0, v29) )
  {
    HRESULTFromLastErrorError(v43);
  }
  if ( v19 >= 0 && v38 && !*v38 )
    v19 = -2147467259;
  v44 = v19;
LABEL_61:
  if ( v71 )
  {
    if ( v71 != GetCurrentThreadId() )
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x76D,
        (unsigned int)"internal\\sdk\\inc\\wil\\result.h",
        (const char *)0x8007029CLL,
        bIgnoreCase);
    v45 = (_QWORD *)v69[0];
    v71 = 0;
    v46 = *(_QWORD **)v69[0];
    if ( *(_QWORD *)v69[0] )
    {
      while ( v46 != v69 )
      {
        v45 = v46 + 2;
        v69[0] = v46 + 2;
        v46 = (_QWORD *)v46[2];
        if ( !v46 )
          goto LABEL_67;
      }
      *v45 = v70;
    }
LABEL_67:
    v69[0] = 0LL;
  }
  if ( v68 )
    free(Block);
  return v44;
}
