/*
 * XREFs of ?RemoveFromGraveyardView@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z @ 0x1805B3830
 * Callers:
 *     sub_1805AD2CC @ 0x1805AD2CC (sub_1805AD2CC.c)
 *     ?PrepareTileForResurrection@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcutInfo@@@Z @ 0x1805B25F0 (-PrepareTileForResurrection@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcu.c)
 * Callees:
 *     ?Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x180006220 (-Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEn.c)
 *     ?Commit@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x180007A6C (-Commit@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEn.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x180007ECC (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x180007F04 (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 *     ?GetAppUserModelId@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z @ 0x18004D018 (-GetAppUserModelId@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x1800ABA78 (--1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@@Z @ 0x1800ABAC8 (--0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV-$ComPtr@UITileViewInformation@@@WRL@Mi.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?ClearShellPropertyStream@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBG@Z @ 0x1805DE690 (-ClearShellPropertyStream@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBG@Z.c)
 *     ?RemoveTile@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJAEBU_GUID@@@Z @ 0x1805DF1B0 (-RemoveTile@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJAEBU_GUID@@@Z.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::RemoveFromGraveyardView(
        TileDataLayerAppResolverReconciler *this,
        struct ITileInfo *a2)
{
  __int64 v2; // rdi
  int v5; // eax
  int v6; // ebx
  int v7; // eax
  __int64 v8; // rdx
  int AppUserModelId; // eax
  __int64 v10; // rdx
  __int64 v11; // rdi
  int v12; // eax
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  int v15; // eax
  BOOL SecuritySet[4]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v18[80]; // [rsp+30h] [rbp-D0h] BYREF
  BOOL v19[4]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v20; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 *v21; // [rsp+98h] [rbp-68h] BYREF
  __int64 v22; // [rsp+A0h] [rbp-60h]
  __int64 v23; // [rsp+A8h] [rbp-58h]
  BOOL v24[4]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v25[80]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v26[176]; // [rsp+110h] [rbp+10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  v2 = *((_QWORD *)this + 15);
  v20 = 0LL;
  v19[0] = 1812465331;
  v19[1] = 1298267180;
  v19[2] = -356975444;
  v19[3] = 121144994;
  *(_OWORD *)SecuritySet = *(_OWORD *)v19;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v20);
  v5 = (*(__int64 (__fastcall **)(__int64, BOOL *, __int64 *))(*(_QWORD *)v2 + 64LL))(v2, SecuritySet, &v20);
  v6 = v5;
  if ( v5 >= 0 )
  {
    TileDataLayerItemWrappers::TDLViewInfoHelper::TDLViewInfoHelper(
      (TileDataLayerItemWrappers::TDLViewInfoHelper *)v26,
      &v20);
    v7 = (*(__int64 (__fastcall **)(struct ITileInfo *, BOOL *))(*(_QWORD *)a2 + 32LL))(a2, v24);
    v6 = v7;
    if ( v7 < 0 )
    {
      v8 = 1233LL;
LABEL_9:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v8,
        (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
        (const char *)(unsigned int)v7);
LABEL_28:
      TileDataLayerItemWrappers::TDLViewInfoHelper::~TDLViewInfoHelper((TileDataLayerItemWrappers::TDLViewInfoHelper *)v26);
      goto LABEL_29;
    }
    v7 = TileDataLayerItemWrappers::TDLViewInfoHelper::RemoveTile(
           (TileDataLayerItemWrappers::TDLViewInfoHelper *)v26,
           (const struct _GUID *)v24);
    v6 = v7;
    if ( v7 < 0 )
    {
      v8 = 1234LL;
      goto LABEL_9;
    }
    v7 = TileDataLayerItemWrappers::TDLViewInfoHelper::Commit(
           (TileDataLayerItemWrappers::TDLViewInfoHelper *)v26,
           *((struct ITileManager **)this + 16),
           *((struct IVisualElementEnumerator **)this + 15));
    v6 = v7;
    if ( v7 < 0 )
    {
      v8 = 1235LL;
      goto LABEL_9;
    }
    TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
      (TileDataLayerItemWrappers::TDLTileInfoHelper *)v18,
      a2);
    v21 = 0LL;
    v22 = 0LL;
    v23 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
    v22 = -1LL;
    v23 = -1LL;
    AppUserModelId = TileDataLayerItemWrappers::TDLTileInfoHelper::GetAppUserModelId(
                       (TileDataLayerItemWrappers::TDLTileInfoHelper *)v18,
                       &v21);
    v6 = AppUserModelId;
    if ( AppUserModelId < 0 )
    {
      v10 = 1239LL;
LABEL_14:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v10,
        (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
        (const char *)(unsigned int)AppUserModelId);
LABEL_27:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
      TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v18);
      goto LABEL_28;
    }
    AppUserModelId = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *))(**((_QWORD **)this + 12) + 56LL))(
                       *((_QWORD *)this + 12),
                       v21);
    v6 = AppUserModelId;
    if ( AppUserModelId < 0 )
    {
      v10 = 1240LL;
      goto LABEL_14;
    }
    *(_QWORD *)v19 = 0LL;
    v11 = *((_QWORD *)this + 15);
    *(_OWORD *)SecuritySet = *(_OWORD *)v24;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v19);
    if ( (*(int (__fastcall **)(__int64, BOOL *, BOOL *))(*(_QWORD *)v11 + 48LL))(v11, SecuritySet, v19) >= 0 )
    {
      TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
        (TileDataLayerItemWrappers::TDLTileInfoHelper *)v25,
        a2);
      v12 = TileDataLayerItemWrappers::TDLTileInfoHelper::ClearShellPropertyStream(
              (TileDataLayerItemWrappers::TDLTileInfoHelper *)v25,
              L"AppResolver_MovedToGraveyard");
      v6 = v12;
      if ( v12 >= 0 )
        v6 = 0;
      else
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0xF7,
          (__int64)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
          (const char *)(unsigned int)v12);
      if ( v6 < 0 )
      {
        v13 = (unsigned int)v6;
        v14 = 1248LL;
LABEL_23:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v14,
          (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
          (const char *)v13);
        TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v25);
LABEL_26:
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v19);
        goto LABEL_27;
      }
      v15 = TileDataLayerItemWrappers::TDLTileInfoHelper::Commit(
              (TileDataLayerItemWrappers::TDLTileInfoHelper *)v25,
              *((struct ITileManager **)this + 16),
              *((struct IVisualElementEnumerator **)this + 15));
      v6 = v15;
      if ( v15 < 0 )
      {
        v13 = (unsigned int)v15;
        v14 = 1249LL;
        goto LABEL_23;
      }
      TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v25);
    }
    v6 = 0;
    goto LABEL_26;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x4CE,
    (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
    (const char *)(unsigned int)v5);
LABEL_29:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v20);
  return (unsigned int)v6;
}
