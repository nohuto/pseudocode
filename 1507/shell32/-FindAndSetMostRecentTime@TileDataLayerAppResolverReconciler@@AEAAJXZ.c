/*
 * XREFs of ?FindAndSetMostRecentTime@TileDataLayerAppResolverReconciler@@AEAAJXZ @ 0x1800074D0
 * Callers:
 *     ?OnUnknownUninstallFinished@TileDataLayerAppResolverReconciler@@UEAAJXZ @ 0x180007390 (-OnUnknownUninstallFinished@TileDataLayerAppResolverReconciler@@UEAAJXZ.c)
 * Callees:
 *     ?Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x180006220 (-Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEn.c)
 *     ?SetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewFileTimeProperty@2@U_FILETIME@@@Z @ 0x18000639C (-SetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewFileTimeProperty@2@U_FILETI.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x1800ABA78 (--1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@@Z @ 0x1800ABAC8 (--0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV-$ComPtr@UITileViewInformation@@@WRL@Mi.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$EnumerateAllAppsListTiles@V_lambda_a97ea46a51a8e9680d306112bf37f054_@@@OneCoreDataHelpers@@YAJPEAUIVisualElementEnumerator@@V_lambda_a97ea46a51a8e9680d306112bf37f054_@@@Z @ 0x1805A8E30 (--$EnumerateAllAppsListTiles@V_lambda_a97ea46a51a8e9680d306112bf37f054_@@@OneCoreDataHelpers@@YA.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::FindAndSetMostRecentTime(
        TileDataLayerAppResolverReconciler *this)
{
  __int64 v1; // rdi
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rcx
  int v6; // eax
  __int64 v7; // rdx
  __int64 v9; // rdx
  BOOL SecuritySet_8[4]; // [rsp+28h] [rbp-E0h] BYREF
  BOOL v11[4]; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v12[2]; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v13[176]; // [rsp+58h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+18h]

  v1 = *((_QWORD *)this + 15);
  v12[0] = 0LL;
  *(_QWORD *)v11 = 0x4C1E9035AB7C6B25LL;
  *(_QWORD *)&v11[2] = 0xB7CB36D2D4DBEDA0uLL;
  *(_OWORD *)SecuritySet_8 = *(_OWORD *)v11;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v12);
  v3 = (*(__int64 (__fastcall **)(__int64, BOOL *, _QWORD *))(*(_QWORD *)v1 + 64LL))(v1, SecuritySet_8, v12);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x765,
      (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v3,
      SecuritySet_8[0]);
    goto LABEL_7;
  }
  TileDataLayerItemWrappers::TDLViewInfoHelper::TDLViewInfoHelper((TileDataLayerItemWrappers::TDLViewInfoHelper *)v13);
  v5 = *((_QWORD *)this + 15);
  *(_QWORD *)SecuritySet_8 = this;
  *(_QWORD *)v11 = 0LL;
  *(_QWORD *)&SecuritySet_8[2] = v11;
  v6 = OneCoreDataHelpers::EnumerateAllAppsListTiles<_lambda_a97ea46a51a8e9680d306112bf37f054_>(v5, SecuritySet_8);
  v4 = v6;
  if ( v6 < 0 )
  {
    v9 = 1911LL;
LABEL_12:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v9,
      (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v6,
      SecuritySet_8[0]);
    goto LABEL_6;
  }
  v6 = TileDataLayerItemWrappers::TDLViewInfoHelper::SetProperty((__int64)v13, v7, *(__int64 *)v11);
  v4 = v6;
  if ( v6 < 0 )
  {
    v9 = 1913LL;
    goto LABEL_12;
  }
  v6 = TileDataLayerItemWrappers::TDLViewInfoHelper::Commit(
         (TileDataLayerItemWrappers::TDLViewInfoHelper *)v13,
         *((struct ITileManager **)this + 16),
         *((struct IVisualElementEnumerator **)this + 15));
  v4 = v6;
  if ( v6 < 0 )
  {
    v9 = 1914LL;
    goto LABEL_12;
  }
  v4 = 0;
LABEL_6:
  TileDataLayerItemWrappers::TDLViewInfoHelper::~TDLViewInfoHelper((TileDataLayerItemWrappers::TDLViewInfoHelper *)v13);
LABEL_7:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v12);
  return v4;
}
