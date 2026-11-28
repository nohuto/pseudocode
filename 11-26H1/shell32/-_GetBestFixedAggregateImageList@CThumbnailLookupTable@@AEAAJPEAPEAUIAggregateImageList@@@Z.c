/*
 * XREFs of ?_GetBestFixedAggregateImageList@CThumbnailLookupTable@@AEAAJPEAPEAUIAggregateImageList@@@Z @ 0x18022DF68
 * Callers:
 *     ?_CreateAndSetPerfectCallback@CThumbnailLookupTable@@AEAAJPEAUIImageList2@@@Z @ 0x1800B04D0 (-_CreateAndSetPerfectCallback@CThumbnailLookupTable@@AEAAJPEAUIImageList2@@@Z.c)
 * Callees:
 *     ?GetTargetImageList@CThumbnailLookupTable@@QEAAJH_NPEAI@Z @ 0x1800CFE18 (-GetTargetImageList@CThumbnailLookupTable@@QEAAJH_NPEAI@Z.c)
 *     ?GetAggregatedImageList@CThumbnailLookupTable@@QEBAJIAEBU_GUID@@PEAPEAX@Z @ 0x18017C668 (-GetAggregatedImageList@CThumbnailLookupTable@@QEBAJIAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CThumbnailLookupTable::_GetBestFixedAggregateImageList(
        CThumbnailLookupTable *this,
        struct IAggregateImageList **a2,
        __int64 a3)
{
  __int64 result; // rax
  unsigned int v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = 0;
  result = CThumbnailLookupTable::GetTargetImageList(this, 0, a3, &v6);
  if ( (int)result >= 0 )
    return CThumbnailLookupTable::GetAggregatedImageList(
             this,
             v6,
             &GUID_a171bd26_3a74_4375_9d98_ed5cdf233120,
             (void **)a2);
  return result;
}
