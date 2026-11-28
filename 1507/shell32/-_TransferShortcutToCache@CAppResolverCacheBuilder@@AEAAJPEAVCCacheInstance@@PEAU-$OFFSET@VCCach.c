/*
 * XREFs of ?_TransferShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEAVCCacheInstance@@PEAU?$OFFSET@VCCacheDir@@@@W4ShortcutInfoRootType@@PEBVCCacheShortcut@@@Z @ 0x1800F7F38
 * Callers:
 *     ?_CopyRootFromPreviousCache@CAppResolverCacheBuilder@@AEAAJPEAVCCacheInstance@@PEAUIShellFolder@@PEBVCCacheRoot@@PEAU?$OFFSET@VCCacheDir@@@@W4ShortcutInfoRootType@@@Z @ 0x1800F7C74 (-_CopyRootFromPreviousCache@CAppResolverCacheBuilder@@AEAAJPEAVCCacheInstance@@PEAUIShellFolder@.c)
 * Callees:
 *     DSA_InsertItem @ 0x1800A8D60 (DSA_InsertItem.c)
 *     ??$SharedMemAllocObject@VCCacheShortcut@@@@YAJPEAUIMemoryMappedHeap@@PEAU?$OFFSET@VCCacheShortcut@@@@PEAPEAVCCacheShortcut@@@Z @ 0x1800F8B1C (--$SharedMemAllocObject@VCCacheShortcut@@@@YAJPEAUIMemoryMappedHeap@@PEAU-$OFFSET@VCCacheShortcu.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_AddShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAU?$OFFSET@VCCacheDir@@@@W4ShortcutInfoRootType@@PEBGPEAUIShellFolder@@PEBU_ITEMID_CHILD@@PEBVCCacheShortcut@@@Z @ 0x18014021C (-_AddShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAU-$OFFSET@VCCacheDir@.c)
 *     ?CopyFromAnotherInstance@CCacheShortcut@@QEAAJPEBV1@PEBXPEAUIMemoryMappedHeap@@PEAU?$OFFSET@VCCacheDir@@@@@Z @ 0x180142130 (-CopyFromAnotherInstance@CCacheShortcut@@QEAAJPEBV1@PEBXPEAUIMemoryMappedHeap@@PEAU-$OFFSET@VCCa.c)
 *     ?GetCacheDirFolder@AppResolverCacheHelpers@@YAJPEBVCCacheDir@@PEBXPEAPEAUIShellFolder@@@Z @ 0x180144720 (-GetCacheDirFolder@AppResolverCacheHelpers@@YAJPEBVCCacheDir@@PEBXPEAPEAUIShellFolder@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetInstallPathFromDarwinID@CAppResolverLinkParse@@SAJPEBGPEAPEAG@Z @ 0x18059F6CC (-GetInstallPathFromDarwinID@CAppResolverLinkParse@@SAJPEBGPEAPEAG@Z.c)
 *     ?RegisterDarwinLink@AppResolverCacheHelpers@@YAXPEBVCCacheShortcut@@PEBX_N@Z @ 0x1805A1CC0 (-RegisterDarwinLink@AppResolverCacheHelpers@@YAXPEBVCCacheShortcut@@PEBX_N@Z.c)
 */

__int64 __fastcall CAppResolverCacheBuilder::_TransferShortcutToCache(
        __int64 a1,
        __int64 a2,
        const void *a3,
        BOOL a4,
        AppResolverCacheHelpers *a5)
{
  bool v5; // r12
  const struct CCacheShortcut *v6; // r14
  unsigned __int8 v8; // di
  const WCHAR *v9; // rbx
  const WCHAR *v10; // rcx
  WCHAR *v11; // rsi
  struct IShellFolder **v12; // r9
  const struct CCacheDir *v13; // rdx
  AppResolverCacheHelpers *v14; // rcx
  int CacheDirFolder; // eax
  int v16; // esi
  __int64 v17; // rax
  __int64 v18; // rcx
  int v19; // eax
  __int64 v20; // rcx
  int v21; // eax
  int v22; // eax
  int bIgnoreCase; // [rsp+20h] [rbp-50h]
  int bIgnoreCasea; // [rsp+20h] [rbp-50h]
  int bIgnoreCaseb; // [rsp+20h] [rbp-50h]
  __int64 v27; // [rsp+40h] [rbp-30h] BYREF
  int v28[2]; // [rsp+48h] [rbp-28h]
  LPCWCH lpString2; // [rsp+50h] [rbp-20h] BYREF
  int pitem; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  v5 = 0;
  v6 = *(const struct CCacheShortcut **)(a2 + 16);
  pitem = a4;
  *(_QWORD *)v28 = a3;
  v8 = 1;
  v27 = a2;
  if ( *((_DWORD *)a5 + 10) == -1 || !(const struct CCacheShortcut *)((char *)v6 + *((unsigned int *)a5 + 10)) )
    goto LABEL_30;
  v9 = *((_DWORD *)a5 + 13) == -1 ? 0LL : (const WCHAR *)((char *)v6 + *((unsigned int *)a5 + 13));
  lpString2 = 0LL;
  LOBYTE(a3) = 1;
  AppResolverCacheHelpers::RegisterDarwinLink(a5, v6, a3, a4);
  v10 = *((_DWORD *)a5 + 10) == -1 ? 0LL : (const WCHAR *)((char *)v6 + *((unsigned int *)a5 + 10));
  CAppResolverLinkParse::GetInstallPathFromDarwinID(v10, (unsigned __int16 **)&lpString2);
  v11 = (WCHAR *)lpString2;
  if ( (lpString2 == 0LL) == (v9 == 0LL) )
  {
    if ( lpString2 && v9 )
      v5 = CompareStringOrdinal(v9, -1, lpString2, -1, 1) != 2;
  }
  else
  {
    v5 = 1;
  }
  CoTaskMemFree(v11);
  if ( v5 )
  {
    v13 = *(const struct CCacheDir **)(a1 + 48);
    if ( **(_DWORD **)v28 == -1 )
      v14 = 0LL;
    else
      v14 = (const struct CCacheDir *)((char *)v13 + (unsigned int)**(_DWORD **)v28);
    CacheDirFolder = AppResolverCacheHelpers::GetCacheDirFolder(v14, v13, &lpString2, v12);
    v16 = CacheDirFolder;
    if ( CacheDirFolder < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x53B,
        (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
        (const char *)(unsigned int)CacheDirFolder,
        bIgnoreCase);
    if ( v16 >= 0 )
    {
      if ( *((_DWORD *)a5 + 3) == -1 )
        v17 = 0LL;
      else
        v17 = (__int64)v6 + *((unsigned int *)a5 + 3);
      if ( *((_DWORD *)a5 + 15) == -1 )
        v18 = 0LL;
      else
        v18 = (__int64)v6 + *((unsigned int *)a5 + 15);
      v19 = CAppResolverCacheBuilder::_AddShortcutToCache(
              a1,
              v27,
              v28[0],
              pitem,
              v18,
              (__int64)lpString2,
              v17,
              (__int64)a5);
      v16 = v19;
      if ( v19 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x53F,
          (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
          (const char *)(unsigned int)v19,
          bIgnoreCasea);
      (*(void (__fastcall **)(LPCWCH))(*(_QWORD *)lpString2 + 16LL))(lpString2);
    }
  }
  else
  {
LABEL_30:
    v20 = *(_QWORD *)(a1 + 40);
    pitem = -1;
    v21 = SharedMemAllocObject<CCacheShortcut>(v20, &pitem, &v27);
    v16 = v21;
    if ( v21 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x547,
        (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
        (const char *)(unsigned int)v21,
        bIgnoreCase);
    if ( v16 >= 0 )
    {
      v22 = CCacheShortcut::CopyFromAnotherInstance(v27, (_DWORD)a5, (_DWORD)v6, *(_QWORD *)(a1 + 40), *(__int64 *)v28);
      v16 = v22;
      if ( v22 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x54A,
          (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
          (const char *)(unsigned int)v22,
          bIgnoreCaseb);
      if ( v16 >= 0 )
      {
        if ( DSA_InsertItem(*(HDSA *)(a1 + 16), 0x7FFFFFFF, &pitem) != -1 )
          return 0;
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x54F,
          (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
          (const char *)0x8007000ELL,
          bIgnoreCaseb);
        return v8;
      }
    }
  }
  return (unsigned int)v16;
}
