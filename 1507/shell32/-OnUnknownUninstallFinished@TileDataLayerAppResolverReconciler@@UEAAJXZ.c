/*
 * XREFs of ?OnUnknownUninstallFinished@TileDataLayerAppResolverReconciler@@UEAAJXZ @ 0x180007390
 * Callers:
 *     <none>
 * Callees:
 *     ?FindAndSetMostRecentTime@TileDataLayerAppResolverReconciler@@AEAAJXZ @ 0x1800074D0 (-FindAndSetMostRecentTime@TileDataLayerAppResolverReconciler@@AEAAJXZ.c)
 *     ?StartActivity@TAR_OnUnknownUninstallFinished@AppResolverTelemetry@@QEAAXXZ @ 0x1800085B0 (-StartActivity@TAR_OnUnknownUninstallFinished@AppResolverTelemetry@@QEAAXXZ.c)
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x180042BA0 (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x180042D28 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x180042E30 (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ??1?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x180042ED4 (--1-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     ?Instance@AppResolverTelemetry@@KAPEAV1@XZ @ 0x1800452E4 (-Instance@AppResolverTelemetry@@KAPEAV1@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18026C8AC (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockSharedTraits@HandleTraits.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18055D5DC (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@_ea_18055D5DC.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::OnUnknownUninstallFinished(
        TileDataLayerAppResolverReconciler *this)
{
  struct AppResolverTelemetry *v2; // rax
  int v3; // eax
  char *v4; // rsi
  int v5; // eax
  int v7[4]; // [rsp+20h] [rbp-168h] BYREF
  _QWORD v8[40]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  v2 = AppResolverTelemetry::Instance();
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
    v8,
    *((_QWORD *)v2 + 1),
    "TAR_OnUnknownUninstallFinished");
  v8[0] = &AppResolverTelemetry::TAR_OnUnknownUninstallFinished::`vftable';
  AppResolverTelemetry::TAR_OnUnknownUninstallFinished::StartActivity((AppResolverTelemetry::TAR_OnUnknownUninstallFinished *)v8);
  Microsoft::WRL::Wrappers::SRWLock::LockShared((char *)this + 56, v7);
  v3 = TileDataLayerAppResolverReconciler::FindAndSetMostRecentTime((TileDataLayerAppResolverReconciler *)((char *)this - 56));
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x882,
      (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v3,
      v7[0]);
  if ( this == (TileDataLayerAppResolverReconciler *)56 )
    v4 = 0LL;
  else
    v4 = (char *)this - 24;
  v5 = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 15) + 24LL))(*((_QWORD *)this + 15), v4);
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x883,
      (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v5,
      v7[0]);
  wil::ActivityBase<1,35184372088832,5>::Stop(v8, 0LL);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(v7);
  v8[0] = &AppResolverTelemetry::TAR_OnUnknownUninstallFinished::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy(v8);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>(v8);
  return 0LL;
}
