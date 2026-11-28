/*
 * XREFs of ?SetRecentTimeIfMaterialChange@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@_N@Z @ 0x1805B483C
 * Callers:
 *     ?CreateTilesForNewApps@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverDataLayerManager@@AEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x1805B0210 (-CreateTilesForNewApps@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUI.c)
 *     ?MoveTileToGraveyard@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z @ 0x1805B12AC (-MoveTileToGraveyard@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z.c)
 *     ?OnAllAppsTileAdded@TileDataLayerAppResolverReconciler@@UEAAJPEAUITileInfo@@@Z @ 0x1805B1690 (-OnAllAppsTileAdded@TileDataLayerAppResolverReconciler@@UEAAJPEAUITileInfo@@@Z.c)
 *     ?OnAllAppsTileRemoved@TileDataLayerAppResolverReconciler@@UEAAJPEAUITileInfo@@@Z @ 0x1805B17B0 (-OnAllAppsTileRemoved@TileDataLayerAppResolverReconciler@@UEAAJPEAUITileInfo@@@Z.c)
 *     ?ResurrectTile@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcutInfo@@@Z @ 0x1805B42D8 (-ResurrectTile@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcutInfo@@@Z.c)
 * Callees:
 *     ?Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x180006220 (-Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEn.c)
 *     ?SetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewFileTimeProperty@2@U_FILETIME@@@Z @ 0x18000639C (-SetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewFileTimeProperty@2@U_FILETI.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x180007ECC (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x180007F04 (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 *     ?GetDateInstalled@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAU_FILETIME@@@Z @ 0x18004C2B4 (-GetDateInstalled@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAU_FILETIME@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x1800ABA78 (--1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@@Z @ 0x1800ABAC8 (--0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV-$ComPtr@UITileViewInformation@@@WRL@Mi.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$EnumerateAllAppsListTiles@V_lambda_7ccfbd4aab082441d248b905afba5fa3_@@@OneCoreDataHelpers@@YAJPEAUIVisualElementEnumerator@@V_lambda_7ccfbd4aab082441d248b905afba5fa3_@@@Z @ 0x1805A8C20 (--$EnumerateAllAppsListTiles@V_lambda_7ccfbd4aab082441d248b905afba5fa3_@@@OneCoreDataHelpers@@YA.c)
 *     ??$_GetSimpleProperty@U_FILETIME@@@TDLViewInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGPEAU_FILETIME@@@Z @ 0x1805DD170 (--$_GetSimpleProperty@U_FILETIME@@@TDLViewInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGPEAU_FI.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::SetRecentTimeIfMaterialChange(
        TileDataLayerAppResolverReconciler *this,
        struct ITileInfo *a2,
        char a3)
{
  __int64 v3; // rdi
  int v7; // eax
  unsigned int v8; // ebx
  TileDataLayerAppResolverReconciler *v9; // rcx
  int DateInstalled; // eax
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  BOOL SecuritySet[4]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v17[80]; // [rsp+30h] [rbp-D0h] BYREF
  BOOL v18[4]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v19; // [rsp+90h] [rbp-70h] BYREF
  FILETIME FileTime2; // [rsp+98h] [rbp-68h] BYREF
  FILETIME FileTime1; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v22[176]; // [rsp+B0h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v3 = *((_QWORD *)this + 15);
  v19 = 0LL;
  v18[0] = -1417909467;
  v18[1] = 1277071413;
  v18[2] = -723784288;
  v18[3] = -1211418926;
  *(_OWORD *)SecuritySet = *(_OWORD *)v18;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v19);
  v7 = (*(__int64 (__fastcall **)(__int64, BOOL *, __int64 *))(*(_QWORD *)v3 + 64LL))(v3, SecuritySet, &v19);
  v8 = v7;
  if ( v7 >= 0 )
  {
    FileTime1 = 0LL;
    TileDataLayerItemWrappers::TDLViewInfoHelper::TDLViewInfoHelper(
      (TileDataLayerItemWrappers::TDLViewInfoHelper *)v22,
      &v19);
    TileDataLayerItemWrappers::TDLViewInfoHelper::_GetSimpleProperty<_FILETIME>(
      v22,
      L"AppResolver_NewestInView",
      &FileTime1);
    TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
      (TileDataLayerItemWrappers::TDLTileInfoHelper *)v17,
      a2);
    FileTime2 = 0LL;
    DateInstalled = TileDataLayerAppResolverReconciler::GetDateInstalled(v9, a2, &FileTime2);
    v8 = DateInstalled;
    if ( DateInstalled < 0 )
    {
      v11 = 1053LL;
LABEL_17:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v11,
        (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
        (const char *)(unsigned int)DateInstalled);
LABEL_19:
      TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v17);
      TileDataLayerItemWrappers::TDLViewInfoHelper::~TDLViewInfoHelper((TileDataLayerItemWrappers::TDLViewInfoHelper *)v22);
      goto LABEL_20;
    }
    if ( CompareFileTime(&FileTime1, &FileTime2) <= 0 )
    {
      if ( a3 )
      {
        DateInstalled = TileDataLayerItemWrappers::TDLViewInfoHelper::SetProperty(
                          (__int64)v22,
                          v12,
                          *(_QWORD *)&FileTime2);
        v8 = DateInstalled;
        if ( DateInstalled < 0 )
        {
          v11 = 1059LL;
          goto LABEL_17;
        }
        DateInstalled = TileDataLayerItemWrappers::TDLViewInfoHelper::Commit(
                          (TileDataLayerItemWrappers::TDLViewInfoHelper *)v22,
                          *((struct ITileManager **)this + 16),
                          *((struct IVisualElementEnumerator **)this + 15));
        v8 = DateInstalled;
        if ( DateInstalled < 0 )
        {
          v11 = 1060LL;
          goto LABEL_17;
        }
      }
      else
      {
        v13 = *((_QWORD *)this + 15);
        *(_QWORD *)SecuritySet = this;
        *(_QWORD *)v18 = 0LL;
        *(_QWORD *)&SecuritySet[2] = v18;
        DateInstalled = OneCoreDataHelpers::EnumerateAllAppsListTiles<_lambda_7ccfbd4aab082441d248b905afba5fa3_>(
                          v13,
                          (__int64)SecuritySet);
        v8 = DateInstalled;
        if ( DateInstalled < 0 )
        {
          v11 = 1078LL;
          goto LABEL_17;
        }
        DateInstalled = TileDataLayerItemWrappers::TDLViewInfoHelper::SetProperty((__int64)v22, v14, *(__int64 *)v18);
        v8 = DateInstalled;
        if ( DateInstalled < 0 )
        {
          v11 = 1080LL;
          goto LABEL_17;
        }
        DateInstalled = TileDataLayerItemWrappers::TDLViewInfoHelper::Commit(
                          (TileDataLayerItemWrappers::TDLViewInfoHelper *)v22,
                          *((struct ITileManager **)this + 16),
                          *((struct IVisualElementEnumerator **)this + 15));
        v8 = DateInstalled;
        if ( DateInstalled < 0 )
        {
          v11 = 1081LL;
          goto LABEL_17;
        }
      }
    }
    v8 = 0;
    goto LABEL_19;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x414,
    (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
    (const char *)(unsigned int)v7);
LABEL_20:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v19);
  return v8;
}
