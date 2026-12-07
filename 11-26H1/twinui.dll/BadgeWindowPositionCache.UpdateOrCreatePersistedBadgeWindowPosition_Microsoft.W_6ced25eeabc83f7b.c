/*
 * XREFs of ??$UpdateOrCreatePersistedBadgeWindowPosition@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@BadgeWindowPositionCache@@AEAAJAEAV?$unordered_map@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@U?$hash@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@7@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@7@@std@@AEBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@II@Z
 * Callers:
 *     ?PersistBadgeOffsetForView@BadgeWindowPositionCache@@UEAAJPEAUIApplicationView@@IW4PersistPositionFlags@@@Z
 * Callees:
 *     ??$?0AEBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@$0A@@?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@QEAA@AEBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@$$QEAVPersistedBadgePosition@BadgeWindowPositionCache@@@Z
 *     ??$emplace@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@?$_Hash@V?$_Umap_traits@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@V?$_Uhash_compare@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@5@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@7@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@1@@Z
 *     ??C?$_List_iterator@V?$_List_val@U?$_List_simple_types@UViewSizeConstraintsPair@@@std@@@std@@@std@@QEBAPEAUViewSizeConstraintsPair@@XZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall BadgeWindowPositionCache::UpdateOrCreatePersistedBadgeWindowPosition<Microsoft::WRL::ComPtr<IApplicationView>>(
        __int64 a1,
        float *a2,
        __int64 *a3,
        unsigned int a4,
        unsigned int a5)
{
  unsigned int v7; // edi
  const char *v8; // r9
  __int64 v9; // rax
  __int64 result; // rax
  __int64 v11[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v12; // [rsp+30h] [rbp-18h] BYREF
  char v13; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned __int64 v15; // [rsp+50h] [rbp+8h] BYREF

  v7 = a5;
  v15 = __PAIR64__(a4, a5);
  std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,BadgeWindowPositionCache::PersistedBadgePosition>::pair<Microsoft::WRL::ComPtr<IApplicationView> const,BadgeWindowPositionCache::PersistedBadgePosition>(
    v11,
    a3,
    (__int64 *)&v15);
  try
  {
    std::_Hash<std::_Umap_traits<Microsoft::WRL::ComPtr<IApplicationView>,BadgeWindowPositionCache::PersistedBadgePosition,std::_Uhash_compare<Microsoft::WRL::ComPtr<IApplicationView>,std::hash<Microsoft::WRL::ComPtr<IApplicationView>>,std::equal_to<Microsoft::WRL::ComPtr<IApplicationView>>>,std::allocator<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,BadgeWindowPositionCache::PersistedBadgePosition>>,0>>::emplace<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,BadgeWindowPositionCache::PersistedBadgePosition>>(
      a2,
      (__int64)&v12,
      v11);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v11);
    if ( !v13 )
    {
      v9 = std::_List_iterator<std::_List_val<std::_List_simple_types<ViewSizeConstraintsPair>>>::operator->(&v12);
      *(_DWORD *)(v9 + 12) = a4;
      *(_DWORD *)(v9 + 8) = v7;
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xA2,
                           (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowpositioncache.cpp",
                           v8);
  }
  return result;
}
