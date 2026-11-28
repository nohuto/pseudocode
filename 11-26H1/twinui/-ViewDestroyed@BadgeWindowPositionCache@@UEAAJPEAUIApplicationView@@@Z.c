/*
 * XREFs of ?ViewDestroyed@BadgeWindowPositionCache@@UEAAJPEAUIApplicationView@@@Z @ 0x1801DD160
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180017300 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??1?$data_control@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ @ 0x1800F5330 (--1-$data_control@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@@@wi.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@V?$_Uhash_compare@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@5@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@7@$0A@@std@@@std@@QEAA_KAEBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@Z @ 0x1801DD8C0 (-erase@-$_Hash@V-$_Umap_traits@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosit.c)
 *     ?lock@?$locked_struct@UThreadSafeData@BadgeWindowPositionCache@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA?AV?$data_control@UThreadSafeData@BadgeWindowPositionCache@@UFeature_AlwaysEnabled@details@wil@@@2@XZ @ 0x1801DD9A8 (-lock@-$locked_struct@UThreadSafeData@BadgeWindowPositionCache@@UFeature_AlwaysEnabled@details@w.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall BadgeWindowPositionCache::ViewDestroyed(BadgeWindowPositionCache *this, struct IApplicationView *a2)
{
  __int64 v3; // rbx
  _BYTE v5[24]; // [rsp+20h] [rbp-18h] BYREF
  struct IApplicationView *v6; // [rsp+40h] [rbp+8h] BYREF

  v3 = *(_QWORD *)wil::locked_struct<BadgeWindowPositionCache::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::lock(
                    (char *)this + 16,
                    v5);
  v6 = a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v6);
  std::_Hash<std::_Umap_traits<Microsoft::WRL::ComPtr<IApplicationView>,BadgeWindowPositionCache::PersistedBadgePosition,std::_Uhash_compare<Microsoft::WRL::ComPtr<IApplicationView>,std::hash<Microsoft::WRL::ComPtr<IApplicationView>>,std::equal_to<Microsoft::WRL::ComPtr<IApplicationView>>>,std::allocator<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,BadgeWindowPositionCache::PersistedBadgePosition>>,0>>::erase(
    v3 + 64,
    &v6);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v6);
  wil::data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>((__int64)v5);
  return 0LL;
}
