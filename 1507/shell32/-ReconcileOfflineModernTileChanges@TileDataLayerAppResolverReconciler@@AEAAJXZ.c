/*
 * XREFs of ?ReconcileOfflineModernTileChanges@TileDataLayerAppResolverReconciler@@AEAAJXZ @ 0x1801520FC
 * Callers:
 *     ?Reconcile@TileDataLayerAppResolverReconciler@@UEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverDataLayerManager@@W4ReconciliationFlags@@@Z @ 0x1801525A0 (-Reconcile@TileDataLayerAppResolverReconciler@@UEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverD.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$EnumerateTilesInView@V_lambda_39a07b4c384eb2d462e26d08d1dc4e45_@@@TileDataLayerAppResolverReconciler@@AEAAJAEBU_GUID@@V_lambda_39a07b4c384eb2d462e26d08d1dc4e45_@@@Z @ 0x1805AB070 (--$EnumerateTilesInView@V_lambda_39a07b4c384eb2d462e26d08d1dc4e45_@@@TileDataLayerAppResolverRec.c)
 *     ??$TAR_TooManyTilesInView@AEAU_GUID@@I@AppResolverTelemetry@@SAXAEAU_GUID@@$$QEAI@Z @ 0x1805ACE6C (--$TAR_TooManyTilesInView@AEAU_GUID@@I@AppResolverTelemetry@@SAXAEAU_GUID@@$$QEAI@Z.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::ReconcileOfflineModernTileChanges(
        TileDataLayerAppResolverReconciler *this)
{
  int v1; // ebx
  _DWORD v3[4]; // [rsp+20h] [rbp-50h] BYREF
  __int128 v4; // [rsp+30h] [rbp-40h] BYREF
  _DWORD v5[4]; // [rsp+40h] [rbp-30h] BYREF
  __int128 v6; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v5[0] = 0;
  *((_QWORD *)&v6 + 1) = v5;
  *(_QWORD *)&v6 = this;
  v4 = v6;
  v3[0] = -196400549;
  v3[1] = 1117905773;
  v3[2] = 1930774943;
  v3[3] = -870496771;
  v1 = TileDataLayerAppResolverReconciler::EnumerateTilesInView<_lambda_39a07b4c384eb2d462e26d08d1dc4e45_>(
         this,
         v3,
         &v4);
  *(_QWORD *)&v6 = 0x42A1E36DF44B2A5BLL;
  *((_QWORD *)&v6 + 1) = 0xCC1D45FD7315499FuLL;
  if ( v5[0] >= 0x1C2u )
    AppResolverTelemetry::TAR_TooManyTilesInView<_GUID &,unsigned int>(&v6, v5);
  if ( v1 < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x7AF,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v1);
  return (unsigned int)v1;
}
