/*
 * XREFs of NtfsSpotVerifyTimerDpcRoutine
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0pq_EtwWriteTransfer
 */

void __fastcall NtfsSpotVerifyTimerDpcRoutine(
        _KDPC *Dpc,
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
    McTemplateK0pq_EtwWriteTransfer((__int64)Dpc, &WORKITEM_QUEUE, (const GUID *)qword_140099710, SystemArgument2, v4);
  }
  ExQueueWorkItem(&stru_1400996F0, DelayedWorkQueue);
}
