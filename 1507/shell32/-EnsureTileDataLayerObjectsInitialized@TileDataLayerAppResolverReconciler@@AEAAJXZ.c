/*
 * XREFs of ?EnsureTileDataLayerObjectsInitialized@TileDataLayerAppResolverReconciler@@AEAAJXZ @ 0x18004C474
 * Callers:
 *     ?GetTileForAppId@TileDataLayerAppResolverReconciler@@UEAAJPEBGPEAPEAUITileInfo@@@Z @ 0x18014F130 (-GetTileForAppId@TileDataLayerAppResolverReconciler@@UEAAJPEBGPEAPEAUITileInfo@@@Z.c)
 *     ?Reconcile@TileDataLayerAppResolverReconciler@@UEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverDataLayerManager@@W4ReconciliationFlags@@@Z @ 0x1801525A0 (-Reconcile@TileDataLayerAppResolverReconciler@@UEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverD.c)
 *     sub_1805AD960 @ 0x1805AD960 (sub_1805AD960.c)
 *     sub_1805AE668 @ 0x1805AE668 (sub_1805AE668.c)
 *     sub_1805AF238 @ 0x1805AF238 (sub_1805AF238.c)
 *     ?AllRanksHaveChanged@TileDataLayerAppResolverReconciler@@UEAAJXZ @ 0x1805AFDB0 (-AllRanksHaveChanged@TileDataLayerAppResolverReconciler@@UEAAJXZ.c)
 *     ?OnAppUpdated@TileDataLayerAppResolverReconciler@@UEAAJPEBGPEAUIShortcutInfo@@@Z @ 0x1805B18B0 (-OnAppUpdated@TileDataLayerAppResolverReconciler@@UEAAJPEBGPEAUIShortcutInfo@@@Z.c)
 * Callees:
 *     ??4?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18004DA94 (--4-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UITilePropertyInfo@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18004DB9C (--4-$ComPtr@UITilePropertyInfo@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18004DC00 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800B30F0 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18026C8AC (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockSharedTraits@HandleTraits.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18055D5DC (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@_ea_18055D5DC.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::EnsureTileDataLayerObjectsInitialized(
        TileDataLayerAppResolverReconciler *this)
{
  __int64 v2; // rax
  unsigned int v3; // ebx
  __int64 v5; // rdi
  int v6; // eax
  __int64 v7; // rdi
  __int64 v8; // rdx
  PSRWLOCK SRWLock; // [rsp+20h] [rbp-30h] BYREF
  __int64 v10; // [rsp+28h] [rbp-28h] BYREF
  __int64 v11; // [rsp+30h] [rbp-20h] BYREF
  __int64 v12; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  v12 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockShared((char *)this + 112, &SRWLock);
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::operator=(&v12, (char *)this + 120);
  Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=(&v10, (char *)this + 128);
  Microsoft::WRL::ComPtr<ITilePropertyInfo>::operator=(&v11, (char *)this + 136);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&SRWLock);
  if ( !v12 )
  {
    v5 = *((_QWORD *)this + 18);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v12);
    v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 24LL))(v5, &v12);
    v3 = v6;
    if ( v6 < 0 )
    {
      v8 = 416LL;
      goto LABEL_23;
    }
    v2 = v10;
    goto LABEL_8;
  }
  v2 = v10;
  if ( !v10 )
    goto LABEL_9;
  if ( !v11 )
  {
LABEL_8:
    if ( v2 )
    {
LABEL_10:
      if ( v11
        || (Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v11),
            v6 = VE_CreateApplicationInformation(L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App", &v11),
            v3 = v6,
            v6 >= 0) )
      {
        wil::srwlock::lock_exclusive((char *)this + 112, &SRWLock);
        if ( !*((_QWORD *)this + 15) )
          Microsoft::WRL::ComPtr<IVisualElementEnumerator>::operator=((char *)this + 120, &v12);
        if ( !*((_QWORD *)this + 16) )
          Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=((char *)this + 128, &v10);
        if ( !*((_QWORD *)this + 17) )
          Microsoft::WRL::ComPtr<ITilePropertyInfo>::operator=((char *)this + 136, &v11);
        if ( SRWLock )
          ReleaseSRWLockExclusive(SRWLock);
        goto LABEL_4;
      }
      v8 = 426LL;
LABEL_23:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v8,
        (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
        (const char *)(unsigned int)v6,
        (int)SRWLock);
      goto LABEL_5;
    }
LABEL_9:
    v7 = *((_QWORD *)this + 18);
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v10);
    v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 32LL))(v7, &v10);
    v3 = v6;
    if ( v6 < 0 )
    {
      v8 = 421LL;
      goto LABEL_23;
    }
    goto LABEL_10;
  }
LABEL_4:
  v3 = 0;
LABEL_5:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v11);
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v10);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v12);
  return v3;
}
