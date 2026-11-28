/*
 * XREFs of ?EnsureVisiblePlacesViewInitialized@TileDataLayerAppResolverReconciler@@AEAAJXZ @ 0x1801522F0
 * Callers:
 *     ?Reconcile@TileDataLayerAppResolverReconciler@@UEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverDataLayerManager@@W4ReconciliationFlags@@@Z @ 0x1801525A0 (-Reconcile@TileDataLayerAppResolverReconciler@@UEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverD.c)
 * Callees:
 *     ?Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x180006220 (-Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEn.c)
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ @ 0x180042C08 (-EnsureWatchingCurrentThread@-$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ.c)
 *     ?zInternalStart@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ @ 0x180042CB4 (-zInternalStart@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x180042D28 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x180042E30 (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     _TlgWrite @ 0x180043DFC (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x180044B90 (_TlgKeywordOn.c)
 *     ?Instance@AppResolverTelemetry@@KAPEAV1@XZ @ 0x1800452E4 (-Instance@AppResolverTelemetry@@KAPEAV1@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x1800ABA78 (--1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@@Z @ 0x1800ABAC8 (--0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV-$ComPtr@UITileViewInformation@@@WRL@Mi.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?GetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewBoolProperty@2@PEA_N@Z @ 0x180152EEC (-GetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewBoolProperty@2@PEA_N@Z.c)
 *     ??1TAR_InitializeVisiblePlaceView@AppResolverTelemetry@@QEAA@XZ @ 0x1801531B0 (--1TAR_InitializeVisiblePlaceView@AppResolverTelemetry@@QEAA@XZ.c)
 *     ?zInternalRelatedId@?$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ @ 0x180156904 (-zInternalRelatedId@-$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$EnumerateAllTiles@V_lambda_867d40bd9265f1fdc96f7a70b53943d5_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@V_lambda_867d40bd9265f1fdc96f7a70b53943d5_@@@Z @ 0x1805A9F38 (--$EnumerateAllTiles@V_lambda_867d40bd9265f1fdc96f7a70b53943d5_@@@OneCoreDataHelper_ea_1805A9F38.c)
 *     ?SetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewBoolProperty@2@_N@Z @ 0x1805DF534 (-SetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewBoolProperty@2@_N@Z.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::EnsureVisiblePlacesViewInitialized(
        TileDataLayerAppResolverReconciler *this)
{
  struct AppResolverTelemetry *v2; // rax
  const struct _TlgProvider_t *v3; // rbx
  __int64 v4; // rdi
  int v5; // eax
  unsigned int v6; // ebx
  DWORD CurrentThreadId; // eax
  const GUID *v9; // rax
  __int64 v10; // rdi
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // r8
  EVENT_DATA_DESCRIPTOR *pData_8[2]; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE v15[8]; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v16; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v17[2]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v18[176]; // [rsp+78h] [rbp-90h] BYREF
  _QWORD v19[6]; // [rsp+128h] [rbp+20h] BYREF
  __int64 v20; // [rsp+158h] [rbp+50h]
  _BYTE pData[32]; // [rsp+268h] [rbp+160h] BYREF
  __int128 *v22; // [rsp+288h] [rbp+180h]
  int v23; // [rsp+290h] [rbp+188h]
  int v24; // [rsp+294h] [rbp+18Ch]
  wil::details::in1diag3 *retaddr; // [rsp+2B0h] [rbp+1A8h]

  v2 = AppResolverTelemetry::Instance();
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
    (__int64)v19,
    *((_QWORD *)v2 + 1),
    (__int64)"TAR_InitializeVisiblePlaceView");
  v19[0] = &AppResolverTelemetry::TAR_InitializeVisiblePlaceView::`vftable';
  wil::ActivityBase<1,35184372088832,5>::zInternalStart((__int64)v19);
  v3 = *(const struct _TlgProvider_t **)(v20 + 40);
  if ( *(_DWORD *)v3 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v20 + 40), 0x200000000000uLL) )
  {
    CurrentThreadId = GetCurrentThreadId();
    v24 = 0;
    LODWORD(v16) = CurrentThreadId;
    v22 = &v16;
    v23 = 4;
    v9 = (const GUID *)wil::ActivityBase<0,0,5>::zInternalRelatedId(v19);
    TlgWrite(v3, &unk_180658262, (LPCGUID)(v20 + 8), v9, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  wil::ActivityBase<0,0,5>::EnsureWatchingCurrentThread((__int64)v19);
  v17[0] = 0LL;
  v4 = *((_QWORD *)this + 15);
  *(_QWORD *)&v16 = 0x41D8373AA38A2C2CLL;
  *((_QWORD *)&v16 + 1) = 0x27943A3B53AA8A1LL;
  *(_OWORD *)pData_8 = v16;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v17);
  v5 = (*(__int64 (__fastcall **)(__int64, EVENT_DATA_DESCRIPTOR **, __int64 *))(*(_QWORD *)v4 + 64LL))(
         v4,
         pData_8,
         v17);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x2F2,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_7;
  }
  TileDataLayerItemWrappers::TDLViewInfoHelper::TDLViewInfoHelper(
    (TileDataLayerItemWrappers::TDLViewInfoHelper *)v18,
    v17);
  if ( (int)TileDataLayerItemWrappers::TDLViewInfoHelper::GetProperty(v18, 1LL, v15) >= 0 && v15[0] )
    goto LABEL_5;
  *(_QWORD *)&v16 = 0LL;
  v10 = *((_QWORD *)this + 15);
  pData_8[0] = (EVENT_DATA_DESCRIPTOR *)0x4907FA716A901113LL;
  pData_8[1] = (EVENT_DATA_DESCRIPTOR *)0xC527C8BFEE69C3A0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v16);
  v11 = (*(__int64 (__fastcall **)(__int64, EVENT_DATA_DESCRIPTOR **, __int128 *))(*(_QWORD *)v10 + 64LL))(
          v10,
          pData_8,
          &v16);
  v6 = v11;
  if ( v11 < 0 )
  {
    v12 = 760LL;
LABEL_19:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v12,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v11);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v16);
    goto LABEL_6;
  }
  v11 = OneCoreDataHelpers::EnumerateAllTiles<_lambda_867d40bd9265f1fdc96f7a70b53943d5_>(v16, v18);
  v6 = v11;
  if ( v11 < 0 )
  {
    v12 = 784LL;
    goto LABEL_19;
  }
  LOBYTE(v13) = 1;
  v11 = TileDataLayerItemWrappers::TDLViewInfoHelper::SetProperty(v18, 1LL, v13);
  v6 = v11;
  if ( v11 < 0 )
  {
    v12 = 785LL;
    goto LABEL_19;
  }
  v11 = TileDataLayerItemWrappers::TDLViewInfoHelper::Commit(
          (TileDataLayerItemWrappers::TDLViewInfoHelper *)v18,
          *((struct ITileManager **)this + 16),
          *((struct IVisualElementEnumerator **)this + 15));
  v6 = v11;
  if ( v11 < 0 )
  {
    v12 = 786LL;
    goto LABEL_19;
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v16);
LABEL_5:
  wil::ActivityBase<1,35184372088832,5>::Stop((__int64)v19, 0);
  v6 = 0;
LABEL_6:
  TileDataLayerItemWrappers::TDLViewInfoHelper::~TDLViewInfoHelper((TileDataLayerItemWrappers::TDLViewInfoHelper *)v18);
LABEL_7:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v17);
  AppResolverTelemetry::TAR_InitializeVisiblePlaceView::~TAR_InitializeVisiblePlaceView((AppResolverTelemetry::TAR_InitializeVisiblePlaceView *)v19);
  return v6;
}
