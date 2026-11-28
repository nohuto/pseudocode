/*
 * XREFs of NtfsUsnTimeOutDpc @ 0x1400391C0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0pq_EtwWriteTransfer @ 0x14000A3DC (McTemplateK0pq_EtwWriteTransfer.c)
 */

void __fastcall NtfsUsnTimeOutDpc(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // [rsp+20h] [rbp-18h]

  if ( qword_140099868 )
  {
    xmmword_1400998A8 = *(_OWORD *)qword_140099868;
    qword_1400998A0 = (__int64)&xmmword_1400998A8;
  }
  else
  {
    qword_1400998A0 = 0LL;
  }
  if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
  {
    LODWORD(v4) = 7;
    McTemplateK0pq_EtwWriteTransfer(a1, (__int64)&WORKITEM_QUEUE, qword_1400998A0, a4, v4);
  }
  ExQueueWorkItem(&stru_140099880, CriticalWorkQueue);
}
