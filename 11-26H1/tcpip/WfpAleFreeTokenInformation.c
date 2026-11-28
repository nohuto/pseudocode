/*
 * XREFs of WfpAleFreeTokenInformation @ 0x1400ACDFC
 * Callers:
 *     WfpAleTokenCleanupWorkQueueRoutine @ 0x1400ACD90 (WfpAleTokenCleanupWorkQueueRoutine.c)
 *     WfpAleAcquireTokenInformationFromToken @ 0x1400DF640 (WfpAleAcquireTokenInformationFromToken.c)
 * Callees:
 *     PplFreeToLookasideList @ 0x140013AA0 (PplFreeToLookasideList.c)
 *     WfpPoolFree @ 0x1400A97F0 (WfpPoolFree.c)
 *     WfpAleFree @ 0x1401032D0 (WfpAleFree.c)
 */

void __fastcall WfpAleFreeTokenInformation(__int64 a1)
{
  void *v2; // rdx
  void *v3; // rcx
  void *v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = (void *)a1;
  if ( *(_QWORD *)(a1 + 144) )
  {
    WfpAleFree((*(_DWORD *)(a1 + 28) & 2) != 0, fqbnAttributesLookasideList, *(_QWORD *)(a1 + 144));
    *(_QWORD *)(a1 + 144) = 0LL;
  }
  v2 = *(void **)(a1 + 136);
  if ( v2 )
  {
    PplFreeToLookasideList((__int64)packageIdLookasideList, v2);
    *(_QWORD *)(a1 + 136) = 0LL;
  }
  if ( *(_QWORD *)(a1 + 168) )
  {
    WfpPoolFree((void **)(a1 + 168));
    *(_QWORD *)(a1 + 168) = 0LL;
  }
  if ( *(_QWORD *)(a1 + 200) )
  {
    WfpAleFree((*(_DWORD *)(a1 + 28) & 0x10) != 0, tagsLookasideList, *(_QWORD *)(a1 + 200));
    *(_QWORD *)(a1 + 200) = 0LL;
  }
  v3 = *(void **)(a1 + 216);
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 0x53736C41u);
    *(_QWORD *)(a1 + 216) = 0LL;
  }
  if ( (*(_DWORD *)(a1 + 28) & 1) != 0 )
    PplFreeToLookasideList((__int64)tokenInformationLookasideList, (void *)a1);
  else
    WfpPoolFree(&v4);
}
