/*
 * XREFs of ?AllRanksHaveChanged@TileDataLayerAppResolverReconciler@@UEAAJXZ @ 0x1805AFDB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x180042D28 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x180042E30 (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ?Instance@AppResolverTelemetry@@KAPEAV1@XZ @ 0x1800452E4 (-Instance@AppResolverTelemetry@@KAPEAV1@XZ.c)
 *     ?EnsureTileDataLayerObjectsInitialized@TileDataLayerAppResolverReconciler@@AEAAJXZ @ 0x18004C474 (-EnsureTileDataLayerObjectsInitialized@TileDataLayerAppResolverReconciler@@AEAAJXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18026C8AC (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockSharedTraits@HandleTraits.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18055D5DC (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@_ea_18055D5DC.c)
 *     ??$EnumerateAllAppsListTiles@V_lambda_ffa61a8f0bc0aa0a75c3cddd308de6a9_@@@OneCoreDataHelpers@@YAJPEAUIVisualElementEnumerator@@V_lambda_ffa61a8f0bc0aa0a75c3cddd308de6a9_@@@Z @ 0x1805A8F38 (--$EnumerateAllAppsListTiles@V_lambda_ffa61a8f0bc0aa0a75c3cddd308de6a9_@@@OneCoreDataHelpers@@YA.c)
 *     ??1TAR_AllRanksHaveChanged@AppResolverTelemetry@@QEAA@XZ @ 0x1805AD068 (--1TAR_AllRanksHaveChanged@AppResolverTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@TAR_AllRanksHaveChanged@AppResolverTelemetry@@QEAAXXZ @ 0x1805B4A7C (-StartActivity@TAR_AllRanksHaveChanged@AppResolverTelemetry@@QEAAXXZ.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::AllRanksHaveChanged(TileDataLayerAppResolverReconciler *this)
{
  struct AppResolverTelemetry *v2; // rax
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  int v6; // eax
  RTL_SRWLOCK *v8[2]; // [rsp+20h] [rbp-168h] BYREF
  _QWORD v9[40]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  v2 = AppResolverTelemetry::Instance();
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
    (__int64)v9,
    *((_QWORD *)v2 + 1),
    (__int64)"TAR_AllRanksHaveChanged");
  v9[0] = &AppResolverTelemetry::TAR_AllRanksHaveChanged::`vftable';
  AppResolverTelemetry::TAR_AllRanksHaveChanged::StartActivity((AppResolverTelemetry::TAR_AllRanksHaveChanged *)v9);
  v3 = TileDataLayerAppResolverReconciler::EnsureTileDataLayerObjectsInitialized((TileDataLayerAppResolverReconciler *)((char *)this - 48));
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 1788LL;
LABEL_5:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v5,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v3);
    goto LABEL_10;
  }
  v3 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 5) + 64LL))(*((_QWORD *)this + 5));
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 1789LL;
    goto LABEL_5;
  }
  Microsoft::WRL::Wrappers::SRWLock::LockShared((RTL_SRWLOCK *)this + 8, v8);
  v6 = OneCoreDataHelpers::EnumerateAllAppsListTiles<_lambda_ffa61a8f0bc0aa0a75c3cddd308de6a9_>(
         *((_QWORD *)this + 9),
         (__int64)this - 48);
  v4 = v6;
  if ( v6 >= 0 )
  {
    wil::ActivityBase<1,35184372088832,5>::Stop((__int64)v9, 0);
    v4 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x78B,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v6);
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x700,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)v4);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(v8);
LABEL_10:
  AppResolverTelemetry::TAR_AllRanksHaveChanged::~TAR_AllRanksHaveChanged((AppResolverTelemetry::TAR_AllRanksHaveChanged *)v9);
  return v4;
}
