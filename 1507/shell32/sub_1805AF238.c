/*
 * XREFs of sub_1805AF238 @ 0x1805AF238
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_f385ddefac1db8a100c26f94a506d106_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1805B44E0 (-Run@-$CTaskWrapper@V_lambda_f385ddefac1db8a100c26f94a506d106_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?UpdateJumpList@TileDataLayerAppResolverReconciler@@AEAAJPEBG@Z @ 0x18004BB40 (-UpdateJumpList@TileDataLayerAppResolverReconciler@@AEAAJPEBG@Z.c)
 *     ?EnsureTileDataLayerObjectsInitialized@TileDataLayerAppResolverReconciler@@AEAAJXZ @ 0x18004C474 (-EnsureTileDataLayerObjectsInitialized@TileDataLayerAppResolverReconciler@@AEAAJXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18026C8AC (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockSharedTraits@HandleTraits.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18055D5DC (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@_ea_18055D5DC.c)
 */

__int64 __fastcall sub_1805AF238(RTL_SRWLOCK **a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdx
  int updated; // eax
  RTL_SRWLOCK *v7[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = TileDataLayerAppResolverReconciler::EnsureTileDataLayerObjectsInitialized((TileDataLayerAppResolverReconciler *)*a1);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 1848LL;
LABEL_7:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v4,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v2);
    goto LABEL_11;
  }
  v2 = (*(__int64 (__fastcall **)(PVOID))(*(_QWORD *)(*a1)[11].Ptr + 64LL))((*a1)[11].Ptr);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 1849LL;
    goto LABEL_7;
  }
  v2 = (*(__int64 (__fastcall **)(PVOID))(*(_QWORD *)(*a1)[13].Ptr + 64LL))((*a1)[13].Ptr);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 1850LL;
    goto LABEL_7;
  }
  Microsoft::WRL::Wrappers::SRWLock::LockShared(*a1 + 14, v7);
  updated = TileDataLayerAppResolverReconciler::UpdateJumpList(
              (TileDataLayerAppResolverReconciler *)*a1,
              (const unsigned __int16 *)a1[1]);
  v3 = updated;
  if ( updated < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x73D,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)updated);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(v7);
LABEL_11:
  CoTaskMemFree(a1[1]);
  return v3;
}
