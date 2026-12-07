/*
 * XREFs of CmInitializeProcessorCallbacks
 * Callers:
 *     CmpInitCallbacks
 *     KiStartDynamicProcessor
 * Callees:
 *     ExAllocatePool2
 *     ExInitializeSystemLookasideList
 */

__int64 __fastcall CmInitializeProcessorCallbacks(__int64 a1)
{
  PVOID Pool2; // rax
  void *v3; // rbx
  __int64 result; // rax

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x80uLL, 'icMC');
  v3 = Pool2;
  if ( Pool2 )
  {
    ExInitializeSystemLookasideList((__int64)Pool2, 1, 48, 1768115523, 64);
  }
  else
  {
    v3 = &CmpCallbackContextLookasideList;
  }
  *(_QWORD *)(a1 + 2400) = v3;
  result = 0LL;
  *(_QWORD *)(a1 + 2408) = &CmpCallbackContextLookasideList;
  return result;
}
