/*
 * XREFs of ?OnInstallFinished@TileDataLayerAppResolverReconciler@@UEAAJPEAUITileInfo@@@Z @ 0x180007240
 * Callers:
 *     ?OnLifecycleEvent@TileDataLayerListener@@AEAAJPEAUIApplicationLifecycleEvent@@@Z @ 0x180006678 (-OnLifecycleEvent@TileDataLayerListener@@AEAAJPEAUIApplicationLifecycleEvent@@@Z.c)
 * Callees:
 *     ?StartActivity@TAR_OnInstallFinished@AppResolverTelemetry@@QEAAXXZ @ 0x180007750 (-StartActivity@TAR_OnInstallFinished@AppResolverTelemetry@@QEAAXXZ.c)
 *     ??1TAR_OnInstallFinished@AppResolverTelemetry@@QEAA@XZ @ 0x180007814 (--1TAR_OnInstallFinished@AppResolverTelemetry@@QEAA@XZ.c)
 *     ?SendChangeNotify@AppsFolderManager@@UEAAJPEBG@Z @ 0x180007840 (-SendChangeNotify@AppsFolderManager@@UEAAJPEBG@Z.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x180007ECC (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x180007F04 (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x180042D28 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x180042E30 (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ?Instance@AppResolverTelemetry@@KAPEAV1@XZ @ 0x1800452E4 (-Instance@AppResolverTelemetry@@KAPEAV1@XZ.c)
 *     ?GetAppUserModelId@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z @ 0x18004D018 (-GetAppUserModelId@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18026C8AC (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockSharedTraits@HandleTraits.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18055D5DC (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@_ea_18055D5DC.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::OnInstallFinished(
        TileDataLayerAppResolverReconciler *this,
        struct ITileInfo *a2)
{
  struct AppResolverTelemetry *v4; // rax
  int AppUserModelId; // eax
  unsigned int v6; // ebx
  AppsFolderManager *v7; // rbx
  int (*v8)(AppsFolderManager *__hidden, const unsigned __int16 *); // rdi
  int v9; // eax
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  int v13[4]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v14[80]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v15; // [rsp+80h] [rbp-80h] BYREF
  __int64 v16; // [rsp+88h] [rbp-78h]
  __int64 v17; // [rsp+90h] [rbp-70h]
  _QWORD v18[40]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+F8h]

  v4 = AppResolverTelemetry::Instance();
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
    v18,
    *((_QWORD *)v4 + 1),
    "TAR_OnInstallFinished");
  v18[0] = &AppResolverTelemetry::TAR_OnInstallFinished::`vftable';
  AppResolverTelemetry::TAR_OnInstallFinished::StartActivity((AppResolverTelemetry::TAR_OnInstallFinished *)v18);
  Microsoft::WRL::Wrappers::SRWLock::LockShared((char *)this + 56, v13);
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
    (TileDataLayerItemWrappers::TDLTileInfoHelper *)v14,
    a2);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v15);
  v16 = -1LL;
  v17 = -1LL;
  AppUserModelId = TileDataLayerItemWrappers::TDLTileInfoHelper::GetAppUserModelId(
                     (TileDataLayerItemWrappers::TDLTileInfoHelper *)v14,
                     &v15);
  v6 = AppUserModelId;
  if ( AppUserModelId < 0 )
  {
    v11 = (unsigned int)AppUserModelId;
    v12 = 2168LL;
LABEL_10:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v12,
      (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)v11,
      v13[0]);
    goto LABEL_6;
  }
  v7 = (AppsFolderManager *)*((_QWORD *)this + 16);
  v8 = *(int (**)(AppsFolderManager *__hidden, const unsigned __int16 *))(*(_QWORD *)v7 + 24LL);
  if ( v8 == AppsFolderManager::SendChangeNotify )
    v9 = AppsFolderManager::SendChangeNotify(v7, v15);
  else
    v9 = ((__int64 (__fastcall *)(AppsFolderManager *, unsigned __int16 *))v8)(v7, v15);
  v6 = v9;
  if ( v9 < 0 )
  {
    v11 = (unsigned int)v9;
    v12 = 2169LL;
    goto LABEL_10;
  }
  wil::ActivityBase<1,35184372088832,5>::Stop(v18, 0LL);
  v6 = 0;
LABEL_6:
  TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v14);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v15);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(v13);
  AppResolverTelemetry::TAR_OnInstallFinished::~TAR_OnInstallFinished((AppResolverTelemetry::TAR_OnInstallFinished *)v18);
  return v6;
}
