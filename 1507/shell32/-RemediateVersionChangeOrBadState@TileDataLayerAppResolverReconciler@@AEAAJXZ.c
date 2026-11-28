/*
 * XREFs of ?RemediateVersionChangeOrBadState@TileDataLayerAppResolverReconciler@@AEAAJXZ @ 0x1805B36D8
 * Callers:
 *     ?ReconcileAppResolver@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverDataLayerManager@@@Z @ 0x1805B2B88 (-ReconcileAppResolver@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUIA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x1800ABA78 (--1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@@Z @ 0x1800ABAC8 (--0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV-$ComPtr@UITileViewInformation@@@WRL@Mi.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?GetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewUintProperty@2@PEAI@Z @ 0x180152F08 (-GetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewUintProperty@2@PEAI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$EnumerateAllTiles@V_lambda_984fda7701ac9b0436ed9013d3025b9c_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@V_lambda_984fda7701ac9b0436ed9013d3025b9c_@@@Z @ 0x1805AA0C0 (--$EnumerateAllTiles@V_lambda_984fda7701ac9b0436ed9013d3025b9c_@@@OneCoreDataHelper_ea_1805AA0C0.c)
 *     ??$TAR_NewVersionOrFailedConsistency@AEAIAEBI@AppResolverTelemetry@@SAXAEAIAEBI@Z @ 0x1805ACB0C (--$TAR_NewVersionOrFailedConsistency@AEAIAEBI@AppResolverTelemetry@@SAXAEAIAEBI@Z.c)
 *     ?PerformConsistencyCheck@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileViewInformation@@@Z @ 0x1805B1D04 (-PerformConsistencyCheck@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileViewInformation@@@Z.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::RemediateVersionChangeOrBadState(
        TileDataLayerAppResolverReconciler *this)
{
  __int64 v1; // rdi
  int v3; // eax
  unsigned int v4; // ebx
  _DWORD *v5; // rbx
  int v6; // eax
  BOOL SecuritySet[4]; // [rsp+20h] [rbp-91h] BYREF
  int v9; // [rsp+30h] [rbp-81h]
  int v10; // [rsp+34h] [rbp-7Dh]
  struct ITileViewInformation *v11[2]; // [rsp+38h] [rbp-79h] BYREF
  _BYTE v12[176]; // [rsp+48h] [rbp-69h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  v1 = *((_QWORD *)this + 15);
  v11[0] = 0LL;
  SecuritySet[2] = -1357569415;
  SecuritySet[3] = 1121719616;
  v9 = -362308704;
  v10 = 119227209;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v11);
  v3 = (*(__int64 (__fastcall **)(__int64, BOOL *, struct ITileViewInformation **))(*(_QWORD *)v1 + 64LL))(
         v1,
         &SecuritySet[2],
         v11);
  v4 = v3;
  if ( v3 >= 0 )
  {
    TileDataLayerItemWrappers::TDLViewInfoHelper::TDLViewInfoHelper(
      (TileDataLayerItemWrappers::TDLViewInfoHelper *)v12,
      v11);
    v5 = (_DWORD *)((char *)this + 80);
    if ( (int)TileDataLayerItemWrappers::TDLViewInfoHelper::GetProperty((__int64)v12, 0) < 0 )
      *v5 = 0;
    if ( *v5 >= 4u && (int)TileDataLayerAppResolverReconciler::PerformConsistencyCheck(this, v11[0]) >= 0
      || (AppResolverTelemetry::TAR_NewVersionOrFailedConsistency<unsigned int &,unsigned int const &>((__int64)this + 80),
          v6 = OneCoreDataHelpers::EnumerateAllTiles<_lambda_984fda7701ac9b0436ed9013d3025b9c_>((__int64)v11[0], this),
          v4 = v6,
          v6 >= 0) )
    {
      v4 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x168,
        (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
        (const char *)(unsigned int)v6);
    }
    TileDataLayerItemWrappers::TDLViewInfoHelper::~TDLViewInfoHelper((TileDataLayerItemWrappers::TDLViewInfoHelper *)v12);
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x155,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v3);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v11);
  return v4;
}
