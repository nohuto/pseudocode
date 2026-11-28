/*
 * XREFs of sub_1805ACF18 @ 0x1805ACF18
 * Callers:
 *     ??$EnumerateAllTiles@V_lambda_7628497e128b4af69ccc4f4d8339fb86_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@V_lambda_7628497e128b4af69ccc4f4d8339fb86_@@@Z @ 0x1805A9A98 (--$EnumerateAllTiles@V_lambda_7628497e128b4af69ccc4f4d8339fb86_@@@OneCoreDataHelper_ea_1805A9A98.c)
 *     ??$EnumerateTilesInView@V_lambda_03881afd4e430ab8d5676927e6f4e81a_@@@TileDataLayerAppResolverReconciler@@AEAAJAEBU_GUID@@V_lambda_03881afd4e430ab8d5676927e6f4e81a_@@@Z @ 0x1805AADAC (--$EnumerateTilesInView@V_lambda_03881afd4e430ab8d5676927e6f4e81a_@@@TileDataLayerAppResolverRec.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

_QWORD *__fastcall sub_1805ACF18(_QWORD *a1, _QWORD *a2)
{
  __int64 v3; // rsi

  *a1 = *a2;
  a1[1] = a2[1];
  a1[2] = a2[2];
  v3 = a2[3];
  a1[3] = v3;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  return a1;
}
