/*
 * XREFs of RaidBusEnumeratorReleaseDataBufferResource
 * Callers:
 *     RaidAdapterEnumerateBus
 *     RaidBusEnumeratorGenericInquiry
 *     RaidBusEnumeratorGetLunList
 *     RaidBusEnumeratorReAllocateDataBufferResource
 * Callees:
 *     <none>
 */

void __fastcall RaidBusEnumeratorReleaseDataBufferResource(__int64 a1)
{
  void *v2; // rcx
  _MDL *v3; // rcx

  v2 = *(void **)(a1 + 40);
  if ( v2 )
  {
    ExFreePoolWithTag(v2, '21aR');
    *(_QWORD *)(a1 + 40) = 0LL;
    *(_DWORD *)(a1 + 48) = 0;
  }
  v3 = *(_MDL **)(a1 + 16);
  if ( v3 )
  {
    IoFreeMdl(v3);
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
