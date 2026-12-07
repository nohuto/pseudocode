/*
 * XREFs of ?GetRecalcPtiFromListEntry@@YAPEAUtagTHREADINFO@@PEAU_LIST_ENTRY@@@Z
 * Callers:
 *     ?zzzReattachThreads@@YAXKPEAUtagTHREADINFO@@0@Z
 *     ?zzzRecalc2@@YAXPEAUtagQ@@@Z
 *     ?zzzRecalcThreadAttachment@@YAXXZ
 * Callees:
 *     ?IsPackedQueueRecalc@@YAHXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

_LIST_ENTRY *__fastcall GetRecalcPtiFromListEntry(struct _LIST_ENTRY *a1, __int64 a2, __int64 a3, __int64 a4)
{
  _LIST_ENTRY *Flink; // rbx

  if ( IsPackedQueueRecalc((__int64)a1, a2, a3, a4) )
  {
    Flink = a1[1].Flink;
  }
  else
  {
    Flink = a1 - 48;
  }
  if ( Flink && !Flink[30].Blink )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 11445);
  }
  return Flink;
}
