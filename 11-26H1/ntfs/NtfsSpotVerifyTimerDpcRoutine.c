/*
 * XREFs of NtfsSpotVerifyTimerDpcRoutine @ 0x140044580
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0pq_EtwWriteTransfer @ 0x14000A3DC (McTemplateK0pq_EtwWriteTransfer.c)
 */

void __fastcall NtfsSpotVerifyTimerDpcRoutine(
        struct _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        __int64 SystemArgument2)
{
  __int64 v4; // [rsp+20h] [rbp-18h]

  if ( qword_1400996D8 )
  {
    xmmword_140099718 = *(_OWORD *)qword_1400996D8;
    qword_140099710 = (__int64)&xmmword_140099718;
  }
  else
  {
    qword_140099710 = 0LL;
  }
  if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
  {
    LODWORD(v4) = 19;
    McTemplateK0pq_EtwWriteTransfer((__int64)Dpc, (__int64)&WORKITEM_QUEUE, qword_140099710, SystemArgument2, v4);
  }
  ExQueueWorkItem(&stru_1400996F0, DelayedWorkQueue);
}
