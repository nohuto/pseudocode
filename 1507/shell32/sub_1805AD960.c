/*
 * XREFs of sub_1805AD960 @ 0x1805AD960
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_683510cd4b90c59efb0800e208c67f18_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1805B44C0 (-Run@-$CTaskWrapper@V_lambda_683510cd4b90c59efb0800e208c67f18_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?UpdateRelevanceForItem@TileDataLayerAppResolverReconciler@@AEAAJPEBGPEAUITileInfo@@_N@Z @ 0x180006F68 (-UpdateRelevanceForItem@TileDataLayerAppResolverReconciler@@AEAAJPEBGPEAUITileInfo@@_N@Z.c)
 *     ?EnsureTileDataLayerObjectsInitialized@TileDataLayerAppResolverReconciler@@AEAAJXZ @ 0x18004C474 (-EnsureTileDataLayerObjectsInitialized@TileDataLayerAppResolverReconciler@@AEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18026C8AC (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockSharedTraits@HandleTraits.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18055D5DC (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@_ea_18055D5DC.c)
 */

__int64 __fastcall sub_1805AD960(RTL_SRWLOCK **a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdx
  TileDataLayerAppResolverReconciler *v5; // rax
  __int64 v6; // rdi
  int updated; // eax
  __int64 v8; // rdx
  RTL_SRWLOCK *v10; // [rsp+20h] [rbp-28h] BYREF
  struct ITileInfo *v11; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = TileDataLayerAppResolverReconciler::EnsureTileDataLayerObjectsInitialized((TileDataLayerAppResolverReconciler *)*a1);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(PVOID))(*(_QWORD *)(*a1)[11].Ptr + 64LL))((*a1)[11].Ptr);
    v3 = v2;
    if ( v2 < 0 )
    {
      v4 = 1812LL;
      goto LABEL_5;
    }
    Microsoft::WRL::Wrappers::SRWLock::LockShared(*a1 + 14, &v10);
    v5 = (TileDataLayerAppResolverReconciler *)*a1;
    v11 = 0LL;
    v6 = *((_QWORD *)v5 + 11);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v11);
    if ( (*(int (__fastcall **)(__int64, RTL_SRWLOCK *, struct ITileInfo **))(*(_QWORD *)v6 + 40LL))(v6, a1[1], &v11) >= 0
      || (Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v11),
          updated = (*((__int64 (__fastcall **)(RTL_SRWLOCK *, RTL_SRWLOCK *, struct ITileInfo **))(*a1)[4].Ptr + 4))(
                      *a1 + 4,
                      a1[1],
                      &v11),
          v3 = updated,
          updated >= 0) )
    {
      updated = TileDataLayerAppResolverReconciler::UpdateRelevanceForItem(
                  (TileDataLayerAppResolverReconciler *)*a1,
                  (const unsigned __int16 *)a1[1],
                  v11,
                  0);
      v3 = updated;
      if ( updated >= 0 )
      {
        v3 = 0;
        goto LABEL_13;
      }
      v8 = 1820LL;
    }
    else
    {
      v8 = 1818LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v8,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)updated);
LABEL_13:
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v11);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v10);
    goto LABEL_14;
  }
  v4 = 1811LL;
LABEL_5:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v4,
    (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
    (const char *)(unsigned int)v2);
LABEL_14:
  CoTaskMemFree(a1[1]);
  return v3;
}
