/*
 * XREFs of WfpAleFreeTokenInformation
 * Callers:
 *     WfpAleAcquireTokenInformationFromToken
 *     WfpAleTokenCleanupWorkQueueRoutine
 * Callees:
 *     PplFreeToLookasideList
 *     WfpAleFree
 *     WfpPoolFree
 */

void __fastcall WfpAleFreeTokenInformation(__int64 a1)
{
  void *v2; // rdx
  void *v3; // rcx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = a1;
  if ( *(_QWORD *)(a1 + 144) )
  {
    WfpAleFree((*(_DWORD *)(a1 + 28) & 2) != 0, (__int64)fqbnAttributesLookasideList, *(void **)(a1 + 144));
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
    WfpAleFree((*(_DWORD *)(a1 + 28) & 0x10) != 0, (__int64)tagsLookasideList, *(void **)(a1 + 200));
    *(_QWORD *)(a1 + 200) = 0LL;
  }
  v3 = *(void **)(a1 + 216);
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 'SslA');
    *(_QWORD *)(a1 + 216) = 0LL;
  }
  if ( (*(_DWORD *)(a1 + 28) & 1) != 0 )
  {
    PplFreeToLookasideList((__int64)tokenInformationLookasideList, (void *)a1);
  }
  else
  {
    WfpPoolFree((void **)&v4);
  }
}
