/*
 * XREFs of sub_1805AE3DC @ 0x1805AE3DC
 * Callers:
 *     ??$EnumerateViews@V_lambda_89db25e9fd29f596e8c0eb7153da9c3f_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@V_lambda_89db25e9fd29f596e8c0eb7153da9c3f_@@@Z @ 0x1805ABC6C (--$EnumerateViews@V_lambda_89db25e9fd29f596e8c0eb7153da9c3f_@@@OneCoreDataHelpers@@YAJPEAUITileV.c)
 * Callees:
 *     ?Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x180006220 (-Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEn.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x1800ABA78 (--1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileViewInformation@@@Z @ 0x180152E50 (--0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileViewInformation@@@Z.c)
 *     ?GetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewBoolProperty@2@PEA_N@Z @ 0x180152EEC (-GetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewBoolProperty@2@PEA_N@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$EnumerateAllTiles@V_lambda_e8fe75e801190f5466239715b8b8f690_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@V_lambda_e8fe75e801190f5466239715b8b8f690_@@@Z @ 0x1805AAB24 (--$EnumerateAllTiles@V_lambda_e8fe75e801190f5466239715b8b8f690_@@@OneCoreDataHelper_ea_1805AAB24.c)
 *     ??$TAR_SuiteViewDeleted@AEAU_GUID@@PEBG@AppResolverTelemetry@@SAXAEAU_GUID@@$$QEAPEBG@Z @ 0x1805ACDA4 (--$TAR_SuiteViewDeleted@AEAU_GUID@@PEBG@AppResolverTelemetry@@SAXAEAU_GUID@@$$QEAPEBG@Z.c)
 *     ?ClearChildView@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJAEBU_GUID@@@Z @ 0x1805DE5A8 (-ClearChildView@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJAEBU_GUID@@@Z.c)
 *     ?GetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewStringProperty@2@PEAPEAG@Z @ 0x1805DEA98 (-GetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewStringProperty@2@PEAPEAG@Z.c)
 */

__int64 __fastcall sub_1805AE3DC(TileDataLayerItemWrappers::TDLViewInfoHelper **a1, struct ITileViewInformation *a2)
{
  int v4; // eax
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int Property; // eax
  TileDataLayerItemWrappers::TDLViewInfoHelper *v10; // rax
  int v11; // eax
  BOOL SecuritySet[4]; // [rsp+20h] [rbp-E0h] BYREF
  char v14; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v15[7]; // [rsp+31h] [rbp-CFh] BYREF
  __int128 v16; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v17; // [rsp+48h] [rbp-B8h]
  BOOL v18[4]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v19; // [rsp+70h] [rbp-90h]
  _BYTE v20[176]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]

  TileDataLayerItemWrappers::TDLViewInfoHelper::TDLViewInfoHelper(
    (TileDataLayerItemWrappers::TDLViewInfoHelper *)v20,
    a2);
  if ( (int)TileDataLayerItemWrappers::TDLViewInfoHelper::GetProperty((__int64)v20, 0) >= 0 && v15[1]
    || *((_DWORD *)*a1 + 20) < 4u )
  {
    v15[0] = 0;
    *(_QWORD *)&v16 = v15;
    v14 = 0;
    *((_QWORD *)&v16 + 1) = &v14;
    *(_QWORD *)&v17 = v20;
    *((_QWORD *)&v17 + 1) = *a1;
    *(_OWORD *)v18 = v16;
    v19 = v17;
    v4 = OneCoreDataHelpers::EnumerateAllTiles<_lambda_e8fe75e801190f5466239715b8b8f690_>((__int64)a2, v18);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1168LL,
        (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
        (const char *)(unsigned int)v4);
    if ( v14 )
    {
      v5 = TileDataLayerItemWrappers::TDLViewInfoHelper::Commit(
             (TileDataLayerItemWrappers::TDLViewInfoHelper *)v20,
             *((struct ITileManager **)*a1 + 16),
             *((struct IVisualElementEnumerator **)*a1 + 15));
      if ( v5 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1171LL,
          (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
          (const char *)(unsigned int)v5);
    }
    if ( !v15[0] )
    {
      v6 = (*(__int64 (__fastcall **)(struct ITileViewInformation *, BOOL *))(*(_QWORD *)a2 + 40LL))(a2, v18);
      if ( v6 >= 0 )
      {
        v7 = TileDataLayerItemWrappers::TDLViewInfoHelper::ClearChildView(a1[1], (const struct _GUID *)v18);
        if ( v7 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1181LL,
            (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
            (const char *)(unsigned int)v7);
        v8 = TileDataLayerItemWrappers::TDLViewInfoHelper::Commit(
               a1[1],
               *((struct ITileManager **)*a1 + 16),
               *((struct IVisualElementEnumerator **)*a1 + 15));
        if ( v8 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1182LL,
            (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
            (const char *)(unsigned int)v8);
        v16 = 0uLL;
        *(_QWORD *)&v17 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
        *((_QWORD *)&v16 + 1) = -1LL;
        *(_QWORD *)&v17 = -1LL;
        Property = TileDataLayerItemWrappers::TDLViewInfoHelper::GetProperty(v20, 0LL, &v16);
        if ( Property < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1185LL,
            (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
            (const char *)(unsigned int)Property);
        v10 = *a1;
        *(_OWORD *)SecuritySet = *(_OWORD *)v18;
        v11 = (*(__int64 (__fastcall **)(_QWORD, BOOL *))(**((_QWORD **)v10 + 16) + 88LL))(
                *((_QWORD *)v10 + 16),
                SecuritySet);
        if ( v11 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1187LL,
            (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
            (const char *)(unsigned int)v11);
        *(_QWORD *)SecuritySet = v16;
        AppResolverTelemetry::TAR_SuiteViewDeleted<_GUID &,unsigned short const *>(
          (__int128 *)v18,
          (const WCHAR **)SecuritySet);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1177LL,
          (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
          (const char *)(unsigned int)v6);
      }
    }
  }
  TileDataLayerItemWrappers::TDLViewInfoHelper::~TDLViewInfoHelper((TileDataLayerItemWrappers::TDLViewInfoHelper *)v20);
  return 0LL;
}
