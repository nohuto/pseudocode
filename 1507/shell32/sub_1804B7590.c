/*
 * XREFs of sub_1804B7590 @ 0x1804B7590
 * Callers:
 *     ??$_MergeSort@VCBucketComparator@?9??_ComputeColorAlgorithm@CAutoColorization@@AEAAXPEAPEAVCPixelBucket@@II@Z@@?$CTSimpleArray@PEAVCPixelBucket@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCPixelBucket@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCPixelBucket@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCPixelBucket@@@@@@QEAAXAEBVCBucketComparator@?9??_ComputeColorAlgorithm@CAutoColorization@@AEAAXPEAPEAVCPixelBucket@@II@Z@_K2@Z @ 0x1804B71EC (--$_MergeSort@VCBucketComparator@-9--_ComputeColorAlgorithm@CAutoColorization@@AEAAXPEAPEAVCPixe.c)
 *     ??$_MergeThem@VCBucketComparator@?9??_ComputeColorAlgorithm@CAutoColorization@@AEAAXPEAPEAVCPixelBucket@@II@Z@@?$CTSimpleArray@PEAVCPixelBucket@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCPixelBucket@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCPixelBucket@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCPixelBucket@@@@@@QEAAXAEBVCBucketComparator@?9??_ComputeColorAlgorithm@CAutoColorization@@AEAAXPEAPEAVCPixelBucket@@II@Z@_K2@Z @ 0x1804B72D8 (--$_MergeThem@VCBucketComparator@-9--_ComputeColorAlgorithm@CAutoColorization@@AEAAXPEAPEAVCPixe.c)
 * Callees:
 *     ?s_IsBrighterBucket@CAutoColorization@@SA_NPEAVCPixelBucket@@0I@Z @ 0x1804BC35C (-s_IsBrighterBucket@CAutoColorization@@SA_NPEAVCPixelBucket@@0I@Z.c)
 */

__int64 __fastcall sub_1804B7590(unsigned int *a1, struct CPixelBucket *a2, struct CPixelBucket *a3)
{
  return CAutoColorization::s_IsBrighterBucket(a2, a3, *a1) ? -1 : 1;
}
