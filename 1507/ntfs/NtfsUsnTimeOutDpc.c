/*
 * XREFs of NtfsUsnTimeOutDpc @ 0x1C0021710
 * Callers:
 *     <none>
 * Callees:
 *     Template_pq @ 0x1C00339CC (Template_pq.c)
 */

void __fastcall NtfsUsnTimeOutDpc(__int64 a1)
{
  __int128 *v1; // r8

  v1 = 0LL;
  if ( qword_1C0070F20 )
  {
    v1 = &xmmword_1C0070F60;
    xmmword_1C0070F60 = *(_OWORD *)qword_1C0070F20;
  }
  qword_1C0070F58 = (__int64)v1;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x2000) != 0 )
    Template_pq(a1, &WORKITEM_QUEUE, v1);
  ExQueueWorkItem((PWORK_QUEUE_ITEM)&qword_1C0070F38, CriticalWorkQueue);
}
