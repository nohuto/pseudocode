/*
 * XREFs of PerfpReplyNotification @ 0x180074154
 * Callers:
 *     PerfpEndQuery @ 0x1800734F0 (PerfpEndQuery.c)
 *     PerfpEnumerateInstances @ 0x1800735A0 (PerfpEnumerateInstances.c)
 *     PerfpAddOrRemoveCounter @ 0x1800736E8 (PerfpAddOrRemoveCounter.c)
 *     PerfpNotificationCallback @ 0x180073990 (PerfpNotificationCallback.c)
 *     PerfpNotifyAndCollect @ 0x180073A6C (PerfpNotifyAndCollect.c)
 * Callees:
 *     PcwCompleteNotification @ 0x1800741E0 (PcwCompleteNotification.c)
 *     Template_jqq @ 0x1800B96B8 (Template_jqq.c)
 */

__int64 __fastcall PerfpReplyNotification(__int64 a1, int a2, __int64 a3, int a4)
{
  int v7; // edx
  int v8; // ecx
  int v9; // edi
  char OutputBuffer; // [rsp+40h] [rbp+8h] BYREF

  TpStartAsyncIoOperation(*(PTP_IO *)(a1 + 160));
  if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 4) != 0 )
    Template_jqq(v8, v7, *(_QWORD *)(a1 + 176) + 16, a2, a4);
  v9 = PcwCompleteNotification(&OutputBuffer, a4);
  if ( v9 >= 0 && OutputBuffer )
    TpCancelAsyncIoOperation(*(PTP_IO *)(a1 + 160));
  return (unsigned int)v9;
}
