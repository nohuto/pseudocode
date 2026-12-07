/*
 * XREFs of EtwpCovSampCaptureFlush
 * Callers:
 *     EtwpCoverageSamplerQuery
 * Callees:
 *     EtwpCovSampCaptureFlushSampleBuffers
 *     EtwpCovSampCaptureQueueBuffer
 *     KeInitializeEvent
 *     KeWaitForSingleObject
 *     memset_0
 */

NTSTATUS __fastcall EtwpCovSampCaptureFlush(__int64 a1)
{
  _SLIST_ENTRY v3; // [rsp+30h] [rbp-58h] BYREF
  __int64 v4; // [rsp+40h] [rbp-48h]
  _KEVENT Event; // [rsp+60h] [rbp-28h] BYREF

  *((_QWORD *)&v3.Next + 1) = 0LL;
  memset_0(&v3, 0, 0x48uLL);
  EtwpCovSampCaptureFlushSampleBuffers(a1);
  memset_0(&v3, 0, 0x50uLL);
  v3.Next = (_SLIST_ENTRY *)6941;
  v4 = 4054171642LL;
  KeInitializeEvent(&Event, NotificationEvent, 0);
  EtwpCovSampCaptureQueueBuffer(a1, &v3);
  return KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
}
