/*
 * XREFs of ?CreateDesktopAppTile@TileDataLayerAppResolverReconciler@@AEAAJPEAUIShortcutInfo@@U_GUID@@PEAPEAUITileInfo@@PEAUIAppResolverDataLayerManager@@@Z @ 0x1805AFFDC
 * Callers:
 *     ?CreateTilesForNewApps@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverDataLayerManager@@AEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x1805B0210 (-CreateTilesForNewApps@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUI.c)
 *     ?ReconcilePlaces@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUIImmersivePlacesReader@@@Z @ 0x1805B2F00 (-ReconcilePlaces@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUIImmers.c)
 * Callees:
 *     ?Commit@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x180007A6C (-Commit@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEn.c)
 *     ?SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileFileTimeProperty@2@U_FILETIME@@@Z @ 0x180007A94 (-SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileFileTimeProperty@2@U_F.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x180007ECC (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x180007F04 (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 *     ?SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileBoolProperty@2@_N@Z @ 0x18004D254 (-SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileBoolProperty@2@_N@Z.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?PopulateTileFromShortcut@TileDataLayerAppResolverReconciler@@AEAAJAEAVTDLTileInfoHelper@TileDataLayerItemWrappers@@PEAUIShortcutInfo@@PEAUIAppResolverDataLayerManager@@@Z @ 0x1805B2044 (-PopulateTileFromShortcut@TileDataLayerAppResolverReconciler@@AEAAJAEAVTDLTileInfoHelper@TileDat.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::CreateDesktopAppTile(
        TileDataLayerAppResolverReconciler *this,
        struct IShortcutInfo *a2,
        struct _GUID *a3,
        struct ITileInfo **a4,
        struct IAppResolverDataLayerManager *a5)
{
  HRESULT v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // rsi
  TileDataLayerAppResolverReconciler *v12; // rcx
  int v13; // eax
  __int64 v14; // rdx
  BYTE v15; // al
  struct ITileInfo *v16; // rax
  struct ITileInfo *v19; // [rsp+48h] [rbp-B8h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+50h] [rbp-B0h] BYREF
  GUID pguid; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v22[80]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v23[80]; // [rsp+C0h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+68h]

  *a4 = 0LL;
  v19 = 0LL;
  v8 = CoCreateGuid(&pguid);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v8 = SHStringFromGUIDW(&pguid, v23, 39LL);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 1513LL;
      goto LABEL_7;
    }
    v11 = *((_QWORD *)this + 16);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v19);
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *, __int64, struct _GUID *, int, _DWORD, struct ITileInfo **))(*(_QWORD *)v11 + 24LL))(
           v11,
           *((_QWORD *)this + 17),
           v23,
           15LL,
           a3,
           1,
           0,
           &v19);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 1518LL;
      goto LABEL_7;
    }
    TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
      (TileDataLayerItemWrappers::TDLTileInfoHelper *)v22,
      v19);
    v13 = TileDataLayerAppResolverReconciler::PopulateTileFromShortcut(
            v12,
            (struct TileDataLayerItemWrappers::TDLTileInfoHelper *)v22,
            a2,
            a5);
    v9 = v13;
    if ( v13 >= 0 )
    {
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      v13 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetShellProperty(
              (__int64)v22,
              0,
              *(_QWORD *)&SystemTimeAsFileTime);
      v9 = v13;
      if ( v13 >= 0 )
      {
        v15 = (*(__int64 (__fastcall **)(struct IShortcutInfo *))(*(_QWORD *)a2 + 144LL))(a2);
        v13 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetShellProperty((__int64)v22, 3u, v15);
        v9 = v13;
        if ( v13 >= 0 )
        {
          v13 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetShellProperty((__int64)v22, 1u, 1u);
          v9 = v13;
          if ( v13 >= 0 )
          {
            v13 = TileDataLayerItemWrappers::TDLTileInfoHelper::Commit(
                    (TileDataLayerItemWrappers::TDLTileInfoHelper *)v22,
                    *((struct ITileManager **)this + 16),
                    *((struct IVisualElementEnumerator **)this + 15));
            v9 = v13;
            if ( v13 >= 0 )
            {
              v16 = v19;
              v19 = 0LL;
              v9 = 0;
              *a4 = v16;
              goto LABEL_20;
            }
            v14 = 1531LL;
          }
          else
          {
            v14 = 1530LL;
          }
        }
        else
        {
          v14 = 1529LL;
        }
      }
      else
      {
        v14 = 1525LL;
      }
    }
    else
    {
      v14 = 1520LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v14,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v13);
LABEL_20:
    TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v22);
    goto LABEL_21;
  }
  v10 = 1511LL;
LABEL_7:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v10,
    (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
    (const char *)(unsigned int)v8);
LABEL_21:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v19);
  return v9;
}
