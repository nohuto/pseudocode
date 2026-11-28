/*
 * XREFs of ?GetRemoveSecondaryTileObject@CTileManagementFactory@@UEAAJPEAPEAUIRemoveSecondaryTile@@@Z @ 0x1804E5450
 * Callers:
 *     <none>
 * Callees:
 *     ??$_MakeAndInitializeOnSTAThread@VCTileManager@@UIRemoveSecondaryTile@@V_lambda_f2032783d0febf3d53654e75ab51e628_@@@ComTaskPool@Internal@Windows@@CAJW4TaskOptions@12@KPEAPEAUIRemoveSecondaryTile@@AEBV_lambda_f2032783d0febf3d53654e75ab51e628_@@@Z @ 0x1804E4F68 (--$_MakeAndInitializeOnSTAThread@VCTileManager@@UIRemoveSecondaryTile@@V_lambda_f2032783d0febf3d.c)
 */

__int64 __fastcall CTileManagementFactory::GetRemoveSecondaryTileObject(
        CTileManagementFactory *this,
        struct IRemoveSecondaryTile **a2)
{
  char v3; // [rsp+40h] [rbp+18h] BYREF

  return Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread<CTileManager,IRemoveSecondaryTile,_lambda_f2032783d0febf3d53654e75ab51e628_>(
           (int)this,
           _InterlockedIncrement((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_dwUniqueCallingContext),
           (void **)a2,
           (__int64)&v3);
}
