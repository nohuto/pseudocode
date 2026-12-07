/*
 * XREFs of KiInitializeProcessorXSaveStructures
 * Callers:
 *     KiCompleteKernelInit
 * Callees:
 *     ExAllocatePool2
 *     ExInitializeSystemLookasideList
 */

__int64 __fastcall KiInitializeProcessorXSaveStructures(__int64 a1)
{
  __int16 v2; // si
  __int64 result; // rax
  void *v4; // rbx

  v2 = 16;
  if ( KiXStateContextLookasidePerProcMaxDepth )
  {
    v2 = KiXStateContextLookasidePerProcMaxDepth;
  }
  *(_QWORD *)(a1 + 2392) = &KiXStateContextLookasideList;
  result = (__int64)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x80uLL, 'LaSX');
  v4 = (void *)result;
  if ( result )
  {
    result = ExInitializeSystemLookasideList(result, 512, SharedUserData.XState.AllFeatureSize + 63, 1281446744, v2);
  }
  else
  {
    v4 = &KiXStateContextLookasideList;
  }
  *(_QWORD *)(a1 + 2384) = v4;
  return result;
}
