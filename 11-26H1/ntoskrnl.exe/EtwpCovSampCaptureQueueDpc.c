/*
 * XREFs of EtwpCovSampCaptureQueueDpc
 * Callers:
 *     <none>
 * Callees:
 *     InterlockedPushListSList
 *     KeSetEvent
 *     RtlpInterlockedFlushSList
 */

void __fastcall EtwpCovSampCaptureQueueDpc(
        struct _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  _SLIST_ENTRY *v5; // rax
  ULONG v6; // r9d
  _SLIST_ENTRY *i; // r8

  v5 = RtlpInterlockedFlushSList((PSLIST_HEADER)DeferredContext + 67);
  if ( v5 )
  {
    v6 = 1;
    for ( i = v5; i->Next; ++v6 )
    {
      i = i->Next;
    }
    if ( !InterlockedPushListSList((PSLIST_HEADER)DeferredContext + 68, v5, i, v6) )
    {
      KeSetEvent((PRKEVENT)DeferredContext + 46, *((_DWORD *)DeferredContext + 326), 0);
    }
  }
}
