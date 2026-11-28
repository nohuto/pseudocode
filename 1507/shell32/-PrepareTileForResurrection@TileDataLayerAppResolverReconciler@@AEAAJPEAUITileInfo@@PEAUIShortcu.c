/*
 * XREFs of ?PrepareTileForResurrection@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcutInfo@@@Z @ 0x1805B25F0
 * Callers:
 *     sub_1805AD4E4 @ 0x1805AD4E4 (sub_1805AD4E4.c)
 *     ?ResurrectTile@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcutInfo@@@Z @ 0x1805B42D8 (-ResurrectTile@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcutInfo@@@Z.c)
 * Callees:
 *     ?Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x180006220 (-Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEn.c)
 *     ?AddTile@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileInfo@@@Z @ 0x180006320 (-AddTile@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileInfo@@@Z.c)
 *     ?Commit@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x180007A6C (-Commit@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEn.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x180007ECC (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x180007F04 (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x1800ABA78 (--1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@@Z @ 0x1800ABAC8 (--0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV-$ComPtr@UITileViewInformation@@@WRL@Mi.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?AddTileToDefaultViews@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcutInfo@@@Z @ 0x1805AF5F8 (-AddTileToDefaultViews@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcutInfo.c)
 *     ?PopulateTileFromShortcut@TileDataLayerAppResolverReconciler@@AEAAJAEAVTDLTileInfoHelper@TileDataLayerItemWrappers@@PEAUIShortcutInfo@@PEAUIAppResolverDataLayerManager@@@Z @ 0x1805B2044 (-PopulateTileFromShortcut@TileDataLayerAppResolverReconciler@@AEAAJAEAVTDLTileInfoHelper@TileDat.c)
 *     ?RemoveFromGraveyardView@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z @ 0x1805B3830 (-RemoveFromGraveyardView@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::PrepareTileForResurrection(
        struct ITileManager **this,
        struct ITileInfo *a2,
        struct IShortcutInfo *a3)
{
  TileDataLayerAppResolverReconciler *v6; // rcx
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  struct ITileManager *v10; // rdi
  int v11; // eax
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rax
  struct ITileManager *v15; // rsi
  __int64 v16; // rdi
  __int64 v17; // rax
  BOOL SecuritySet[4]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v20[2]; // [rsp+30h] [rbp-D0h] BYREF
  BOOL v21[4]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v22[80]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v23[176]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
    (TileDataLayerItemWrappers::TDLTileInfoHelper *)v22,
    a2);
  v7 = TileDataLayerAppResolverReconciler::PopulateTileFromShortcut(
         v6,
         (struct TileDataLayerItemWrappers::TDLTileInfoHelper *)v22,
         a3,
         0LL);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v7 = TileDataLayerItemWrappers::TDLTileInfoHelper::Commit(
           (TileDataLayerItemWrappers::TDLTileInfoHelper *)v22,
           this[16],
           this[15]);
    v8 = v7;
    if ( v7 < 0 )
    {
      v9 = 1472LL;
      goto LABEL_5;
    }
    v20[0] = 0LL;
    v10 = this[15];
    SecuritySet[0] = -1357569415;
    SecuritySet[1] = 1121719616;
    SecuritySet[2] = -362308704;
    SecuritySet[3] = 119227209;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v20);
    v11 = (*(__int64 (__fastcall **)(struct ITileManager *, BOOL *, __int64 *))(*(_QWORD *)v10 + 64LL))(
            v10,
            SecuritySet,
            v20);
    v8 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x5C3,
        (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
        (const char *)(unsigned int)v11);
LABEL_23:
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v20);
      goto LABEL_24;
    }
    TileDataLayerItemWrappers::TDLViewInfoHelper::TDLViewInfoHelper(
      (TileDataLayerItemWrappers::TDLViewInfoHelper *)v23,
      v20);
    v12 = TileDataLayerItemWrappers::TDLViewInfoHelper::AddTile((TileDataLayerItemWrappers::TDLViewInfoHelper *)v23, a2);
    v8 = v12;
    if ( v12 >= 0 )
    {
      v12 = TileDataLayerItemWrappers::TDLViewInfoHelper::Commit(
              (TileDataLayerItemWrappers::TDLViewInfoHelper *)v23,
              this[16],
              this[15]);
      v8 = v12;
      if ( v12 >= 0 )
      {
        v12 = TileDataLayerAppResolverReconciler::AddTileToDefaultViews(
                (TileDataLayerAppResolverReconciler *)this,
                a2,
                a3);
        v8 = v12;
        if ( v12 >= 0 )
        {
          v12 = TileDataLayerAppResolverReconciler::RemoveFromGraveyardView(
                  (TileDataLayerAppResolverReconciler *)this,
                  a2);
          v8 = v12;
          if ( v12 >= 0 )
          {
            v12 = (*(__int64 (__fastcall **)(struct ITileInfo *, BOOL *))(*(_QWORD *)a2 + 32LL))(a2, v21);
            v8 = v12;
            if ( v12 >= 0 )
            {
              v14 = *(_QWORD *)a3;
              v15 = this[11];
              *(_OWORD *)SecuritySet = *(_OWORD *)v21;
              v16 = *(_QWORD *)v15;
              v17 = (*(__int64 (__fastcall **)(struct IShortcutInfo *))(v14 + 32))(a3);
              v12 = (*(__int64 (__fastcall **)(struct ITileManager *, __int64, BOOL *))(v16 + 32))(
                      v15,
                      v17,
                      SecuritySet);
              v8 = v12;
              if ( v12 >= 0 )
              {
                v8 = 0;
                goto LABEL_22;
              }
              v13 = 1484LL;
            }
            else
            {
              v13 = 1483LL;
            }
          }
          else
          {
            v13 = 1480LL;
          }
        }
        else
        {
          v13 = 1479LL;
        }
      }
      else
      {
        v13 = 1478LL;
      }
    }
    else
    {
      v13 = 1477LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v13,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v12);
LABEL_22:
    TileDataLayerItemWrappers::TDLViewInfoHelper::~TDLViewInfoHelper((TileDataLayerItemWrappers::TDLViewInfoHelper *)v23);
    goto LABEL_23;
  }
  v9 = 1471LL;
LABEL_5:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v9,
    (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
    (const char *)(unsigned int)v7);
LABEL_24:
  TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v22);
  return v8;
}
