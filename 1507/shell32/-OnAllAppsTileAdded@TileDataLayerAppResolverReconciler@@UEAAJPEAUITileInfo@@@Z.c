/*
 * XREFs of ?OnAllAppsTileAdded@TileDataLayerAppResolverReconciler@@UEAAJPEAUITileInfo@@@Z @ 0x1805B1690
 * Callers:
 *     <none>
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x180042BA0 (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x180042D28 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x180042E30 (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ??1?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x180042ED4 (--1-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     ?Instance@AppResolverTelemetry@@KAPEAV1@XZ @ 0x1800452E4 (-Instance@AppResolverTelemetry@@KAPEAV1@XZ.c)
 *     ?AddToRecentView@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z @ 0x18004BDA0 (-AddToRecentView@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18026C8AC (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockSharedTraits@HandleTraits.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18055D5DC (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@_ea_18055D5DC.c)
 *     ?SetRecentTimeIfMaterialChange@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@_N@Z @ 0x1805B483C (-SetRecentTimeIfMaterialChange@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@_N@Z.c)
 *     ?StartActivity@TAR_OnAllAppsTileAdded@AppResolverTelemetry@@QEAAXXZ @ 0x1805B4C04 (-StartActivity@TAR_OnAllAppsTileAdded@AppResolverTelemetry@@QEAAXXZ.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::OnAllAppsTileAdded(RTL_SRWLOCK *this, struct ITileInfo *a2)
{
  struct AppResolverTelemetry *v4; // rax
  int v5; // eax
  int v6; // eax
  RTL_SRWLOCK *v8[2]; // [rsp+20h] [rbp-168h] BYREF
  _QWORD v9[40]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  v4 = AppResolverTelemetry::Instance();
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
    (__int64)v9,
    *((_QWORD *)v4 + 1),
    (__int64)"TAR_OnAllAppsTileAdded");
  v9[0] = &AppResolverTelemetry::TAR_OnAllAppsTileAdded::`vftable';
  AppResolverTelemetry::TAR_OnAllAppsTileAdded::StartActivity((AppResolverTelemetry::TAR_OnAllAppsTileAdded *)v9);
  Microsoft::WRL::Wrappers::SRWLock::LockShared(this + 7, v8);
  v5 = TileDataLayerAppResolverReconciler::AddToRecentView((TileDataLayerAppResolverReconciler *)&this[-7], a2);
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2147LL,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v5);
  v6 = TileDataLayerAppResolverReconciler::SetRecentTimeIfMaterialChange(
         (TileDataLayerAppResolverReconciler *)&this[-7],
         a2,
         1);
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2148LL,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v6);
  wil::ActivityBase<1,35184372088832,5>::Stop((__int64)v9, 0);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(v8);
  v9[0] = &AppResolverTelemetry::TAR_OnAllAppsTileAdded::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy(v9);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)v9);
  return 0LL;
}
