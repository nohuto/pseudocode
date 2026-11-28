/*
 * XREFs of RssDereferenceAdapter @ 0x1C009B604
 * Callers:
 *     RssRefreshLinkState @ 0x1C01E5CBC (RssRefreshLinkState.c)
 *     RssRemoveAdapterFromBindingAndDereference @ 0x1C01F0700 (RssRemoveAdapterFromBindingAndDereference.c)
 *     RssWorkQueueRoutine @ 0x1C020F0D0 (RssWorkQueueRoutine.c)
 * Callees:
 *     RssTraceAdapterActivityStop @ 0x1C018BFDC (RssTraceAdapterActivityStop.c)
 */

__int64 __fastcall RssDereferenceAdapter(volatile signed __int32 *P)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement(P + 34);
  if ( !v2 )
  {
    RssTraceAdapterActivityStop(*((unsigned int *)P + 31));
    ExFreePoolWithTag((PVOID)P, 0x41737352u);
  }
  return v2;
}
