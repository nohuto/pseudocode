/*
 * XREFs of ?ResurrectTile@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcutInfo@@@Z @ 0x1805B42D8
 * Callers:
 *     sub_1805AD2CC @ 0x1805AD2CC (sub_1805AD2CC.c)
 * Callees:
 *     ?Commit@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x180007A6C (-Commit@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEn.c)
 *     ?SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileFileTimeProperty@2@U_FILETIME@@@Z @ 0x180007A94 (-SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileFileTimeProperty@2@U_F.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x180007ECC (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x180007F04 (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PrepareTileForResurrection@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcutInfo@@@Z @ 0x1805B25F0 (-PrepareTileForResurrection@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcu.c)
 *     ?SetRecentTimeIfMaterialChange@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@_N@Z @ 0x1805B483C (-SetRecentTimeIfMaterialChange@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@_N@Z.c)
 *     ??$GetSimpleDataMetaProperty@U_GUID@@@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGPEAU_GUID@@@Z @ 0x1805DD040 (--$GetSimpleDataMetaProperty@U_GUID@@@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGPEAU.c)
 *     ?ClearShellPropertyStream@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBG@Z @ 0x1805DE690 (-ClearShellPropertyStream@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::ResurrectTile(
        struct ITileManager **this,
        struct ITileInfo *a2,
        struct IShortcutInfo *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // eax
  unsigned __int64 v8; // r9
  __int64 v9; // rdx
  struct ITileManager *v10; // rdi
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  __int128 v16; // [rsp+20h] [rbp-69h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp-59h] BYREF
  __int128 v18; // [rsp+40h] [rbp-49h] BYREF
  _BYTE v19[80]; // [rsp+50h] [rbp-39h] BYREF
  _BYTE v20[16]; // [rsp+A0h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v5 = TileDataLayerAppResolverReconciler::PrepareTileForResurrection(this, a2, a3);
  v6 = v5;
  if ( v5 >= 0 )
  {
    TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
      (TileDataLayerItemWrappers::TDLTileInfoHelper *)v19,
      a2);
    v7 = (*(__int64 (__fastcall **)(struct ITileInfo *, __int128 *))(*(_QWORD *)a2 + 32LL))(a2, &v18);
    v6 = v7;
    if ( v7 >= 0 )
    {
      if ( (int)TileDataLayerItemWrappers::TDLTileInfoHelper::GetSimpleDataMetaProperty<_GUID>(
                  v19,
                  L"AppResolver_ParentViewForResurrection",
                  v20) < 0 )
        goto LABEL_14;
      v10 = this[26];
      v16 = v18;
      v11 = (*(__int64 (__fastcall **)(struct ITileManager *, __int128 *))(*(_QWORD *)v10 + 32LL))(v10, &v16);
      if ( v11 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1211LL,
          (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
          (const char *)(unsigned int)v11);
      v12 = TileDataLayerItemWrappers::TDLTileInfoHelper::ClearShellPropertyStream(
              (TileDataLayerItemWrappers::TDLTileInfoHelper *)v19,
              L"AppResolver_ParentViewForResurrection");
      v6 = v12;
      if ( v12 >= 0 )
        v6 = 0;
      else
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x109,
          (__int64)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
          (const char *)(unsigned int)v12);
      if ( (v6 & 0x80000000) == 0 )
      {
LABEL_14:
        TileDataLayerAppResolverReconciler::SetRecentTimeIfMaterialChange(
          (TileDataLayerAppResolverReconciler *)this,
          a2,
          1);
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        v13 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetShellProperty(
                (__int64)v19,
                3u,
                *(_QWORD *)&SystemTimeAsFileTime);
        if ( v13 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1222LL,
            (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
            (const char *)(unsigned int)v13);
        v14 = TileDataLayerItemWrappers::TDLTileInfoHelper::Commit(
                (TileDataLayerItemWrappers::TDLTileInfoHelper *)v19,
                this[16],
                this[15]);
        if ( v14 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1223LL,
            (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
            (const char *)(unsigned int)v14);
        v6 = 0;
        goto LABEL_19;
      }
      v8 = v6;
      v9 = 1212LL;
    }
    else
    {
      v8 = (unsigned int)v7;
      v9 = 1205LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v9,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)v8);
LABEL_19:
    TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v19);
    return v6;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x4B1,
    (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
    (const char *)(unsigned int)v5);
  return v6;
}
