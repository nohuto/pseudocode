/*
 * XREFs of AlepReleseBindRedirectLayerData @ 0x140134240
 * Callers:
 *     AlepAllocateCloneBindRedirectLayerData @ 0x140121FD0 (AlepAllocateCloneBindRedirectLayerData.c)
 * Callees:
 *     WfpPoolFree @ 0x1400A97F0 (WfpPoolFree.c)
 */

unsigned __int64 __fastcall AlepReleseBindRedirectLayerData(volatile signed __int32 *a1)
{
  unsigned __int64 result; // rax
  volatile signed __int32 *v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1;
  result = (unsigned int)_InterlockedExchangeAdd(a1 + 39, 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
    return WfpPoolFree((void **)&v2);
  return result;
}
