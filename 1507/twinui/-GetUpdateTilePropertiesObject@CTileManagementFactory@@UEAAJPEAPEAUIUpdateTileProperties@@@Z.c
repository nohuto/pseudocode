/*
 * XREFs of ?GetUpdateTilePropertiesObject@CTileManagementFactory@@UEAAJPEAPEAUIUpdateTileProperties@@@Z @ 0x1804E5480
 * Callers:
 *     <none>
 * Callees:
 *     ??$_MakeAndInitializeOnSTAThread@VCTileManager@@UIUpdateTileProperties@@V_lambda_1f9811203a2f05415cb5461fa937d728_@@@ComTaskPool@Internal@Windows@@CAJW4TaskOptions@12@KPEAPEAUIUpdateTileProperties@@AEBV_lambda_1f9811203a2f05415cb5461fa937d728_@@@Z @ 0x1804E5020 (--$_MakeAndInitializeOnSTAThread@VCTileManager@@UIUpdateTileProperties@@V_lambda_1f9811203a2f054.c)
 */

__int64 __fastcall CTileManagementFactory::GetUpdateTilePropertiesObject(
        CTileManagementFactory *this,
        struct IUpdateTileProperties **a2)
{
  char v3; // [rsp+40h] [rbp+18h] BYREF

  return Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread<CTileManager,IUpdateTileProperties,_lambda_1f9811203a2f05415cb5461fa937d728_>(
           (int)this,
           _InterlockedIncrement((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_dwUniqueCallingContext),
           (void **)a2,
           (__int64)&v3);
}
