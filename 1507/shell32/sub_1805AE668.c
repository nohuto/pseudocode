/*
 * XREFs of sub_1805AE668 @ 0x1805AE668
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_8d40057c39f84bdd0dbb4a8bd2fe99ce_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1805B44D0 (-Run@-$CTaskWrapper@V_lambda_8d40057c39f84bdd0dbb4a8bd2fe99ce_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x180042D28 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ?EnsureTileDataLayerObjectsInitialized@TileDataLayerAppResolverReconciler@@AEAAJXZ @ 0x18004C474 (-EnsureTileDataLayerObjectsInitialized@TileDataLayerAppResolverReconciler@@AEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800B30F0 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@$$QEAV01@_N@Z @ 0x180154650 (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@$$QEAV01@_N@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??1TAR_OnServiceFailureOccured@AppResolverTelemetry@@QEAA@XZ @ 0x1805AD0C0 (--1TAR_OnServiceFailureOccured@AppResolverTelemetry@@QEAA@XZ.c)
 */

__int64 __fastcall sub_1805AE668(TileDataLayerAppResolverReconciler **a1, __int64 a2, __int64 a3, const char *a4)
{
  RTL_SRWLOCK *v5; // rcx
  int v6; // eax
  unsigned int v7; // ebx
  PSRWLOCK SRWLock; // [rsp+20h] [rbp-168h] BYREF
  _QWORD v10[40]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
    (struct wil::details::IFailureCallback *)v10,
    (__int64)(a1 + 2),
    *(_DWORD *)a1[8] == 1,
    a4);
  v5 = (RTL_SRWLOCK *)((char *)*a1 + 112);
  v10[0] = &AppResolverTelemetry::TAR_OnServiceFailureOccured::`vftable';
  wil::srwlock::lock_exclusive(v5, &SRWLock);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)*a1 + 15);
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)*a1 + 16);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)*a1 + 17);
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  v6 = TileDataLayerAppResolverReconciler::EnsureTileDataLayerObjectsInitialized(*a1);
  v7 = v6;
  if ( v6 >= 0 )
  {
    wil::ActivityBase<1,35184372088832,5>::Stop((__int64)v10, 0);
    v7 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x183,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v6);
  }
  AppResolverTelemetry::TAR_OnServiceFailureOccured::~TAR_OnServiceFailureOccured((AppResolverTelemetry::TAR_OnServiceFailureOccured *)v10);
  return v7;
}
