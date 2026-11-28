/*
 * XREFs of ?EnumObjects@CBitBucket@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x18040B530
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_IncrementalRecycleBinEnumeration@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801DDF10 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_IncrementalRecycleBinEnumeration@@@detail.c)
 *     ??$MakeAndInitialize@VCBitBucketIncrementalEnum@@UIEnumIDList@@PEAVCBitBucket@@AEAPEAUIRecycleBinManager@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAUIEnumIDList@@$$QEAPEAVCBitBucket@@AEAPEAUIRecycleBinManager@@AEAK@Z @ 0x18040A690 (--$MakeAndInitialize@VCBitBucketIncrementalEnum@@UIEnumIDList@@PEAVCBitBucket@@AEAPEAUIRecycleBi.c)
 */

__int64 __fastcall CBitBucket::EnumObjects(CBitBucket *this, HWND a2, int a3, struct IEnumIDList **a4)
{
  __int64 v7[3]; // [rsp+20h] [rbp-18h] BYREF
  int v8; // [rsp+50h] [rbp+18h] BYREF

  v8 = a3;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_IncrementalRecycleBinEnumeration>::ReportUsage(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_IncrementalRecycleBinEnumeration>::GetImpl'::`2'::impl,
    1u);
  v7[0] = (__int64)this - 8;
  return Microsoft::WRL::Details::MakeAndInitialize<CBitBucketIncrementalEnum,IEnumIDList,CBitBucket *,IRecycleBinManager * &,unsigned long &>(
           (__int64 *)a4,
           v7,
           (__int64 *)this + 17,
           &v8);
}
