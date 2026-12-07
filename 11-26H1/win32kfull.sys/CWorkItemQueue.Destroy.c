/*
 * XREFs of ?Destroy@CWorkItemQueue@@SAXQEAV1@@Z
 * Callers:
 *     ?Create@CMultipleConsumerWorkQueue@@SAQEAV1@XZ
 *     ?Destroy@CMultipleConsumerWorkQueue@@SAXQEAV1@@Z
 * Callees:
 *     ?Destroy@CManualResetEvent@@SAXQEAV1@@Z
 */

void __fastcall CWorkItemQueue::Destroy(_SLIST_HEADER *pv)
{
  PSLIST_ENTRY v2; // rbx
  void **Region; // rcx
  PSLIST_ENTRY v4; // rcx

  v2 = ExpInterlockedFlushSList(pv + 1);
  while ( v2 )
  {
    v4 = v2;
    v2 = v2->Next;
    EngFreeMem(v4);
  }
  Region = (void **)pv->Region;
  if ( Region )
  {
    CManualResetEvent::Destroy(Region);
  }
  EngFreeMem(pv);
}
