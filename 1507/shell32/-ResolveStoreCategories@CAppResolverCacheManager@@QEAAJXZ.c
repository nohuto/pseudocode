/*
 * XREFs of ?ResolveStoreCategories@CAppResolverCacheManager@@QEAAJXZ @ 0x1805A1EA0
 * Callers:
 *     ?ScanFoldersAndCreateNewCache@CAppResolverCacheBuilder@@QEAAJPEAVCAppResolverCacheManager@@IPEBUROOTSCANINFO@@W4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x180140E34 (-ScanFoldersAndCreateNewCache@CAppResolverCacheBuilder@@QEAAJPEAVCAppResolverCacheManager@@IPEBU.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAVCCacheInstance@@V?$CTSmartPtr_PolicyComplete@V?$CTContainer_PolicyRelease@VCCacheInstance@@@@@@@@QEAAXXZ @ 0x1800A5FA0 (-Release@-$CTSmartObj@PEAVCCacheInstance@@V-$CTSmartPtr_PolicyComplete@V-$CTContainer_PolicyRele.c)
 *     ?GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ @ 0x1800C6AF0 (-GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ.c)
 *     ?GetLauncherShortcutByIndex@CCacheInstance@@QEBAPEBVCCacheShortcut@@H@Z @ 0x1800F9C78 (-GetLauncherShortcutByIndex@CCacheInstance@@QEBAPEBVCCacheShortcut@@H@Z.c)
 *     ?GetLauncherShortcutCount@CCacheInstance@@QEBAHXZ @ 0x1800F9CC8 (-GetLauncherShortcutCount@CCacheInstance@@QEBAHXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImeCompatibleChangedSink@@@@@@QEAAXXZ @ 0x1801379B0 (-RemoveAll@-$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUII.c)
 *     ?LogonOptimizationPermitted@@YA_NW4LogonOptimizationFlags@@_N@Z @ 0x180146BBC (-LogonOptimizationPermitted@@YA_NW4LogonOptimizationFlags@@_N@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Add@AEBQEAUAssociationElement@@@?$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAssociationElement@@@@@@QEAAJAEBQEAUAssociationElement@@PEA_K@Z @ 0x1805A0648 (--$_Add@AEBQEAUAssociationElement@@@-$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V-$CTPoli.c)
 */

__int64 __fastcall CAppResolverCacheManager::ResolveStoreCategories(CAppResolverCacheManager *this)
{
  struct CCacheInstance *CacheInstance; // rax
  CCacheInstance *v3; // rbx
  __int64 v4; // r14
  int v5; // esi
  int v6; // edi
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  int LauncherShortcutCount; // r12d
  const struct CCacheShortcut *LauncherShortcutByIndex; // rax
  int v12; // r11d
  __int64 v13; // rcx
  int v14; // eax
  unsigned int v15; // r14d
  int v16; // eax
  __int64 v17; // r9
  __int64 v18; // rdx
  __int64 v20; // [rsp+20h] [rbp-40h] BYREF
  __int64 v21; // [rsp+28h] [rbp-38h] BYREF
  __int64 v22; // [rsp+30h] [rbp-30h]
  __int64 v23; // [rsp+38h] [rbp-28h]
  __int64 v24; // [rsp+40h] [rbp-20h]
  CCacheInstance *v25; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  CacheInstance = CAppResolverCacheManager::GetCacheInstance(this);
  v25 = CacheInstance;
  v3 = CacheInstance;
  if ( !CacheInstance )
  {
    v5 = -2147024882;
    v18 = 592LL;
    v17 = 2147942414LL;
    goto LABEL_21;
  }
  v4 = *((_QWORD *)CacheInstance + 2);
  v5 = 0;
  v6 = 0;
  LauncherShortcutCount = CCacheInstance::GetLauncherShortcutCount(CacheInstance);
  do
  {
    if ( v6 >= LauncherShortcutCount )
      break;
    LauncherShortcutByIndex = CCacheInstance::GetLauncherShortcutByIndex(v3, v6);
    if ( LauncherShortcutByIndex )
    {
      if ( (*((_BYTE *)LauncherShortcutByIndex + 76) & 4) != 0 && *((_DWORD *)LauncherShortcutByIndex + 5) != v12 )
      {
        v13 = v4 + *((unsigned int *)LauncherShortcutByIndex + 5);
        if ( v13 )
        {
          if ( (*(_DWORD *)(v13 + 84) == v12 || !(v4 + *(unsigned int *)(v13 + 84))) && *(_DWORD *)(v13 + 72) != v12 )
          {
            v20 = v4 + *(unsigned int *)(v13 + 72);
            if ( v20 )
            {
              v14 = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_Add<AssociationElement * const &>(
                      &v21,
                      &v20);
              v5 = v14;
              if ( v14 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  609LL,
                  (__int64)"shell\\shell32\\appresolvercache.cpp",
                  (const char *)(unsigned int)v14);
            }
          }
        }
      }
    }
    ++v6;
  }
  while ( v5 >= 0 );
  if ( v5 >= 0 )
  {
    v15 = v22;
    if ( v22 )
    {
      if ( !LogonOptimizationPermitted(4, v7, v8, v9) )
      {
        v16 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 108) + 24LL))(
                *((_QWORD *)this + 108),
                v15,
                v21);
        if ( v16 < 0 )
        {
          v17 = (unsigned int)v16;
          v18 = 619LL;
LABEL_21:
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            v18,
            (__int64)"shell\\shell32\\appresolvercache.cpp",
            (const char *)v17);
        }
      }
    }
  }
  CTSmartObj<CCacheInstance *,CTSmartPtr_PolicyComplete<CTContainer_PolicyRelease<CCacheInstance>>>::Release(&v25);
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)&v21);
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)&v21);
  return (unsigned int)v5;
}
