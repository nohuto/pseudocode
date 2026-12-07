/*
 * XREFs of StorDeleteIoGateway
 * Callers:
 *     RaidAdapterReleaseResources
 * Callees:
 *     <none>
 */

void __fastcall StorDeleteIoGateway(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)(a1 + 1024);
  if ( v2 )
  {
    *(_DWORD *)(a1 + 1036) = 0;
    ExFreePoolWithTag(v2, 'AGaR');
    *(_QWORD *)(a1 + 1024) = 0LL;
  }
}
