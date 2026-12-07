/*
 * XREFs of EtwpLogMemInfoTimerCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     EtwpLogMemInfo
 *     EtwpLogMemNodeInfo
 *     EtwpQueuePerfMemInfoWorkItem
 */

void EtwpLogMemInfoTimerCallback()
{
  struct _LIST_ENTRY *v0; // r8
  _QWORD v1[4]; // [rsp+20h] [rbp-38h] BYREF

  v0 = (struct _LIST_ENTRY *)qword_140E369D0;
  v1[3] = qword_140E3DAC0;
  v1[0] = qword_140E369D0;
  v1[1] = qword_140E2C948;
  v1[2] = qword_140E3DC40;
  if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x80000) != 0 )
  {
    EtwpLogMemInfo(0LL, (__int64)v1);
    EtwpLogMemNodeInfo();
    v0 = (struct _LIST_ENTRY *)v1[0];
  }
  if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x800000) != 0 )
  {
    EtwpQueuePerfMemInfoWorkItem(v0);
  }
}
