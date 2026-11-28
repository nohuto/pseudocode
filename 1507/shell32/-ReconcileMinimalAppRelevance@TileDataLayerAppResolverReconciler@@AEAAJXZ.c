/*
 * XREFs of ?ReconcileMinimalAppRelevance@TileDataLayerAppResolverReconciler@@AEAAJXZ @ 0x1805B2E98
 * Callers:
 *     ?Reconcile@TileDataLayerAppResolverReconciler@@UEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverDataLayerManager@@W4ReconciliationFlags@@@Z @ 0x1801525A0 (-Reconcile@TileDataLayerAppResolverReconciler@@UEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverD.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$EnumerateTilesInView@V_lambda_19a0a12002a4ba60ae8928225b5d1c9a_@@@TileDataLayerAppResolverReconciler@@AEAAJAEBU_GUID@@V_lambda_19a0a12002a4ba60ae8928225b5d1c9a_@@@Z @ 0x1805AAFA0 (--$EnumerateTilesInView@V_lambda_19a0a12002a4ba60ae8928225b5d1c9a_@@@TileDataLayerAppResolverRec.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::ReconcileMinimalAppRelevance(
        TileDataLayerAppResolverReconciler *this)
{
  int v1; // eax
  unsigned int v2; // ebx
  __int128 v4; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+8h]

  *(_QWORD *)&v4 = 0x4C10F21DB044B710LL;
  *((_QWORD *)&v4 + 1) = 0x3F1D403B8C37FFA0LL;
  v1 = TileDataLayerAppResolverReconciler::EnumerateTilesInView<_lambda_19a0a12002a4ba60ae8928225b5d1c9a_>(
         (__int64)this,
         &v4,
         (__int64)this);
  v2 = v1;
  if ( v1 < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x799,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v1);
  return v2;
}
