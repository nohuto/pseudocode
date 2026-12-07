/*
 * XREFs of EtwpLoggerDpc
 * Callers:
 *     <none>
 * Callees:
 *     EtwpRequestFlushTimer
 *     KeSetEvent
 */

void __fastcall EtwpLoggerDpc(
        struct _KDPC *Dpc,
        _KEVENT *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  signed __int32 Flink; // edi
  bool v6; // zf
  signed __int32 v7; // eax

  _m_prefetchw(&DeferredContext[34].Header.WaitListHead);
  Flink = (signed __int32)DeferredContext[34].Header.WaitListHead.Flink;
  do
  {
    v7 = _InterlockedCompareExchange(
           (volatile signed __int32 *)&DeferredContext[34].Header.WaitListHead,
           Flink & 0xFFFFFCFF,
           Flink);
    v6 = Flink == v7;
    Flink = v7;
  }
  while ( !v6 );
  if ( (v7 & 0x100) != 0 )
  {
    KeSetEvent(DeferredContext + 20, 0, 0);
  }
  if ( (Flink & 0x200) != 0 )
  {
    EtwpRequestFlushTimer((__int64)DeferredContext, 0);
  }
}
