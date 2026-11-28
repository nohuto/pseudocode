/*
 * XREFs of NtfsVolumeCheckpointDpc @ 0x14000C2D0
 * Callers:
 *     NtfsCoalescingCallback @ 0x14000C270 (NtfsCoalescingCallback.c)
 * Callees:
 *     McTemplateK0pq_EtwWriteTransfer @ 0x14000A3DC (McTemplateK0pq_EtwWriteTransfer.c)
 */

void __fastcall NtfsVolumeCheckpointDpc(
        struct _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  signed __int32 v4; // edx
  __int64 v5; // rcx
  __int64 v6; // [rsp+20h] [rbp-18h]

  _InterlockedExchange64(&qword_140099C88, qword_140099C80);
  _InterlockedExchange(&dword_140099838, 1);
  do
  {
    v4 = _InterlockedExchangeAdd(&dword_1400997F8, 0);
    v5 = (v4 & 4) != 0 ? 5 : 3;
  }
  while ( v4 != _InterlockedCompareExchange(&dword_1400997F8, v5, v4) );
  if ( (v4 & 1) == 0 )
  {
    if ( qword_140099800 )
    {
      xmmword_140099850 = *(_OWORD *)qword_140099800;
      qword_140099848 = (__int64)&xmmword_140099850;
    }
    else
    {
      qword_140099848 = 0LL;
    }
    if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
    {
      LODWORD(v6) = 1;
      McTemplateK0pq_EtwWriteTransfer(v5, (__int64)&WORKITEM_QUEUE, qword_140099848, 1LL, v6);
    }
    ExQueueWorkItem(&stru_140099818, CriticalWorkQueue);
  }
}
