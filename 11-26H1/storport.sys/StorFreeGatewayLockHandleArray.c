/*
 * XREFs of StorFreeGatewayLockHandleArray
 * Callers:
 *     RaidAdapterReleaseResources
 * Callees:
 *     <none>
 */

void __fastcall StorFreeGatewayLockHandleArray(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)(a1 + 6136);
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 'AGaR');
    *(_QWORD *)(a1 + 6136) = 0LL;
  }
}
